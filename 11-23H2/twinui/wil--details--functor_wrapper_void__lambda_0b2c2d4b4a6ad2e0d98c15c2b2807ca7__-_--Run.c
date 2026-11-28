/*
 * XREFs of wil::details::functor_wrapper_void__lambda_0b2c2d4b4a6ad2e0d98c15c2b2807ca7__&_::Run @ 0x180238D20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_0b2c2d4b4a6ad2e0d98c15c2b2807ca7____::Run(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 664LL);
  if ( v2 )
  {
    LOBYTE(a2) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 24LL))(v2, a2);
  }
  return 0LL;
}
