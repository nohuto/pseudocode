/*
 * XREFs of ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z @ 0x140004884
 * Callers:
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400041F0 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     _lambda_dfedead1bfc1a55fc24734e0b1a80bf5_::operator() @ 0x1400045FC (_lambda_dfedead1bfc1a55fc24734e0b1a80bf5_--operator().c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140068120 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14006DE40 (-WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x140089F80 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x14000491C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14000498C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements@@@.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x140004A14 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 */

void __fastcall CSession::SetInputDesktopCapturedBeforeLockAction(CSession *this, __int64 a2)
{
  struct wil::details::IFunctorHost *v2; // r8
  _QWORD v3[2]; // [rsp+20h] [rbp-19h] BYREF
  _QWORD v4[2]; // [rsp+30h] [rbp-9h] BYREF
  struct DiagnosticsInfo v5; // [rsp+40h] [rbp+7h] BYREF
  const char *v6; // [rsp+48h] [rbp+Fh]
  __int64 v7; // [rsp+50h] [rbp+17h]
  __int16 v8; // [rsp+58h] [rbp+1Fh]
  _BYTE v9[8]; // [rsp+60h] [rbp+27h] BYREF
  __int64 v10; // [rsp+68h] [rbp+2Fh]
  int v11; // [rsp+74h] [rbp+3Bh]
  struct DiagnosticsInfo retaddr; // [rsp+98h] [rbp+5Fh]
  char v13; // [rsp+A8h] [rbp+6Fh] BYREF

  v13 = a2;
  v3[0] = this;
  v3[1] = &v13;
  LOBYTE(a2) = 1;
  v7 = 0LL;
  v5 = retaddr;
  v6 = "clientcore\\ds\\security\\umstartup\\winlogon\\core\\session.cxx";
  v8 = 2271;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements>::GetImpl'::`2'::impl,
    a2);
  v4[0] = &off_1400A1CF0;
  v4[1] = v3;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v9, 0xFD6154u, &v5);
  wil::details::RunFunctor((wil::details *)v4, (struct wil::details::IFunctor *)v9, v2);
  if ( v10 )
    *(_DWORD *)(v10 + 16) = v11;
}
