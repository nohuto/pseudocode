/*
 * XREFs of ?GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEA_N0@Z @ 0x1800C0464
 * Callers:
 *     ?OnSingletonInit@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@MEAAJXZ @ 0x1800C0A00 (-OnSingletonInit@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEA_N2@Z @ 0x1800C0350 (-GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEA_N2@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SpeechPlatform::Settings::GetUserAcceptedPrivacyPolicy(
        SpeechPlatform::Settings *this,
        bool *a2,
        bool *a3)
{
  int UserAcceptedPrivacyPolicy; // ebx
  LPVOID v5; // rbx
  __int64 (__fastcall *v6)(LPVOID, __int64, PWSTR, const WCHAR *, SpeechPlatform::Settings **, LPVOID *); // rdi
  PWSTR v7; // rax
  bool *v8; // r9
  LPVOID v9; // rcx
  LPVOID ppv; // [rsp+68h] [rbp+28h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+30h] BYREF
  SpeechPlatform::Settings *v13; // [rsp+78h] [rbp+38h] BYREF

  ppv = 0LL;
  UserAcceptedPrivacyPolicy = CoCreateInstance(
                                &GUID_ff99e1c1_7f9a_4c83_8a57_305992edd07b,
                                0LL,
                                1u,
                                &GUID_5608ba4c_b0be_48e3_8b35_51bcd2ca2503,
                                &ppv);
  pv = 0LL;
  v13 = 0LL;
  if ( UserAcceptedPrivacyPolicy >= 0 )
  {
    v5 = ppv;
    v6 = *(__int64 (__fastcall **)(LPVOID, __int64, PWSTR, const WCHAR *, SpeechPlatform::Settings **, LPVOID *))(*(_QWORD *)ppv + 24LL);
    v7 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Personalization\\Settings", 92);
    UserAcceptedPrivacyPolicy = v6(v5, -2147483647LL, v7 + 1, L"AcceptedPrivacyPolicy", &v13, &pv);
    if ( UserAcceptedPrivacyPolicy >= 0 )
      UserAcceptedPrivacyPolicy = SpeechPlatform::Settings::GetUserAcceptedPrivacyPolicy(
                                    v13,
                                    (const WCHAR *)pv,
                                    (unsigned __int16 *)this,
                                    v8);
  }
  CoTaskMemFree(pv);
  v9 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)UserAcceptedPrivacyPolicy;
}
