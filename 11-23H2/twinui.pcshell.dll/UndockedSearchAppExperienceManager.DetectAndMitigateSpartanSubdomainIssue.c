/*
 * XREFs of ?DetectAndMitigateSpartanSubdomainIssue@UndockedSearchAppExperienceManager@@AEAAJXZ
 * Callers:
 *     ?ActivateSearch@UndockedSearchAppExperienceManager@@AEAAXAEBUSearchAppActivatedEventArgs@Shell@UI@WindowsUdk@winrt@@_N@Z
 * Callees:
 *     ??$UndockedSearchExperienceManager_NumberOfSubdomainsIssueDetected@PEBGAEAIAEA_NAEA_N@SearchAppExperienceManagerTelemetry@@SAX$$QEAPEBGAEAIAEA_N2@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56811165@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 */

__int64 __fastcall UndockedSearchAppExperienceManager::DetectAndMitigateSpartanSubdomainIssue(
        UndockedSearchAppExperienceManager *this)
{
  bool v2; // bl
  bool v3; // di
  LSTATUS DWORD; // eax
  LSTATUS v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  int v9; // eax
  int v10; // eax
  const unsigned __int16 *v12; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  bool v14; // [rsp+58h] [rbp+28h] BYREF
  bool v15; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v16; // [rsp+68h] [rbp+38h] BYREF

  v2 = 0;
  v15 = 0;
  v3 = 0;
  v14 = 0;
  v16 = 0;
  DWORD = SHRegGetDWORD(
            HKEY_CLASSES_ROOT,
            L"Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Storage\\microsoftwindows.client"
             ".cbs_cw5n1h2txyewy\\Internet Explorer\\DOMStorage\\bing.com",
            L"NumberOfSubdomains",
            &v16);
  if ( DWORD < 0 )
  {
    if ( DWORD != -2147024894 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1031LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)DWORD);
    }
  }
  else
  {
    v2 = v16 >= 0x3E8;
    v15 = v16 >= 0x3E8;
  }
  v5 = SHRegGetDWORD(
         HKEY_CLASSES_ROOT,
         L"Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Storage\\microsoftwindows.client.cb"
          "s_cw5n1h2txyewy\\Internet Explorer\\DOMStorage\\client.cbs",
         L"NumberOfSubdomains",
         &v16);
  if ( v5 < 0 )
  {
    if ( v5 != -2147024894 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1041LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
    }
  }
  else
  {
    v3 = v16 >= 0x3E8;
    v14 = v16 >= 0x3E8;
  }
  if ( v2 || v3 )
  {
    v12 = winrt::hstring::c_str((UndockedSearchAppExperienceManager *)((char *)this + 840));
    SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_NumberOfSubdomainsIssueDetected<unsigned short const *,unsigned int &,bool &,bool &>(
      (__int64 *)&v12,
      (int *)this + 219,
      (char *)&v15,
      (char *)&v14);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56811165>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_56811165>::GetImpl'::`2'::impl,
           v6,
           v7,
           v8) )
    {
      if ( v2 )
      {
        v9 = SHRegSetDWORD(
               HKEY_CLASSES_ROOT,
               L"Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Storage\\microsoftwindows.cli"
                "ent.cbs_cw5n1h2txyewy\\Internet Explorer\\DOMStorage\\bing.com",
               L"NumberOfSubdomains",
               1);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1051LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
            (const char *)(unsigned int)v9);
        }
      }
      if ( v3 )
      {
        v10 = SHRegSetDWORD(
                HKEY_CLASSES_ROOT,
                L"Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Storage\\microsoftwindows.cl"
                 "ient.cbs_cw5n1h2txyewy\\Internet Explorer\\DOMStorage\\client.cbs",
                L"NumberOfSubdomains",
                1);
        if ( v10 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1055LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
            (const char *)(unsigned int)v10);
        }
      }
      ++*((_DWORD *)this + 219);
    }
  }
  return 0LL;
}
