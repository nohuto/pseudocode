/*
 * XREFs of HalpMcUpdateUnlock
 * Callers:
 *     HalpLoadMicrocode
 *     HalpPowerStateCallback
 *     HalStartDynamicProcessor
 * Callees:
 *     _guard_dispatch_icall
 *     MmUnlockPreChargedPagedPool
 */

__int64 HalpMcUpdateUnlock()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( HalpMcUpdateData && HalpMcUpdateDataCharged )
  {
    MmUnlockPreChargedPagedPool((unsigned __int64)HalpMcUpdateData, (unsigned int)HalpMcUpdateDataSize);
  }
  if ( HalpMcUpdateUnlockFunc )
  {
    return (unsigned int)HalpMcUpdateUnlockFunc();
  }
  return v0;
}
