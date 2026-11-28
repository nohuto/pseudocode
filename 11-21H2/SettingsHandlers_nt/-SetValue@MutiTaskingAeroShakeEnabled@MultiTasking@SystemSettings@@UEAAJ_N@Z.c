/*
 * XREFs of ?SetValue@MutiTaskingAeroShakeEnabled@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801979B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?AeroShakeEnabledSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x180193ABC (-AeroShakeEnabledSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ @ 0x180196338 (-Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled::SetValue(
        SystemSettings::MultiTasking::MutiTaskingAeroShakeEnabled *this,
        unsigned __int8 a2)
{
  int v3; // eax
  signed int v4; // ebx
  _DWORD *v5; // rcx
  MultitaskingSettingsTelemetry *v6; // rcx
  int v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2 ^ 1;
  v3 = _RegSetKeyValue(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"DisallowShaking",
         4u,
         (BYTE *)&v8,
         4u);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    v5 = (_DWORD *)*((_QWORD *)MultitaskingSettingsTelemetry::Instance() + 1);
    if ( v5 )
    {
      if ( *v5 )
      {
        MultitaskingSettingsTelemetry::Instance();
        MultitaskingSettingsTelemetry::AeroShakeEnabledSettingChanged_(v6, a2);
      }
    }
  }
  return (unsigned int)v4;
}
