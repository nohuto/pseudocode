/*
 * XREFs of KxTryToAcquireSpinLock
 * Callers:
 *     DifKeTryToAcquireSpinLockAtDpcLevelWrapper
 *     EtwpCovSampTryAcquireBufferLock
 *     EtwpGetCrimsonStackKey
 *     EtwpTraceStackKey
 *     HalpDmaGetNextTranslatedDevice
 *     HalpHandleMachineCheck
 *     HalpMceHandlerCore
 *     KeFreezeExecution
 *     KiProcessNMI
 *     PopFxComponentRelationsCleanup
 *     PopFxDeviceRelationsCleanup
 * Callees:
 *     KiTryToAcquireSpinLockInstrumented
 */

char __fastcall KxTryToAcquireSpinLock(volatile signed __int32 *a1)
{
  char result; // al

  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    return KiTryToAcquireSpinLockInstrumented(a1);
  }
  if ( !_interlockedbittestandset64(a1, 0LL) )
  {
    return 1;
  }
  result = 0;
  _mm_pause();
  return result;
}
