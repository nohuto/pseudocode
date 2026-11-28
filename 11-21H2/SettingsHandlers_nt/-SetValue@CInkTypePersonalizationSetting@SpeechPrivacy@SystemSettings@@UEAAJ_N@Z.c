/*
 * XREFs of ?SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z @ 0x1800C0EA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?GetUserSIDString@@YAJPEAG@Z @ 0x1800C057C (-GetUserSIDString@@YAJPEAG@Z.c)
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x1800C0C30 (-SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@.c)
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800F021C (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x1800F3980 (-DeleteUserDictionary@@YAJXZ.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting::SetValue(
        SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting *this)
{
  char v1; // si
  int UserSIDString; // ebx
  SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *v3; // rcx
  int v4; // edi
  int v5; // ebx
  int v6; // eax
  unsigned int v7; // eax
  __int64 v9; // [rsp+38h] [rbp-D0h] BYREF
  PSID Sid; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR StringSid[264]; // [rsp+48h] [rbp-C0h] BYREF

  v1 = byte_1803347A8;
  LODWORD(v9) = 0;
  memset_0(StringSid, 0, 0x208uLL);
  Sid = 0LL;
  UserSIDString = GetUserSIDString((char *)StringSid);
  ConvertStringSidToSidW(StringSid, &Sid);
  if ( UserSIDString >= 0 )
  {
    if ( !Sid )
    {
LABEL_7:
      v4 = SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::SetSpeechPersonalization(v3, v1 == 0);
      goto LABEL_8;
    }
    if ( (int)CPSSGetDwordSetting(1LL, Sid, L"InkingAndTypingPersonalization", &v9, 0LL) >= 0 )
      goto LABEL_17;
  }
  LODWORD(v9) = 0;
  v4 = CPSSGetDwordSetting(0LL, 0LL, L"InkingAndTypingPersonalization", &v9, 0LL);
  if ( v4 >= 0 )
  {
LABEL_17:
    if ( !Sid )
      goto LABEL_7;
    v4 = CPSSPutDwordSetting(1LL, Sid, L"InkingAndTypingPersonalization", (_DWORD)v9 == 0, 0LL);
    if ( v4 >= 0 )
      goto LABEL_7;
  }
LABEL_8:
  v5 = DeleteIMEHistory((bool)v3);
  v6 = DeleteUserDictionary();
  if ( v5 < 0 || v6 < 0 )
    v7 = -2147467259;
  else
    v7 = 0;
  if ( v4 >= 0 )
    return v7;
  return (unsigned int)v4;
}
