/*
 * XREFs of wil::scope_exit__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___ @ 0x1801493E0
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180148FD0 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     wil::details::lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___::lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___ @ 0x18014A090 (wil--details--lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___--lambda_call__lambda_a9f64.c)
 *     wistd::forward__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___ @ 0x18014A0D8 (wistd--forward__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___.c)
 */

__int64 __fastcall wil::scope_exit__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___(__int64 a1, __int64 a2)
{
  __int64 v3; // rax

  v3 = wistd::forward__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___(a2);
  wil::details::lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___::lambda_call__lambda_a9f64d81c654e36c32d0f22a1f5ab6d8___(
    a1,
    v3);
  return a1;
}
