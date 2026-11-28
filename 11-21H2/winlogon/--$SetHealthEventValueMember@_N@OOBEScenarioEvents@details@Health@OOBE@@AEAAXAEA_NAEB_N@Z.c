/*
 * XREFs of ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x140071834
 * Callers:
 *     ??$HandleEvent@$0O@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x1400711AC (--$HandleEvent@$0O@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 *     ??$HandleEvent@$0BK@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x140087EDC (--$HandleEvent@$0BK@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x14000ABA4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x140014218 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140031FFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1400703D4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x14007393C (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x1400747B0 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x14007909C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(
        BYTE *lpData,
        _BYTE *a2,
        _BYTE *a3)
{
  BYTE *v3; // rdi
  BYTE *v6; // rbp
  int RedirectionKeyPath; // eax
  unsigned __int32 v9; // eax
  __int64 v10; // rdx
  WCHAR *v11; // rcx
  unsigned int phkResult; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HKEY hKey; // [rsp+60h] [rbp+8h] BYREF
  LPCWSTR lpSubKey; // [rsp+68h] [rbp+10h] BYREF

  v3 = lpData + 200;
  v6 = lpData + 201;
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    (OOBE::Health::details::OOBEScenarioEvents *)lpData,
    (struct OOBE::Health::details::HealthInfoHeader *)lpData,
    168,
    (bool *)lpData + 200,
    (bool *)lpData + 201,
    L"Health");
  if ( *a3 != *a2 )
  {
    *a2 = *a3;
    *v3 = 1;
    if ( *v6 )
    {
      lpSubKey = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&lpSubKey,
        0LL);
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
        goto LABEL_11;
      }
      hKey = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      v9 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
      if ( v9 )
      {
        v10 = 1074LL;
      }
      else
      {
        v9 = RegSetValueExW(hKey, L"Health", 0, 3u, lpData, 0xACu);
        if ( !v9 )
        {
LABEL_10:
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
LABEL_11:
          v11 = (WCHAR *)lpSubKey;
          *v3 = 0;
          if ( v11 )
            CoTaskMemFree(v11);
          return;
        }
        v10 = 1077LL;
      }
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)v10,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
        (const char *)v9,
        phkResult);
      goto LABEL_10;
    }
  }
}
