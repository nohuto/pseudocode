/*
 * XREFs of ?SetValue@MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x180197170
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x18004E940 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?AeroSnapSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x180193B84 (-AeroSnapSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ @ 0x180196338 (-Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingAeroSnap::SetValue(
        SystemSettings::MultiTasking::MultiTaskingAeroSnap *this,
        unsigned __int8 a2)
{
  signed int v2; // ebx
  _DWORD *v4; // rcx
  MultitaskingSettingsTelemetry *v5; // rcx
  signed int LastError; // eax

  v2 = 0;
  if ( HIBYTE(word_1803379C0) != a2 )
  {
    HIBYTE(word_1803379C0) = HIBYTE(word_1803379C0) == 0;
    if ( SystemParametersInfoW(0x83u, a2, 0LL, 3u) )
    {
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)&SystemSettings::MultiTasking::g_AeroSnapSingleton);
      v4 = (_DWORD *)*((_QWORD *)MultitaskingSettingsTelemetry::Instance() + 1);
      if ( v4 && *v4 )
      {
        MultitaskingSettingsTelemetry::Instance();
        MultitaskingSettingsTelemetry::AeroSnapSettingChanged_(v5, a2);
      }
    }
    else
    {
      LastError = GetLastError();
      v2 = LastError;
      if ( LastError > 0 )
        v2 = (unsigned __int16)LastError | 0x80070000;
      if ( v2 >= 0 )
        return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v2;
}
