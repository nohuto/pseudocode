/*
 * XREFs of ?DpiBrightnessStartDevice@@YAJPEAU_DEVICE_OBJECT@@@Z
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     ?DpiBrightnessSetupInterfaceV2@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     DpiQueryMiniportInterface
 */

__int64 __fastcall DpiBrightnessStartDevice(struct _DEVICE_OBJECT *a1)
{
  char *DeviceExtension; // rbx
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-18h]

  DeviceExtension = (char *)a1->DeviceExtension;
  KeInitializeMutex((PRKMUTEX)(DeviceExtension + 4408), 0);
  if ( *(_DWORD *)(*((_QWORD *)DeviceExtension + 5) + 28LL) >= 0x700Au
    && (result = DpiQueryMiniportInterface(
                   (__int64)a1,
                   (__int128 *)&GUID_DEVINTERFACE_BRIGHTNESS_3,
                   72,
                   3,
                   v4,
                   (__int64)(DeviceExtension + 4680)),
        (int)result >= 0) )
  {
    *((_DWORD *)DeviceExtension + 1116) = 196680;
    *((_QWORD *)DeviceExtension + 560) = DpiDoInterfaceReference;
    *((_QWORD *)DeviceExtension + 561) = DXGGLOBAL::DereferenceObjectWork;
    *((_QWORD *)DeviceExtension + 562) = DpiBrightness3Set;
    *((_QWORD *)DeviceExtension + 563) = DpiBrightness3Get;
    *((_QWORD *)DeviceExtension + 564) = DpiBrightness3GetCaps;
    *((_QWORD *)DeviceExtension + 565) = DpiBrightness3GetNitRanges;
    *((_QWORD *)DeviceExtension + 566) = DpiBrightness3SetBacklightOptimization;
    *((_QWORD *)DeviceExtension + 559) = a1;
  }
  else
  {
    result = DpiBrightnessSetupInterfaceV2(a1);
    if ( (int)result < 0 )
    {
      result = DpiQueryMiniportInterface(
                 (__int64)a1,
                 (__int128 *)&GUID_DEVINTERFACE_BRIGHTNESS,
                 56,
                 1,
                 v4,
                 (__int64)(DeviceExtension + 4680));
      if ( (int)result >= 0 )
      {
        *((_QWORD *)DeviceExtension + 579) = a1;
        *((_QWORD *)DeviceExtension + 580) = DpiDoInterfaceReference;
        *((_QWORD *)DeviceExtension + 581) = DXGGLOBAL::DereferenceObjectWork;
        *((_QWORD *)DeviceExtension + 582) = DpiBrightnessIfGetPossible;
        *((_QWORD *)DeviceExtension + 583) = DpiBrightnessIfSet;
        *((_QWORD *)DeviceExtension + 584) = DpiBrightnessIfGet;
        *((_DWORD *)DeviceExtension + 1156) = 65592;
      }
    }
  }
  return result;
}
