/*
 * XREFs of HalpPowerEarlyRestore
 * Callers:
 *     <none>
 * Callees:
 *     HalpReenableAcpi
 */

__int64 __fastcall HalpPowerEarlyRestore(__int64 a1)
{
  __int64 result; // rax

  if ( (_DWORD)a1 )
  {
    if ( (_DWORD)a1 == 1 )
    {
      return HalpReenableAcpi(a1);
    }
  }
  else
  {
    HalpTimerWatchdogStopCount = 0;
  }
  return result;
}
