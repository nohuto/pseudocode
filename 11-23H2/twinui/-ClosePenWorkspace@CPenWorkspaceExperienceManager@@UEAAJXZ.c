/*
 * XREFs of ?ClosePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x180233A90
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_a9be48a136b8428e0d4e09758af609bb__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1800AD7A0 (std--_Func_impl_std--_Callable_obj__lambda_a9be48a136b8428e0d4e09758af609bb__0__std_ea_1800AD7A0.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CDC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180041EB8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18004E800 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4Repo.c)
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ @ 0x180067198 (-_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180239ECC (-StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ClosePenWorkspace(
        pplx::details::_CancellationTokenState **this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rcx
  _DWORD *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  _BYTE v10[32]; // [rsp+30h] [rbp-38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  pplx::details::_CancellationTokenState::_Cancel(this[82]);
  v6 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   v5,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v6 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v6,
      (unsigned __int8 *)dword_1804AF961,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  if ( *((_DWORD *)this + 46) != 2 )
    return 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v7,
    v8);
  return CPenWorkspaceExperienceManager::StartDismiss((CPenWorkspaceExperienceManager *)this);
}
