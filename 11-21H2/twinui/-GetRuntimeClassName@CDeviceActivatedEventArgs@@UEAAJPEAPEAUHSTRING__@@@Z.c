/*
 * XREFs of ?GetRuntimeClassName@CDeviceActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801647F0
 * Callers:
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C24E0 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C2500 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C2520 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C2540 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C2560 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C2580 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CDeviceActivatedEventArgs@@WOA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C25A0 (-GetRuntimeClassName@CDeviceActivatedEventArgs@@WOA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDeviceActivatedEventArgs::GetRuntimeClassName(CDeviceActivatedEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.DeviceActivatedEventArgs", 0x3Cu, a2);
}
