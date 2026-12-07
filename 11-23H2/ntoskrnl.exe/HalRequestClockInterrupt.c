/*
 * XREFs of HalRequestClockInterrupt
 * Callers:
 *     HalpTimerWatchdogTriggerSystemReset
 *     KiSendClockInterruptToClockOwner
 * Callees:
 *     HalRequestIpiSpecifyVector
 *     KeBugCheckEx
 */

__int64 __fastcall HalRequestClockInterrupt(int a1, _WORD *a2)
{
  ULONG_PTR BugCheckParameter4; // rbx
  __int64 result; // rax

  BugCheckParameter4 = a1;
  result = HalRequestIpiSpecifyVector(a1, a2, 0xD2u);
  if ( (int)result < 0 )
  {
    KeBugCheckEx(0x5Cu, 0x201uLL, HalpInterruptController, (int)result, BugCheckParameter4);
  }
  return result;
}
