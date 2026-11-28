/*
 * XREFs of _lambda_72cbfffe551f458d2a2ec6a4afec9841_::operator() @ 0x1802AA414
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_72cbfffe551f458d2a2ec6a4afec9841___::Run @ 0x1802AA840 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_72cbfffe551f458d2a2ec6a4afec9841___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_72cbfffe551f458d2a2ec6a4afec9841_::operator()(_QWORD *a1)
{
  __int64 result; // rax
  unsigned __int64 v3; // rsi
  unsigned __int64 i; // rbp
  __int64 v5; // rdi
  int (__fastcall *v6)(__int64, unsigned __int64, __int64 *); // rbx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 88LL))(*a1);
  v3 = 0LL;
  for ( i = result; v3 < i; ++v3 )
  {
    v5 = *a1;
    v7 = 0LL;
    v6 = *(int (__fastcall **)(__int64, unsigned __int64, __int64 *))(*(_QWORD *)v5 + 96LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v7);
    if ( v6(v5, v3, &v7) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
    result = Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v7);
  }
  return result;
}
