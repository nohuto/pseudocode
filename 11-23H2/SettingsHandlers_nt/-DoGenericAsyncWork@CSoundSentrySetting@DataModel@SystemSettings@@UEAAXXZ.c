/*
 * XREFs of ?DoGenericAsyncWork@CSoundSentrySetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180054BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SoundSentryChangedSettingModern@AEAKAEAJ@AccessibilitySettingsTelemetry@@SAXAEAKAEAJ@Z @ 0x180052888 (--$SoundSentryChangedSettingModern@AEAKAEAJ@AccessibilitySettingsTelemetry@@SAXAEAKAEAJ@Z.c)
 */

void __fastcall SystemSettings::DataModel::CSoundSentrySetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CSoundSentrySetting *this)
{
  __int64 v1; // rax
  signed int LastError; // eax
  _OWORD pvParam[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v4; // [rsp+40h] [rbp-20h] BYREF
  __int64 v5; // [rsp+50h] [rbp-10h]
  int v6; // [rsp+70h] [rbp+10h] BYREF

  v6 = 0;
  v5 = 0LL;
  memset(pvParam, 0, sizeof(pvParam));
  v1 = *((int *)this + 54);
  *(_QWORD *)&pvParam[0] = 0x100000038LL;
  v4 = 0LL;
  LODWORD(v4) = *((_DWORD *)&unk_1802AB528 + 4 * v1);
  if ( SystemParametersInfoW(0x41u, 0x38u, pvParam, 3u) )
  {
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0x41uLL, 0LL);
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v6 = LastError;
  }
  AccessibilitySettingsTelemetry::SoundSentryChangedSettingModern<unsigned long &,long &>((int *)&v4, &v6);
}
