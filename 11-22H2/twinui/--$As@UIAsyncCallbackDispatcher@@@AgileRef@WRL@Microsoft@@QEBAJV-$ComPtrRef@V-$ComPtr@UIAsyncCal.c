/*
 * XREFs of ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z @ 0x180048180
 * Callers:
 *     CreationThreadDispatcher::RunSync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___ @ 0x180010F94 (CreationThreadDispatcher--RunSync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___.c)
 *     CreationThreadDispatcher::RunSync__lambda_7878b0204590a6c62e0dd0dd27fd1016___ @ 0x180047B40 (CreationThreadDispatcher--RunSync__lambda_7878b0204590a6c62e0dd0dd27fd1016___.c)
 *     CreationThreadDispatcher::RunSync__lambda_2af603d0a1e9ddcdda021fedadba6951___ @ 0x180047EE8 (CreationThreadDispatcher--RunSync__lambda_2af603d0a1e9ddcdda021fedadba6951___.c)
 *     CreationThreadDispatcher::RunSync__lambda_22842edc0fc4df5b964c898b09827a79__&_ @ 0x1800C24C8 (CreationThreadDispatcher--RunSync__lambda_22842edc0fc4df5b964c898b09827a79__-_.c)
 *     CreationThreadDispatcher::RunSync__lambda_844dd54d0702f40232de5d375be77876___ @ 0x18021FA48 (CreationThreadDispatcher--RunSync__lambda_844dd54d0702f40232de5d375be77876___.c)
 *     ??$RunSync@V_lambda_687bf46ea48d8f11418f7934e6d9a53d_@@@CreationThreadDispatcher@@QEAAJ$$QEAV_lambda_687bf46ea48d8f11418f7934e6d9a53d_@@@Z @ 0x18039C140 (--$RunSync@V_lambda_687bf46ea48d8f11418f7934e6d9a53d_@@@CreationThreadDispatcher@@QEAAJ$$QEAV_la.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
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
