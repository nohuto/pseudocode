/*
 * XREFs of HalRequestIpi
 * Callers:
 *     KiHaltOnAddressWakeEntireList
 *     KiIpiSendRequest
 *     PoExecuteIdleCheck
 *     PoIdle
 *     PoInitiateProcessorWake
 *     PpmIdleExecuteTransition
 *     PpmUnlockProcessors
 * Callees:
 *     HalRequestIpiSpecifyVector
 *     KeBugCheckEx
 */

__int64 __fastcall HalRequestIpi(int a1, _WORD *a2)
{
  ULONG_PTR BugCheckParameter4; // rbx
  __int64 result; // rax

  BugCheckParameter4 = a1;
  result = HalRequestIpiSpecifyVector(a1, a2, 0xE1u);
  if ( (int)result < 0 )
  {
    KeBugCheckEx(0x5Cu, 0x201uLL, HalpInterruptController, (int)result, BugCheckParameter4);
  }
  return result;
}
