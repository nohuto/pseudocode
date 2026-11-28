/*
 * XREFs of ?SetValue@CDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x180179DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@PenSettingsTelemetry@@KAPEAV1@XZ @ 0x1801794EC (-Instance@PenSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?ShowVisualEffectsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x180179F24 (-ShowVisualEffectsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenEnableRipple::SetValue(
        SystemSettings::PenSettings::CDevicesPenEnableRipple *this,
        bool a2)
{
  BOOL v3; // ebx
  unsigned int v4; // eax
  _DWORD *v5; // rcx
  PenSettingsTelemetry *v6; // rcx
  unsigned int pvParam; // [rsp+40h] [rbp+18h] BYREF

  pvParam = 0;
  v3 = SystemParametersInfoW(0x201Eu, 0, &pvParam, 0);
  if ( v3 )
  {
    if ( a2 )
      v4 = pvParam | 3;
    else
      v4 = pvParam & 0xFFFFFFFC;
    pvParam = v4;
    v3 = SystemParametersInfoW(0x201Fu, 0, (PVOID)v4, 3u);
    v5 = (_DWORD *)*((_QWORD *)PenSettingsTelemetry::Instance() + 1);
    if ( v5 && *v5 )
    {
      PenSettingsTelemetry::Instance();
      PenSettingsTelemetry::ShowVisualEffectsSettingChanged_(v6, a2);
    }
  }
  return !v3 ? 0x80004005 : 0;
}
