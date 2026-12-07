/*
 * XREFs of ?SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_0e8284357ab93809a3286d22b34aad62_@@@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0e8284357ab93809a3286d22b34aad62_@@@Z
 *     ?DeleteLocalData@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJXZ
 *     ?GetUserSIDString@@YAJPEAG@Z
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting::SetValue(
        SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting *this)
{
  char v1; // di
  int UserSIDString; // ebx
  SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *v3; // rcx
  int v4; // ebx
  __int64 v5; // rdx
  SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *v6; // rcx
  unsigned int v7; // eax
  int v9; // [rsp+30h] [rbp-D0h] BYREF
  int v10; // [rsp+34h] [rbp-CCh] BYREF
  PSID Sid; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int *v12; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR StringSid[264]; // [rsp+50h] [rbp-B0h] BYREF

  v1 = byte_1803F9628;
  v9 = 0;
  memset_0(StringSid, 0, 0x208uLL);
  Sid = 0LL;
  UserSIDString = GetUserSIDString(StringSid);
  ConvertStringSidToSidW(StringSid, &Sid);
  if ( UserSIDString < 0 )
  {
    goto LABEL_4;
  }
  if ( !Sid )
  {
LABEL_7:
    v4 = SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::SetSpeechPersonalization(v3, v1 == 0);
    goto LABEL_8;
  }
  if ( (int)CPSSGetDwordSetting(1LL, (__int64)Sid, (__int64)L"InkingAndTypingPersonalization", (__int64)&v9, 0LL) < 0 )
  {
LABEL_4:
    v9 = 0;
    v4 = CPSSGetDwordSetting(0LL, 0LL, (__int64)L"InkingAndTypingPersonalization", (__int64)&v9, 0LL);
    if ( v4 < 0 )
    {
      goto LABEL_8;
    }
  }
  if ( !Sid )
  {
    goto LABEL_7;
  }
  v4 = CPSSPutDwordSetting(1LL, (__int64)Sid, (__int64)L"InkingAndTypingPersonalization", v9 == 0, 0LL);
  if ( v4 >= 0 )
  {
    goto LABEL_7;
  }
LABEL_8:
  v10 = 1;
  v12 = (unsigned int *)&v10;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::_Notify<_lambda_0e8284357ab93809a3286d22b34aad62_>(
    (__int64)v3,
    &v12);
  v7 = SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::DeleteLocalData(v6, v5);
  if ( v4 >= 0 )
  {
    return v7;
  }
  return (unsigned int)v4;
}
