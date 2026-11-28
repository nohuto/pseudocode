/*
 * XREFs of sub_1800416BC @ 0x1800416BC
 * Callers:
 *     IsValidCodePage @ 0x18003A1D0 (IsValidCodePage.c)
 *     GetCPHashNode @ 0x1800413D0 (GetCPHashNode.c)
 * Callees:
 *     <none>
 */

PVOID sub_1800416BC()
{
  PVOID Heap; // rbx

  Heap = 0LL;
  if ( !byte_180381F88 )
  {
    RtlAcquireSRWLockExclusive(&SRWLock);
    Heap = qword_1803835F0;
    if ( !qword_1803835F0 )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x628uLL);
      qword_1803835F0 = Heap;
    }
    RtlReleaseSRWLockExclusive(&SRWLock);
  }
  return Heap;
}
