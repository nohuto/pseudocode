/*
 * XREFs of VerifierMmAllocatePagesForMdlEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     VerifierBugCheckIfAppropriate
 *     VfFaultsInjectResourceFailure
 *     VfFillAllocatePagesForMdl
 *     ViMmValidateIrql
 *     ViTargetAddToCounter
 */

struct _MDL *__fastcall VerifierMmAllocatePagesForMdlEx(
        __int64 a1,
        ULONG_PTR a2,
        __int64 a3,
        ULONG_PTR a4,
        int a5,
        int a6)
{
  struct _MDL *v11; // rax
  struct _MDL *v12; // rbx
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  ViMmValidateIrql((MmVerifierData & 0x20000) != 0);
  if ( (unsigned int)VfFaultsInjectResourceFailure(0) )
  {
    return 0LL;
  }
  if ( (MmVerifierData & 0x4000000) != 0 && a2 < 0x100000000LL )
  {
    VerifierBugCheckIfAppropriate(0xC4u, 0x141uLL, a2, a4, 0LL);
  }
  v11 = (struct _MDL *)((__int64 (__fastcall *)(__int64, ULONG_PTR, __int64, ULONG_PTR, int, int))pXdvMmAllocatePagesForMdlEx)(
                         a1,
                         a2,
                         a3,
                         a4,
                         a5,
                         a6);
  v12 = v11;
  if ( v11 )
  {
    VfFillAllocatePagesForMdl(v11, a5, a6);
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      ViTargetAddToCounter(retaddr, 232LL, 0xF0u, v12->ByteCount);
    }
  }
  return v12;
}
