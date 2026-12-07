/*
 * XREFs of IaLpssReadPmcsr
 * Callers:
 *     IaLpssPciSetPower
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall IaLpssReadPmcsr(_DWORD *a1)
{
  if ( !IaLpssPmcsr || !a1 )
  {
    return 2LL;
  }
  *a1 = off_140C06B30[0]();
  return 0LL;
}
