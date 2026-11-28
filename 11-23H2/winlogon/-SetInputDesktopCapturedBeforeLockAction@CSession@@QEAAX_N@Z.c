/*
 * XREFs of ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z @ 0x140007160
 * Callers:
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004360 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     _lambda_dfedead1bfc1a55fc24734e0b1a80bf5_::operator() @ 0x14000702C (_lambda_dfedead1bfc1a55fc24734e0b1a80bf5_--operator().c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140080340 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400861C0 (-WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x1400A1818 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1400071F4 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140007224 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements@@@.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1400350F4 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 */

void __fastcall CSession::SetInputDesktopCapturedBeforeLockAction(CSession *this, __int64 a2)
{
  unsigned int v2; // edx
  struct wil::details::IFunctorHost *v3; // r8
  _QWORD v4[2]; // [rsp+20h] [rbp-19h] BYREF
  _QWORD v5[2]; // [rsp+30h] [rbp-9h] BYREF
  struct DiagnosticsInfo v6; // [rsp+40h] [rbp+7h] BYREF
  const char *v7; // [rsp+48h] [rbp+Fh]
  __int64 v8; // [rsp+50h] [rbp+17h]
  __int16 v9; // [rsp+58h] [rbp+1Fh]
  _BYTE v10[8]; // [rsp+60h] [rbp+27h] BYREF
  __int64 v11; // [rsp+68h] [rbp+2Fh]
  int v12; // [rsp+74h] [rbp+3Bh]
  struct DiagnosticsInfo retaddr; // [rsp+98h] [rbp+5Fh]
  char v14; // [rsp+A8h] [rbp+6Fh] BYREF

  v14 = a2;
  v4[0] = this;
  v4[1] = &v14;
  v8 = 0LL;
  v6 = retaddr;
  v7 = "clientcore\\ds\\security\\umstartup\\winlogon\\core\\session.cxx";
  v9 = 2257;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements>::GetImpl'::`2'::impl,
    a2);
  v5[0] = &off_1400B7A90;
  v5[1] = v4;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v10, v2, &v6);
  wil::details::RunFunctor((wil::details *)v5, (struct wil::details::IFunctor *)v10, v3);
  if ( v11 )
    *(_DWORD *)(v11 + 16) = v12;
}
