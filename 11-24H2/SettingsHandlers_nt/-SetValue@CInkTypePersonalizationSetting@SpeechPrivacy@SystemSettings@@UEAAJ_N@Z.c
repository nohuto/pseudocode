/*
 * XREFs of ?SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z @ 0x180117810
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ??$_Notify@V_lambda_0e8284357ab93809a3286d22b34aad62_@@@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0e8284357ab93809a3286d22b34aad62_@@@Z @ 0x180115F74 (--$_Notify@V_lambda_0e8284357ab93809a3286d22b34aad62_@@@-$CSingletonHelper@W4SpeechSettingState@.c)
 *     ?DeleteLocalData@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJXZ @ 0x180116894 (-DeleteLocalData@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJXZ.c)
 *     ?GetUserSIDString@@YAJPEAG@Z @ 0x180116DE8 (-GetUserSIDString@@YAJPEAG@Z.c)
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x180117770 (-SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting::SetValue(
        SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting *this)
{
  char v1; // di
  int UserSIDString; // ebx
  SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *v3; // rcx
  int v4; // ebx
  SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *v5; // rcx
  unsigned int v6; // eax
  int v8; // [rsp+30h] [rbp-D0h] BYREF
  int v9; // [rsp+34h] [rbp-CCh] BYREF
  PSID Sid; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int *v11; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR StringSid[264]; // [rsp+50h] [rbp-B0h] BYREF

  v1 = byte_1803F9628;
  v8 = 0;
  memset_0(StringSid, 0, 0x208uLL);
  Sid = 0LL;
  UserSIDString = GetUserSIDString((unsigned __int16 *)StringSid);
  ConvertStringSidToSidW(StringSid, &Sid);
  if ( UserSIDString < 0 )
    goto LABEL_4;
  if ( !Sid )
  {
LABEL_7:
    v4 = SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::SetSpeechPersonalization(v3, v1 == 0);
    goto LABEL_8;
  }
  if ( (int)CPSSGetDwordSetting(1LL, Sid, L"InkingAndTypingPersonalization", &v8, 0LL) < 0 )
  {
LABEL_4:
    v8 = 0;
    v4 = CPSSGetDwordSetting(0LL, 0LL, L"InkingAndTypingPersonalization", &v8, 0LL);
    if ( v4 < 0 )
      goto LABEL_8;
  }
  if ( !Sid )
    goto LABEL_7;
  v4 = CPSSPutDwordSetting(1LL, Sid, L"InkingAndTypingPersonalization", v8 == 0, 0LL);
  if ( v4 >= 0 )
    goto LABEL_7;
LABEL_8:
  v9 = 1;
  v11 = (unsigned int *)&v9;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::_Notify<_lambda_0e8284357ab93809a3286d22b34aad62_>(
    (__int64)v3,
    &v11);
  v6 = SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::DeleteLocalData(v5);
  if ( v4 >= 0 )
    return v6;
  return (unsigned int)v4;
}
