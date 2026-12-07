/*
 * XREFs of SmpLookupControlBlock
 * Callers:
 *     SmpHandleConnectionRequest
 *     SmpStopCsr
 * Callees:
 *     SmpTreeLookupControlBlock
 */

__int64 __fastcall SmpLookupControlBlock(unsigned int a1)
{
  __int64 v2; // rbx

  RtlAcquireSRWLockShared(&SmpControlLock);
  v2 = SmpTreeLookupControlBlock((__int64)SmpControlBlockRoot, a1);
  RtlReleaseSRWLockShared(&SmpControlLock);
  return v2;
}
