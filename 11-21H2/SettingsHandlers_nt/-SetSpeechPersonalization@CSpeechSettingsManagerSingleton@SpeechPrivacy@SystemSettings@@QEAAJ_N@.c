/*
 * XREFs of ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x1800C0C30
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800C08B0 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z @ 0x1800C0EA0 (-SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z @ 0x1800BFCBC (-AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z.c)
 *     ?SetEnabled@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@SAJ_N@Z @ 0x1800C0B04 (-SetEnabled@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@SAJ_N@Z.c)
 *     ?CreateContactHarvesterEnabledRegKey@ContactHarvesterDs@@YAJPEAPEAUHKEY__@@_NPEA_N@Z @ 0x18021DD94 (-CreateContactHarvesterEnabledRegKey@ContactHarvesterDs@@YAJPEAPEAUHKEY__@@_NPEA_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::SetSpeechPersonalization(
        SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *this,
        unsigned __int8 a2)
{
  int v2; // esi
  int Instance; // ebx
  WCHAR *v4; // rdi
  PWSTR v5; // r8
  LSTATUS v6; // eax
  const unsigned __int16 *v7; // rdx
  LSTATUS v8; // eax
  HKEY v9; // rcx
  HKEY *v10; // rdx
  bool *v11; // r9
  LSTATUS v12; // eax
  LPCWSTR lpSubKey; // [rsp+50h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-8h] BYREF
  SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *Data; // [rsp+90h] [rbp+30h] BYREF
  HKEY ppv; // [rsp+A0h] [rbp+40h] BYREF
  HKEY phkResult; // [rsp+A8h] [rbp+48h] BYREF

  Data = this;
  v2 = a2;
  ppv = 0LL;
  Instance = CoCreateInstance(
               &GUID_ff99e1c1_7f9a_4c83_8a57_305992edd07b,
               0LL,
               5u,
               &GUID_5608ba4c_b0be_48e3_8b35_51bcd2ca2503,
               (LPVOID *)&ppv);
  v4 = (WCHAR *)L"CURRENT_USER\\SOFTWARE\\Microsoft\\Personalization\\Settings";
  v5 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Personalization\\Settings", 92) + 1;
  lpSubKey = 0LL;
  hKey = 0LL;
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(HKEY, __int64, PWSTR, const WCHAR *, HKEY *, LPCWSTR *))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 -2147483647LL,
                 v5,
                 L"AcceptedPrivacyPolicy",
                 &hKey,
                 &lpSubKey);
    if ( Instance >= 0 )
    {
      if ( hKey == HKEY_USERS )
        v4 = 0LL;
      phkResult = 0LL;
      v6 = RegCreateKeyExW(hKey, lpSubKey, 0, 0LL, 0, 0x102u, 0LL, &phkResult, 0LL);
      Instance = v6;
      if ( v6 > 0 )
        Instance = (unsigned __int16)v6 | 0x80070000;
      if ( Instance >= 0 )
      {
        if ( !v4 || (Instance = SpeechPlatform::Settings::AddAllApplicationPackagesACL(v4, v7), Instance >= 0) )
        {
          LODWORD(Data) = v2;
          v8 = RegSetValueExW(phkResult, L"AcceptedPrivacyPolicy", 0, 4u, (const BYTE *)&Data, 4u);
          Instance = v8;
          if ( v8 > 0 )
            Instance = (unsigned __int16)v8 | 0x80070000;
        }
      }
      RegCloseKey(phkResult);
    }
  }
  CoTaskMemFree((LPVOID)lpSubKey);
  v9 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(HKEY))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( Instance >= 0 )
  {
    byte_1803347A8 = v2;
    if ( IsOS(0x1Du)
      || (Instance = SystemSettings::SpeechPrivacy::CTypingAutoLearningHelper::SetEnabled(v2), Instance >= 0) )
    {
      ppv = 0LL;
      Instance = ContactHarvesterDs::CreateContactHarvesterEnabledRegKey(&ppv, v10, (bool)&Data, v11);
      if ( Instance >= 0 )
      {
        LODWORD(Data) = v2;
        v12 = RegSetValueExW(ppv, L"HarvestContacts", 0, 4u, (const BYTE *)&Data, 4u);
        Instance = v12;
        if ( v12 > 0 )
          Instance = (unsigned __int16)v12 | 0x80070000;
        RegCloseKey(ppv);
      }
    }
  }
  return (unsigned int)Instance;
}
