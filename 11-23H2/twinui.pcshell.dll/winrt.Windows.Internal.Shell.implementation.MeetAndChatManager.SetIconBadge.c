/*
 * XREFs of ?SetIconBadge@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@QEAAXIAEBUhstring@6@@Z
 * Callers:
 *     ?SetIconBadge@?$produce@UMeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@UIMeetAndChatManager@3456@@impl@winrt@@UEAAHIPEAX@Z
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z
 *     ??$IconBadgeChanged@AEBIPEBG@MeetAndChatTelemetry@@SAXAEBI$$QEAPEBG@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?EnsureFlyoutView@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$shared_ptr@VFlyoutView@@@std@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MNIB@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAX_KPEA_KPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::SetIconBadge(
        winrt::Windows::Internal::Shell::implementation::MeetAndChatManager *this,
        unsigned int a2,
        const struct winrt::hstring *a3,
        int *a4)
{
  __int64 v7; // r8
  wil *v8; // rcx
  void *v9; // r9
  int v10; // eax
  const WCHAR *v11; // rax
  bool v12; // bl
  const unsigned __int16 *v13; // rax
  int v14; // r9d
  NTSTATUS v15; // eax
  _WORD *v16; // rax
  const WCHAR *v17; // r8
  LPCWCH *v18; // r8
  NTSTATUS v19; // eax
  int bIgnoreCase; // [rsp+20h] [rbp-E0h]
  int bIgnoreCasea; // [rsp+20h] [rbp-E0h]
  int bIgnoreCaseb; // [rsp+20h] [rbp-E0h]
  struct _WNF_STATE_NAME v23; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v24; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  std::_Ref_count_base *v27; // [rsp+50h] [rbp-B0h]
  LPCWCH lpString2[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-98h]
  unsigned __int64 v30; // [rsp+70h] [rbp-90h]
  _WORD v31[7]; // [rsp+A2h] [rbp-5Eh] BYREF
  WCHAR String1[128]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v24 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MNIB>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_MNIB>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    a4);
  winrt::Windows::Internal::Shell::implementation::MeetAndChatManager::EnsureFlyoutView((__int64)this, &v26, v7);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 48LL))(v26);
  memset_0(String1, 0, sizeof(String1));
  v10 = wil::wnf_query_nothrow(v8, &v23, (bool *)String1, v9, &v25);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      95LL,
      (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\meetandchatmanager.cpp",
      (const char *)(unsigned int)v10,
      bIgnoreCase);
  }
  if ( *(_QWORD *)a3 )
  {
    v11 = winrt::hstring::c_str(a3);
    v12 = CompareStringOrdinal(String1, -1, v11, -1, 1) != 2;
    v13 = winrt::hstring::c_str(a3);
    v15 = RtlPublishWnfStateData(WNF_SHEL_CHAT_ICON_BADGE, 0LL, v13, 2 * v14 + 2, 0LL) | 0x10000000;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        109LL,
        (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\meetandchatmanager.cpp",
        (const char *)(unsigned int)v15,
        bIgnoreCasea);
    }
  }
  else
  {
    v16 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v31, a2);
    std::wstring::wstring((__int64)lpString2, v16, v31);
    v17 = (const WCHAR *)lpString2;
    if ( v30 >= 8 )
    {
      v17 = lpString2[0];
    }
    v12 = CompareStringOrdinal(String1, -1, v17, -1, 1) != 2;
    v18 = lpString2;
    if ( v30 >= 8 )
    {
      v18 = (LPCWCH *)lpString2[0];
    }
    v19 = RtlPublishWnfStateData(WNF_SHEL_CHAT_ICON_BADGE, 0LL, v18, 2 * v29 + 2, 0LL) | 0x10000000;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        118LL,
        (__int64)"pcshell\\twinui\\meetandchatmanager\\lib\\meetandchatmanager.cpp",
        (const char *)(unsigned int)v19,
        bIgnoreCaseb);
    }
    std::wstring::_Tidy_deallocate((__int64)lpString2);
  }
  if ( v12 )
  {
    v25 = (unsigned __int64)winrt::hstring::c_str(a3);
    MeetAndChatTelemetry::IconBadgeChanged<unsigned int const &,unsigned short const *>(&v24, (__int64 *)&v25);
  }
  if ( v27 )
  {
    std::_Ref_count_base::_Decref(v27);
  }
}
