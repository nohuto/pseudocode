/*
 * XREFs of sub_180136DB0 @ 0x180136DB0
 * Callers:
 *     <none>
 * Callees:
 *     InitOnceBeginInitialize @ 0x180018510 (InitOnceBeginInitialize.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

int sub_180136DB0()
{
  int result; // eax
  BOOL fPending; // [rsp+20h] [rbp-28h] BYREF
  LPVOID Context; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&stru_180383DF8, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
