/*
 * XREFs of MiGetSlabCurrentTime
 * Callers:
 *     MiAllocateDriverPage
 * Callees:
 *     KiQueryUnbiasedInterruptTime
 */

unsigned __int64 __fastcall MiGetSlabCurrentTime(__int64 a1)
{
  unsigned __int64 result; // rax
  unsigned __int64 v2; // r11

  LOBYTE(a1) = 1;
  result = KiQueryUnbiasedInterruptTime(a1);
  if ( !result )
  {
    return v2;
  }
  return result;
}
