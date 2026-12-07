/*
 * XREFs of ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z
 * Callers:
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z
 *     ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     _lambda_dfedead1bfc1a55fc24734e0b1a80bf5_::operator()
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 */

void __fastcall CSession::SetInputDesktopCapturedBeforeLockAction(CSession *this, char a2, __int64 a3, int *a4)
{
  __int64 v4; // rdx
  struct wil::details::IFunctorHost *v5; // r8
  _QWORD v6[2]; // [rsp+20h] [rbp-19h] BYREF
  _QWORD v7[2]; // [rsp+30h] [rbp-9h] BYREF
  struct DiagnosticsInfo v8; // [rsp+40h] [rbp+7h] BYREF
  const char *v9; // [rsp+48h] [rbp+Fh]
  __int64 v10; // [rsp+50h] [rbp+17h]
  __int16 v11; // [rsp+58h] [rbp+1Fh]
  _BYTE v12[8]; // [rsp+60h] [rbp+27h] BYREF
  __int64 v13; // [rsp+68h] [rbp+2Fh]
  int v14; // [rsp+74h] [rbp+3Bh]
  struct DiagnosticsInfo retaddr; // [rsp+98h] [rbp+5Fh]
  char v16; // [rsp+A8h] [rbp+6Fh] BYREF

  v16 = a2;
  v6[0] = this;
  v6[1] = &v16;
  v10 = 0LL;
  v8 = retaddr;
  v9 = "clientcore\\ds\\security\\umstartup\\winlogon\\core\\session.cxx";
  v11 = 2257;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v7[0] = &off_1400B7A90;
  v7[1] = v6;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v12, v4, &v8);
  wil::details::RunFunctor((wil::details *)v7, (struct wil::details::IFunctor *)v12, v5);
  if ( v13 )
  {
    *(_DWORD *)(v13 + 16) = v14;
  }
}
