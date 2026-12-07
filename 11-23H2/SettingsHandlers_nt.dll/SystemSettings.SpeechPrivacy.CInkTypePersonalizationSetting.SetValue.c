/*
 * XREFs of ?SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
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
  __int64 v4; // rdx
  int v5; // ebx
  unsigned int v6; // eax
  int v8; // [rsp+30h] [rbp-D0h] BYREF
  PSID Sid; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR StringSid[264]; // [rsp+40h] [rbp-C0h] BYREF

  v1 = byte_180386C28;
  v8 = 0;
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
    v5 = SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::SetSpeechPersonalization(v3, v1 == 0);
    goto LABEL_8;
  }
  if ( (int)CPSSGetDwordSetting(1LL, (__int64)Sid, (__int64)L"InkingAndTypingPersonalization", (__int64)&v8, 0LL) < 0 )
  {
LABEL_4:
    v8 = 0;
    v5 = CPSSGetDwordSetting(0LL, 0LL, (__int64)L"InkingAndTypingPersonalization", (__int64)&v8, 0LL);
    if ( v5 < 0 )
    {
      goto LABEL_8;
    }
  }
  if ( !Sid )
  {
    goto LABEL_7;
  }
  v5 = CPSSPutDwordSetting(1LL, (__int64)Sid, (__int64)L"InkingAndTypingPersonalization", v8 == 0, 0LL);
  if ( v5 >= 0 )
  {
    goto LABEL_7;
  }
LABEL_8:
  v6 = SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::DeleteLocalData(v3, v4);
  if ( v5 >= 0 )
  {
    return v6;
  }
  return (unsigned int)v5;
}
