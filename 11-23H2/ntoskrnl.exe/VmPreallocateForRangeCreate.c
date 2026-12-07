/*
 * XREFs of VmPreallocateForRangeCreate
 * Callers:
 *     <none>
 * Callees:
 *     VmpAllocateMemoryRanges
 *     VmpProcessContextSetup
 */

__int64 __fastcall VmPreallocateForRangeCreate(unsigned __int64 *a1, unsigned __int64 a2)
{
  _KPROCESS *Process; // rdi
  unsigned __int64 v4; // rbx
  __int64 result; // rax
  char *MemoryRanges; // rax

  Process = KeGetCurrentThread()->ApcState.Process;
  v4 = Process[2].Affinity.StaticBitmap[5];
  if ( !v4 )
  {
    result = VmpProcessContextSetup(a2);
    if ( (int)result < 0 )
    {
      return result;
    }
    v4 = Process[2].Affinity.StaticBitmap[5];
  }
  MemoryRanges = VmpAllocateMemoryRanges(1uLL);
  if ( !MemoryRanges )
  {
    return 3221225626LL;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(v4 + 80));
  *a1 = v4 ^ (unsigned __int64)MemoryRanges;
  return 0LL;
}
