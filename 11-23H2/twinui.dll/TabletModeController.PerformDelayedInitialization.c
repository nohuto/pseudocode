/*
 * XREFs of ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_wnf_subscription_state@_N@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEB_N@Z@wistd@@KPEAPEAU?$wnf_subscription_state@_N@01@@Z
 *     ??1?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DevicePostureApiInShell@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z
 *     ?SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z
 *     ?UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall TabletModeController::PerformDelayedInitialization(TabletModeController *this)
{
  char *v1; // rbx
  int v3; // eax
  unsigned int v4; // edi
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // edi
  __int64 v9; // r8
  int *v10; // r9
  __int64 v11; // rcx
  ULONG v12; // r8d
  int wnf_subscription; // eax
  struct wil::details::wnf_subscription_state_base *v14; // rdx
  wil::details *v15; // rcx
  wil::details **v16; // rsi
  wil::details *v17[2]; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v18[8]; // [rsp+30h] [rbp-98h] BYREF
  _QWORD v19[15]; // [rsp+38h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v1 = (char *)this - 40;
  if ( !*((_BYTE *)this + 648) && *((_DWORD *)v1 + 48) == 1 )
  {
    v3 = TabletModeController::SetModeInternal((__int64)this - 40, 0, 5);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        929LL,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v3);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        936LL,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)v4);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        265LL,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)v4);
    }
  }
  v5 = TabletModeController::SetWindowManagement((__int64)v1, *((_DWORD *)this + 38));
  v7 = v5;
  if ( v5 >= 0 )
  {
    TabletModeController::SaveMode(v6, *((_DWORD *)this + 38));
    TabletModeController::UpdateHideWallpaperIconsForMode((__int64)v1, *((_DWORD *)this + 38));
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DevicePostureApiInShell>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_DevicePostureApiInShell>::GetImpl'::`2'::impl,
      1u,
      v9,
      v10);
    v19[1] = v1;
    v19[0] = off_180455330;
    v19[13] = v19;
    wnf_subscription = wil::details::make_wnf_subscription_state<bool>(v11, (__int64)v18, v12, (__int64 **)v17);
    v15 = 0LL;
    if ( wnf_subscription >= 0 )
    {
      v15 = v17[0];
    }
    v16 = (wil::details **)((char *)this + 744);
    if ( v16 == v17 )
    {
      if ( v15 )
      {
        wil::details::delete_wnf_subscription_state(v15, v14);
      }
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
        (void (__fastcall ****)(_QWORD, __int64))v16,
        (void (__fastcall ***)(_QWORD, __int64))v15);
    }
    wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>((__int64)v18);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      278LL,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v5);
    return v7;
  }
}
