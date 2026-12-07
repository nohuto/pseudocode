/*
 * XREFs of ?DpiBrightnessSetupInterfaceV2@@YAJPEAU_DEVICE_OBJECT@@@Z
 * Callers:
 *     ?DpiBrightnessSetUncalibratedBrightness3Fallback@@YAJPEAU_DEVICE_OBJECT@@K@Z
 *     ?DpiBrightnessStartDevice@@YAJPEAU_DEVICE_OBJECT@@@Z
 * Callees:
 *     DpiQueryMiniportInterface
 */

__int64 __fastcall DpiBrightnessSetupInterfaceV2(struct _DEVICE_OBJECT *a1)
{
  char *DeviceExtension; // rbx
  __int64 result; // rax
  __int64 v4; // xmm1_8
  int v5; // [rsp+20h] [rbp-18h]

  DeviceExtension = (char *)a1->DeviceExtension;
  result = DpiQueryMiniportInterface(
             (__int64)a1,
             (__int128 *)&GUID_DEVINTERFACE_BRIGHTNESS_2,
             88,
             2,
             v5,
             (__int64)(DeviceExtension + 4680));
  if ( (int)result < 0 )
  {
    return 3221225659LL;
  }
  *((_DWORD *)DeviceExtension + 1170) = 131160;
  *((_QWORD *)DeviceExtension + 580) = DpiDoInterfaceReference;
  *((_QWORD *)DeviceExtension + 581) = DXGGLOBAL::DereferenceObjectWork;
  *((_QWORD *)DeviceExtension + 582) = DpiBrightnessIfGetPossible;
  *((_QWORD *)DeviceExtension + 583) = DpiBrightnessIfSet;
  *((_QWORD *)DeviceExtension + 584) = DpiBrightnessIfGet;
  *((_QWORD *)DeviceExtension + 579) = a1;
  *((_DWORD *)DeviceExtension + 1156) = 65592;
  *(_OWORD *)(DeviceExtension + 4536) = *((_OWORD *)DeviceExtension + 289);
  *(_OWORD *)(DeviceExtension + 4552) = *((_OWORD *)DeviceExtension + 290);
  *(_OWORD *)(DeviceExtension + 4568) = *((_OWORD *)DeviceExtension + 291);
  v4 = *((_QWORD *)DeviceExtension + 584);
  *((_QWORD *)DeviceExtension + 574) = DpiBrightnessIfGetCaps;
  *((_QWORD *)DeviceExtension + 575) = DpiBrightnessIfSetState;
  *((_QWORD *)DeviceExtension + 576) = DpiBrightnessIfSetBacklightOptimization;
  *((_QWORD *)DeviceExtension + 573) = v4;
  *((_QWORD *)DeviceExtension + 577) = DpiBrightnessIfGetBacklightReduction;
  *((_DWORD *)DeviceExtension + 1134) = 131160;
  return result;
}
