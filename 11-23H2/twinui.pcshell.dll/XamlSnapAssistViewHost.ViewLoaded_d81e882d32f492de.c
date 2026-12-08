/*
 * XREFs of ?ViewLoaded@XamlSnapAssistViewHost@@UEAAJXZ
 * Callers:
 *     ?ViewLoaded@XamlSnapAssistViewHost@@WBA@EAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_SnapAssistShowTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@1@XZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?data@?$tip_test@V?$merged_data@U_tip_SnapAssistShowTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SnapAssistShowTest@SwitcherTip@@U12@@details@tip2@@@2@XZ
 *     ?DismissView@?$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@UEAAJXZ
 *     ?IsCloaked@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow@UIXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?IsVisible@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow@UIXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?open@?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Stop@ShowSnapAssist@XamlSwitcherTelemetry@@QEAAX_N@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?TryActivate@XamlSnapAssistViewHost@@AEAA_NXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall XamlSnapAssistViewHost::ViewLoaded(XamlSnapAssistViewHost *this)
{
  XamlSnapAssistViewHost *v2; // rbx
  volatile signed __int32 **v3; // rsi
  _QWORD *v4; // rcx
  __int64 v5; // r8
  int *v6; // r9
  const char *v7; // r9
  __int64 result; // rax
  volatile signed __int32 *v9; // rcx
  signed int v10; // eax
  int v11; // eax
  volatile signed __int32 *v12; // rdx
  char v13; // dl
  int v14; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v16; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK v17; // [rsp+48h] [rbp+10h] BYREF

  v2 = (XamlSnapAssistViewHost *)((char *)this - 136);
  v14 = (_DWORD)this - 136;
  v3 = (volatile signed __int32 **)((char *)this + 160);
  v4 = (_QWORD *)((char *)this + 160);
  try
  {
    winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow>::IsVisible(v4);
    winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow>::IsCloaked(v3);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
      1u,
      v5,
      v6);
    if ( XamlSnapAssistViewHost::TryActivate(v2) )
    {
      if ( *((_QWORD *)this + 69) )
      {
        v9 = *v3;
        if ( *v3 )
        {
          v16 = 0LL;
          v10 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, _QWORD *, volatile signed __int32 **))v9)(
                  v9,
                  winrt::impl::guid_v<IXamlExplorerHostWindowLocal>,
                  &v16);
          if ( v10 < 0 )
          {
            winrt::throw_hresult(v10);
          }
          v9 = v16;
          v17.Ptr = (PVOID)v16;
        }
        else
        {
          v17.Ptr = 0LL;
        }
        v11 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD))(*(_QWORD *)v9 + 24LL))(
                v9,
                *((_QWORD *)this + 69));
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            393LL,
            (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlsnapassistviewhost.cpp",
            (const char *)(unsigned int)v11,
            v14);
        }
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v17);
      }
      v12 = *tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_SnapAssistShowTest,SwitcherTip::_tip_SnapAssistShowTest>>::data(
               (volatile signed __int32 **)this + 62,
               &v16);
      *((_BYTE *)v12 + 264) = 1;
      tip2::test_data_control<tip2::details::merged_data<SwitcherTip::_tip_SnapAssistShowTest,SwitcherTip::_tip_SnapAssistShowTest>>::~test_data_control<tip2::details::merged_data<SwitcherTip::_tip_SnapAssistShowTest,SwitcherTip::_tip_SnapAssistShowTest>>(
        &v16,
        (__int64)v12);
      tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::complete((__int64 *)this + 62);
      XamlSwitcherTelemetry::ShowSnapAssist::Stop((XamlSnapAssistViewHost *)((char *)this + 176), v13);
      result = 0LL;
    }
    else
    {
      v16 = 0LL;
      if ( tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::open(&v16) )
      {
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::operator->(
                      &v16,
                      (__int64 *)&v17)
                 + 276) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>((volatile signed __int32 **)&v17);
      }
      wil::com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>(&v16);
      CMultitaskingViewHostBase<ISnapAssistViewHost>::DismissView((__int64)v2 + 8);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x192,
                           (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlsnapassistviewhost.cpp",
                           v7);
  }
  return result;
}
