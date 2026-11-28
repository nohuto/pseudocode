/*
 * XREFs of ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x180017500
 * Callers:
 *     <none>
 * Callees:
 *     ?SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z @ 0x180017698 (-SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ??$make_wnf_subscription_state@_N@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEB_N@Z@wistd@@KPEAPEAU?$wnf_subscription_state@_N@01@@Z @ 0x1800176E4 (--$make_wnf_subscription_state@_N@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A6AXAE.c)
 *     ??1?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ @ 0x18001785C (--1-$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ.c)
 *     ?UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x180017874 (-UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x180017990 (-SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DevicePostureApiInShell@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180036BDC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DevicePostureApiInShell@@@details@wil@@QE.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x180038800 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18008F948 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     wistd::function_void___cdecl(bool_const_&)_::function_void___cdecl(bool_const_&)___lambda_302562c65c11190f851c0f1a0a220d65__void_ @ 0x1800C21B4 (wistd--function_void___cdecl(bool_const_-)_--function_void___cdecl(bool_const_-)___lambda_302562.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_4133267770@@@details@wil@@QEAA_NXZ @ 0x1800C2E4C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_4133267770@@@details@wil@@QEAA_NX.c)
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D83DC (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 */

__int64 __fastcall TabletModeController::PerformDelayedInitialization(TabletModeController *this)
{
  char *v1; // rbx
  int v3; // eax
  unsigned int v4; // edi
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int wnf_subscription; // eax
  struct wil::details::wnf_subscription_state_base *v13; // rdx
  wil::details *v14; // rcx
  wil::details **v15; // rsi
  int v16; // [rsp+20h] [rbp-A8h]
  int v17; // [rsp+20h] [rbp-A8h]
  int v18; // [rsp+20h] [rbp-A8h]
  wil::details *v19; // [rsp+28h] [rbp-A0h] BYREF
  _BYTE v20[128]; // [rsp+30h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v1 = (char *)this - 40;
  if ( !*((_BYTE *)this + 648) && *((_DWORD *)v1 + 48) == 1 )
  {
    v3 = TabletModeController::SetModeInternal((char *)this - 40, 0LL, 5LL);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C1,
        (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v3,
        v16);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C8,
        (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)v4,
        v17);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x112,
        (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)v4,
        v18);
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_4133267770>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_4133267770>::GetImpl'::`2'::impl);
  v5 = TabletModeController::SetWindowManagement(v1, *((unsigned int *)this + 38));
  v7 = v5;
  if ( v5 >= 0 )
  {
    TabletModeController::SaveMode(v6, *((unsigned int *)this + 38));
    TabletModeController::UpdateHideWallpaperIconsForMode(v1, *((unsigned int *)this + 38));
    LOBYTE(v9) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DevicePostureApiInShell>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_DevicePostureApiInShell>::GetImpl'::`2'::impl,
      v9);
    wistd::function_void___cdecl_bool_const____::function_void___cdecl_bool_const______lambda_302562c65c11190f851c0f1a0a220d65__void_(
      v20,
      v1);
    wnf_subscription = wil::details::make_wnf_subscription_state<bool>(v10, v20, v11, &v19);
    v14 = 0LL;
    if ( wnf_subscription >= 0 )
      v14 = v19;
    v15 = (wil::details **)((char *)this + 744);
    if ( v15 == &v19 )
    {
      if ( v14 )
        wil::details::delete_wnf_subscription_state(v14, v13);
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
        v15,
        v14);
    }
    wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>(v20);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x122,
      (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v5,
      v16);
    return v7;
  }
}
