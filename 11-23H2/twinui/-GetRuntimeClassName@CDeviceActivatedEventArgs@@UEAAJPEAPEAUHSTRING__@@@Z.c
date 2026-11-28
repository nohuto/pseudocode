/*
 * XREFs of ?GetRuntimeClassName@CDeviceActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180195E90
 * Callers:
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800DE5D0 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800DE5F0 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800DE610 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800DE630 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800DE650 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800DE670 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WOA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800DE690 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WOA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDeviceActivatedEventArgs::GetRuntimeClassName(CDeviceActivatedEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.DeviceActivatedEventArgs", 0x3Cu, a2);
}
