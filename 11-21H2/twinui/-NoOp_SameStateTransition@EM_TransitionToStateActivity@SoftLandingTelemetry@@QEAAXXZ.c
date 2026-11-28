/*
 * XREFs of ?NoOp_SameStateTransition@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXXZ @ 0x18022FAA8
 * Callers:
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x18023285C (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x180042954 (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

void __fastcall SoftLandingTelemetry::EM_TransitionToStateActivity::NoOp_SameStateTransition(
        SoftLandingTelemetry::EM_TransitionToStateActivity *this)
{
  _DWORD *v2; // rcx
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (_DWORD *)wil::details::static_lazy<SoftLandingLogging>::get(
                   (__int64)this,
                   _lambda_846079e23c0257884385df0931f00d2a_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804AB508,
      (const GUID *)(*((_QWORD *)this + 6) + 8LL),
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v3);
}
