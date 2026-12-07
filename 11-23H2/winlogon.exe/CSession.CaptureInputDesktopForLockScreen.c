/*
 * XREFs of ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ
 * Callers:
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 */

void __fastcall CSession::CaptureInputDesktopForLockScreen(CSession *this, __int64 a2, __int64 a3, int *a4)
{
  __int64 v4; // rdx
  struct wil::details::IFunctorHost *v5; // r8
  _QWORD v6[2]; // [rsp+20h] [rbp-60h] BYREF
  DiagnosticsInfo v7; // [rsp+30h] [rbp-50h] BYREF
  const char *v8; // [rsp+38h] [rbp-48h]
  __int64 v9; // [rsp+40h] [rbp-40h]
  __int16 v10; // [rsp+48h] [rbp-38h]
  _BYTE v11[8]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+58h] [rbp-28h]
  int v13; // [rsp+64h] [rbp-1Ch]
  DiagnosticsInfo retaddr; // [rsp+88h] [rbp+8h]
  CSession *v15; // [rsp+90h] [rbp+10h] BYREF

  v9 = 0LL;
  v7 = retaddr;
  v8 = "clientcore\\ds\\security\\umstartup\\winlogon\\core\\session.cxx";
  v10 = 2177;
  v15 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v6[0] = off_1400B4740;
  v6[1] = &v15;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v11, v4, &v7);
  wil::details::RunFunctor((wil::details *)v6, (struct wil::details::IFunctor *)v11, v5);
  if ( v12 )
  {
    *(_DWORD *)(v12 + 16) = v13;
  }
}
