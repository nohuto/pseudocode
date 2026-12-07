/*
 * XREFs of RtlpHpVsChunkFree
 * Callers:
 *     RtlpHpVsContextFreeInternal
 * Callees:
 *     RtlpHpVsChunkAlignSplit
 *     RtlpHpVsChunkCoalesce
 *     RtlpHpVsChunkDecommit
 *     RtlpHpVsFreeChunkInsert
 *     RtlpHpVsSubsegmentCleanup
 */

unsigned __int64 __fastcall RtlpHpVsChunkFree(
        _RTL_RB_TREE *SRWLock,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char a4,
        __int64 a5)
{
  __int64 v5; // r12
  unsigned int i; // r14d
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  unsigned int v14; // [rsp+58h] [rbp+10h] BYREF

  v5 = a5;
  for ( i = 0; ; i = v14 )
  {
    a3 = RtlpHpVsChunkCoalesce(SRWLock, a2, a3, &v14);
    if ( v14 == *(unsigned __int16 *)(a2 + 32) )
    {
      RtlpHpVsSubsegmentCleanup((__int64)SRWLock, a2);
      return a2;
    }
    if ( v14 <= i || !(unsigned int)RtlpHpVsChunkDecommit((PRTL_SRWLOCK)SRWLock, a2, a3, a4, v5) )
    {
      break;
    }
  }
  if ( ((__int64)SRWLock[11].Root & 1) != 0 && ((a3 + 32) & 0xFFF) != 0 )
  {
    v12 = RtlpHpVsChunkAlignSplit(v11, a2, a3);
    if ( v12 )
    {
      RtlpHpVsFreeChunkInsert((__int64)SRWLock, a2, v12);
    }
  }
  RtlpHpVsFreeChunkInsert((__int64)SRWLock, a2, a3);
  return 0LL;
}
