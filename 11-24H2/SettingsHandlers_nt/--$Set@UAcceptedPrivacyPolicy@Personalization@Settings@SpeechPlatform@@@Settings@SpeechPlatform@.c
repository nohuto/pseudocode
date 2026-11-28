/*
 * XREFs of ??$Set@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEB_N@Z @ 0x180115E30
 * Callers:
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x180117770 (-SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z @ 0x18011651C (-AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z.c)
 *     ?CreateOrOpenKey@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEAPEAU3@@Z @ 0x180116848 (-CreateOrOpenKey@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEAPEAU3@@Z.c)
 *     ?SetValue@?$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBGK@Z @ 0x1801177C4 (-SetValue@-$RegistryStorage@K@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBGK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SpeechPlatform::Settings::Set<SpeechPlatform::Settings::Personalization::AcceptedPrivacyPolicy>(
        _BYTE *a1)
{
  unsigned int v2; // ebx
  HRESULT v3; // edi
  WCHAR *v4; // rsi
  PWSTR v5; // r8
  HKEY *v6; // r9
  const unsigned __int16 *v7; // rdx
  SpeechPlatform::Settings *v9; // [rsp+40h] [rbp-10h] BYREF
  LPVOID ppv; // [rsp+88h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+90h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+98h] [rbp+48h] BYREF

  v2 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(
         &GUID_ff99e1c1_7f9a_4c83_8a57_305992edd07b,
         0LL,
         5u,
         &GUID_5608ba4c_b0be_48e3_8b35_51bcd2ca2503,
         &ppv);
  v4 = (WCHAR *)L"CURRENT_USER\\SOFTWARE\\Microsoft\\Personalization\\Settings";
  v5 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Personalization\\Settings", 92) + 1;
  pv = 0LL;
  v9 = 0LL;
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, PWSTR, const wchar_t *, SpeechPlatform::Settings **, LPVOID *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           -2147483647LL,
           v5,
           L"AcceptedPrivacyPolicy",
           &v9,
           &pv);
    if ( v3 >= 0 )
    {
      if ( v9 == (SpeechPlatform::Settings *)-2147483645LL )
        v4 = 0LL;
      hKey = 0LL;
      v3 = SpeechPlatform::Settings::CreateOrOpenKey(v9, (HKEY)pv, (const unsigned __int16 *)&hKey, v6);
      if ( v3 >= 0 )
      {
        if ( !v4 || (v3 = SpeechPlatform::Settings::AddAllApplicationPackagesACL(v4, v7), v3 >= 0) )
        {
          LOBYTE(v2) = *a1 != 0;
          v3 = SpeechPlatform::Settings::Details::RegistryStorage<unsigned long>::SetValue(
                 hKey,
                 L"AcceptedPrivacyPolicy",
                 v2);
        }
      }
      RegCloseKey(hKey);
    }
  }
  CoTaskMemFree(pv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
