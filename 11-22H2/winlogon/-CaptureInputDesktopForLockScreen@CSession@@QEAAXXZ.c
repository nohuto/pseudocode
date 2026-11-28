/*
 * XREFs of ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ @ 0x140006EC8
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004870 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007F240 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400847B0 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140092F88 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x1400A06D8 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1400071F4 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140007224 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements@@@.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x140035084 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 */

void __fastcall CSession::CaptureInputDesktopForLockScreen(CSession *this, __int64 a2)
{
  unsigned int v2; // edx
  struct wil::details::IFunctorHost *v3; // r8
  _QWORD v4[2]; // [rsp+20h] [rbp-60h] BYREF
  DiagnosticsInfo v5; // [rsp+30h] [rbp-50h] BYREF
  const char *v6; // [rsp+38h] [rbp-48h]
  __int64 v7; // [rsp+40h] [rbp-40h]
  __int16 v8; // [rsp+48h] [rbp-38h]
  _BYTE v9[8]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v10; // [rsp+58h] [rbp-28h]
  int v11; // [rsp+64h] [rbp-1Ch]
  DiagnosticsInfo retaddr; // [rsp+88h] [rbp+8h]
  CSession *v13; // [rsp+90h] [rbp+10h] BYREF

  v7 = 0LL;
  v5 = retaddr;
  v6 = "clientcore\\ds\\security\\umstartup\\winlogon\\core\\session.cxx";
  v8 = 2177;
  v13 = this;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements>::GetImpl'::`2'::impl,
    a2);
  v4[0] = off_1400B3740;
  v4[1] = &v13;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v9, v2, &v5);
  wil::details::RunFunctor((wil::details *)v4, (struct wil::details::IFunctor *)v9, v3);
  if ( v10 )
    *(_DWORD *)(v10 + 16) = v11;
}
