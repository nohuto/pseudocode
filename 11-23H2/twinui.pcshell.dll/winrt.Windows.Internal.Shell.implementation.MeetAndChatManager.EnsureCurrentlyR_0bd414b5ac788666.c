/*
 * XREFs of ?EnsureCurrentlyRegisteredUriHandlerLaunchedForFirstRun@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@CAX_N_JAEBVCorrelationVector@@@Z
 * Callers:
 *     ?OnListenerWindowMessage@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUIInspectable@Foundation@56@0@Z
 *     winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::PerformPostDesktopReadyInitialization$_ResumeCoro$1
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1ProtocolLauncher@Utils@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MainKey_ChatCompliance@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveChat@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?LaunchUriWithCv@ProtocolLauncher@Utils@@QEAAXPEBG_JAEBVCorrelationVector@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MNIB@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetForUriScheme@ProtocolLauncher@Utils@@SA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::EnsureCurrentlyRegisteredUriHandlerLaunchedForFirstRun(
        char a1,
        __int64 a2,
        TraceLoggingCorrelationVector **a3,
        int *a4)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  __int64 v10; // r8
  const unsigned __int16 **v11; // rbx
  BYTE *v12; // rdi
  int v13; // eax
  __int64 v14; // r8
  int *v15; // r9
  __int64 v16; // r8
  unsigned __int16 *v17; // rcx
  unsigned __int16 v18; // ax
  unsigned __int16 *v19; // rax
  __int64 v20; // r8
  unsigned __int16 *v21; // rax
  __int64 v22; // r10
  const char *v23; // r9
  __int64 v24; // rdx
  unsigned __int16 *v25; // rcx
  __int64 v26; // rax
  char *v27; // r8
  unsigned __int16 v28; // r9
  unsigned __int16 *v29; // rax
  NTSTATUS v30; // eax
  int bIgnoreCase; // [rsp+20h] [rbp-E0h]
  int bIgnoreCasea; // [rsp+20h] [rbp-E0h]
  Utils::ProtocolLauncher *v33; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v34[5]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v35[128]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR String1[512]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5A8h] [rbp+4A8h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveChat>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_RemoveChat>::GetImpl'::`2'::impl,
          a2,
          (__int64)a3,
          a4)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_MainKey_ChatCompliance>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_MainKey_ChatCompliance>::GetImpl'::`2'::impl,
          v7,
          v8,
          v9) )
  {
    std::wstring::wstring(v34, L"ms-meetnow", v10);
    Utils::ProtocolLauncher::TryGetForUriScheme(&v33, v34);
    std::wstring::_Tidy_deallocate((__int64)v34);
    if ( SHRegGetStringEx(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Communications",
           L"LastRegisteredProgId",
           2u,
           String1,
           0x200u) < 0 )
    {
      String1[0] = 0;
    }
    v11 = (const unsigned __int16 **)v33;
    if ( v33 )
    {
      v12 = *(BYTE **)v33;
    }
    else
    {
      v12 = (BYTE *)&Buffer;
    }
    if ( CompareStringOrdinal(String1, -1, (LPCWCH)v12, -1, 1) != 2 )
    {
      v13 = SHRegSetString(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Communications",
              L"LastRegisteredProgId",
              v12);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          353LL,
          (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\meetandchatmanager.cpp",
          (const char *)(unsigned int)v13,
          bIgnoreCase);
      }
      if ( a1 && *(_WORD *)v12 )
      {
        v16 = 128LL;
        v17 = v35;
        do
        {
          if ( v16 == -2147483518 )
          {
            break;
          }
          v18 = *(unsigned __int16 *)((char *)v17 + (char *)L"ms-meetnow" - (char *)v35);
          if ( !v18 )
          {
            break;
          }
          *v17++ = v18;
          --v16;
        }
        while ( v16 );
        v19 = v17 - 1;
        if ( v16 )
        {
          v19 = v17;
        }
        *v19 = 0;
        if ( !v16 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            361LL,
            (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\meetandchatmanager.cpp",
            (const char *)0x8007007ALL,
            bIgnoreCase);
        }
        v20 = 128LL;
        v21 = v35;
        do
        {
          if ( !*v21 )
          {
            break;
          }
          ++v21;
          --v20;
        }
        while ( v20 );
        v22 = (128 - v20) & -(__int64)(v20 != 0);
        v23 = v20 == 0 ? (const char *)0x80070057LL : 0LL;
        if ( v20 )
        {
          v24 = 128 - v22;
          v25 = &v35[v22];
          if ( 128 != v22 )
          {
            v26 = 2147483646LL;
            v27 = (char *)((char *)L":FirstRun" - (char *)v25);
            do
            {
              if ( !v26 )
              {
                break;
              }
              v28 = *(unsigned __int16 *)((char *)v25 + (_QWORD)v27);
              if ( !v28 )
              {
                break;
              }
              *v25++ = v28;
              --v26;
              --v24;
            }
            while ( v24 );
          }
          v29 = v25 - 1;
          if ( v24 )
          {
            v29 = v25;
          }
          *v29 = 0;
          v23 = v24 == 0 ? (const char *)0x8007007ALL : 0LL;
        }
        if ( (int)v23 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            362LL,
            (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\meetandchatmanager.cpp",
            v23,
            bIgnoreCase);
        }
        Utils::ProtocolLauncher::LaunchUriWithCv(v11, v35, a2, a3);
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_MNIB>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_MNIB>::GetImpl'::`2'::impl,
        1u,
        v14,
        v15);
      v30 = RtlPublishWnfStateData(WNF_SHEL_CHAT_ICON_BADGE, 0LL, &Buffer, 2u, 0LL) | 0x10000000;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          369LL,
          (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\meetandchatmanager.cpp",
          (const char *)(unsigned int)v30,
          bIgnoreCasea);
      }
    }
    if ( v11 )
    {
      Utils::ProtocolLauncher::~ProtocolLauncher((Utils::ProtocolLauncher *)v11);
      operator delete(v11);
    }
  }
}
