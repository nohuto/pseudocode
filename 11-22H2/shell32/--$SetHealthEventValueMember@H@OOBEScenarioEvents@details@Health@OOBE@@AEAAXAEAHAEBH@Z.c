/*
 * XREFs of ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z @ 0x180616054
 * Callers:
 *     ??$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x180615CD0 (--$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800B0C28 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180276A6C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x180616F94 (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x180617110 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<int>(
        OOBE::Health::details::OOBEScenarioEvents *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  int RedirectionKeyPath; // eax
  unsigned int v6; // eax
  wil::details::in1diag3 *v7; // rcx
  __int64 v8; // rdx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  LPCWSTR lpSubKey; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    a1,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_180826600,
    168,
    (bool *)&qword_1808266C5 + 3,
    (bool *)&qword_1808266C5 + 4,
    L"Health");
  if ( *a3 != *a2 )
  {
    *a2 = *a3;
    BYTE3(qword_1808266C5) = 1;
    if ( BYTE4(qword_1808266C5) )
    {
      lpSubKey = 0LL;
      RedirectionKeyPath = GetRedirectionKeyPath(
                             L"OOBEHealth",
                             L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                             (unsigned __int16 **)&lpSubKey);
      if ( RedirectionKeyPath < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x42F,
          (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
          (const char *)(unsigned int)RedirectionKeyPath);
LABEL_11:
        BYTE3(qword_1808266C5) = 0;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpSubKey);
        return;
      }
      hKey = 0LL;
      v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
      v7 = retaddr;
      if ( v6 )
      {
        v8 = 1074LL;
      }
      else
      {
        v6 = RegSetValueExW(hKey, L"Health", 0, 3u, &byte_180826600, 0xACu);
        v7 = retaddr;
        if ( !v6 )
        {
LABEL_10:
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          goto LABEL_11;
        }
        v8 = 1077LL;
      }
      wil::details::in1diag3::_Log_Win32(
        v7,
        v8,
        (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
        (const char *)v6);
      goto LABEL_10;
    }
  }
}
