/*
 * XREFs of ?ClosePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJXZ
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_a9be48a136b8428e0d4e09758af609bb__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call
 * Callees:
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall CPenWorkspaceExperienceManager::ClosePenWorkspace(
        pplx::details::_CancellationTokenState **this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // rcx
  _DWORD *v6; // rcx
  __int64 v7; // r8
  int *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+30h] [rbp-38h] BYREF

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
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v6, (unsigned __int8 *)dword_1804AF961, 0LL, 0LL, 2u, &v13);
  }
  if ( *((_DWORD *)this + 46) != 2 )
  {
    return 0LL;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v7,
    v8);
  return CPenWorkspaceExperienceManager::StartDismiss((CPenWorkspaceExperienceManager *)this, v9, v10, v11);
}
