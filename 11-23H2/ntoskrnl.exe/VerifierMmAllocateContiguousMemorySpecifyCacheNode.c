/*
 * XREFs of VerifierMmAllocateContiguousMemorySpecifyCacheNode
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     VerifierBugCheckIfAppropriate
 *     VfFaultsInjectResourceFailure
 *     VfFillAllocatedMemory
 *     ViTargetTrackContiguousMemory
 */

__int64 __fastcall VerifierMmAllocateContiguousMemorySpecifyCacheNode(
        ULONG_PTR BugCheckParameter3,
        __int64 a2,
        ULONG_PTR a3,
        __int64 a4,
        int a5,
        int a6)
{
  int v11; // ebp
  void *v12; // rax
  __int64 v13; // rbx
  unsigned __int64 retaddr; // [rsp+48h] [rbp+0h]

  if ( (unsigned int)VfFaultsInjectResourceFailure(0) )
  {
    return 0LL;
  }
  if ( a5 == 1 )
  {
    v11 = (MmVerifierData & 0x2000000) != 0 ? 4 : 64;
  }
  else
  {
    v11 = 516;
    if ( a5 == 2 )
    {
      v11 = 1028;
    }
  }
  if ( (MmVerifierData & 0x4000000) != 0 && a3 < 0x100000000LL )
  {
    VerifierBugCheckIfAppropriate(0xC4u, 0x141uLL, a3, BugCheckParameter3, 0LL);
  }
  v12 = (void *)((__int64 (__fastcall *)(ULONG_PTR, __int64, ULONG_PTR, __int64, int, int))pXdvMmAllocateContiguousNodeMemory)(
                  BugCheckParameter3,
                  a2,
                  a3,
                  a4,
                  v11,
                  a6);
  v13 = (__int64)v12;
  if ( v12 )
  {
    VfFillAllocatedMemory(v12, BugCheckParameter3);
    if ( (MmVerifierData & 8) != 0 )
    {
      ViTargetTrackContiguousMemory(retaddr, v13, BugCheckParameter3);
    }
  }
  return v13;
}
