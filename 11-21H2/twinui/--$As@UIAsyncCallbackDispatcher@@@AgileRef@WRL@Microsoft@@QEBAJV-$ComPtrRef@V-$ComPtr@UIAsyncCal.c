/*
 * XREFs of ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z @ 0x18004F650
 * Callers:
 *     CreationThreadDispatcher::RunSync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___ @ 0x1800078B4 (CreationThreadDispatcher--RunSync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___.c)
 *     CreationThreadDispatcher::RunSync__lambda_7878b0204590a6c62e0dd0dd27fd1016___ @ 0x180007A60 (CreationThreadDispatcher--RunSync__lambda_7878b0204590a6c62e0dd0dd27fd1016___.c)
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x18004F6C0 (-TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     CreationThreadDispatcher::RunSync__lambda_abca4e25c1c274845a037c592ee9ba08___ @ 0x180204CF8 (CreationThreadDispatcher--RunSync__lambda_abca4e25c1c274845a037c592ee9ba08___.c)
 *     ??$RunSync@V_lambda_687bf46ea48d8f11418f7934e6d9a53d_@@@CreationThreadDispatcher@@QEAAJ$$QEAV_lambda_687bf46ea48d8f11418f7934e6d9a53d_@@@Z @ 0x1803A0694 (--$RunSync@V_lambda_687bf46ea48d8f11418f7934e6d9a53d_@@@CreationThreadDispatcher@@QEAAJ$$QEAV_la.c)
 *     CreationThreadDispatcher::RunSync__lambda_3a273c2e24807b71f90a4b3d9c783d60__&_ @ 0x1803D9160 (CreationThreadDispatcher--RunSync__lambda_3a273c2e24807b71f90a4b3d9c783d60__-_.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // edi

  v4 = *a2;
  v5 = 0;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *a2 = 0LL;
  if ( *a1 )
    return (*(unsigned int (__fastcall **)(_QWORD, GUID *, __int64 *))(*(_QWORD *)*a1 + 24LL))(
             *a1,
             &GUID_7702e77c_66f6_479b_af2b_e316cff5f814,
             a2);
  return v5;
}
