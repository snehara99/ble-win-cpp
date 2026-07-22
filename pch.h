#ifndef PCH_H
#define PCH_H

#include <iostream>
#include <sstream>
#include <iomanip>
#include <condition_variable>
#include <mutex>
#include <windows.h>
#pragma warning(push)
#pragma warning(disable: 4995) // Mobile Broadband COM APIs are deprecated by the Windows SDK.
#include <mbnapi.h>
#pragma warning(pop)
#include <winrt/windows.foundation.h>
#include <winrt/windows.foundation.collections.h>
#include <winrt/windows.devices.bluetooth.h>
#include <winrt/windows.devices.enumeration.h>
#include <winrt/windows.devices.bluetooth.advertisement.h>
#include <winrt/windows.devices.bluetooth.genericattributeprofile.h>
#include <winrt/windows.storage.streams.h>

using namespace winrt;
using namespace Windows::Foundation;
using namespace Windows::Foundation::Collections;
using namespace Windows::Devices::Bluetooth;
using namespace Windows::Devices::Enumeration;
using namespace Windows::Devices::Bluetooth::Advertisement;
using namespace Windows::Devices::Bluetooth::GenericAttributeProfile;
using namespace Windows::Storage::Streams;


#endif //PCH_H
