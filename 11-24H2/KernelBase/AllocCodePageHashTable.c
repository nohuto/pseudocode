/*
 * XREFs of AllocCodePageHashTable @ 0x180017B4C
 * Callers:
 *     MultiByteToWideChar @ 0x180015E80 (MultiByteToWideChar.c)
 *     GET_CP_HASH_NODE @ 0x180017BD0 (GET_CP_HASH_NODE.c)
 *     WideCharToMultiByte @ 0x180041390 (WideCharToMultiByte.c)
 *     IsCPHashNodeLoaded @ 0x18005D0DC (IsCPHashNodeLoaded.c)
 *     IsDBCSLeadByteEx @ 0x1800A2080 (IsDBCSLeadByteEx.c)
 *     GetMacCodePage @ 0x1800A2670 (GetMacCodePage.c)
 * Callees:
 *     <none>
 */

PVOID AllocCodePageHashTable()
{
  PVOID Heap; // rbx

  Heap = 0LL;
  if ( !BasepIsSecureProcess )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    Heap = TblPtrs;
    if ( !TblPtrs )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x628uLL);
      TblPtrs = Heap;
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return Heap;
}
