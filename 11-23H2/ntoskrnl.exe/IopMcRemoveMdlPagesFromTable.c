/*
 * XREFs of IopMcRemoveMdlPagesFromTable
 * Callers:
 *     IopMcCreateBufferEntryMdl
 *     IopMcTryUnlockMdl
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     IopMcShouldYield
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     RtlAvlRemoveNode
 */

_DWORD *__fastcall IopMcRemoveMdlPagesFromTable(__int64 a1, PMDL a2)
{
  ULONG ByteOffset; // r8d
  __int64 ByteCount; // rdi
  unsigned __int64 v5; // rdi
  unsigned int v6; // esi
  KIRQL v7; // bl
  unsigned __int64 *v8; // rbp
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v12; // eax
  bool v13; // zf
  unsigned __int8 v14; // al
  struct _KPRCB *v15; // r9
  _DWORD *v16; // r8
  int v17; // eax
  _DWORD *result; // rax
  __int64 v19; // rcx
  int v20; // [rsp+40h] [rbp+8h] BYREF

  ByteOffset = a2->ByteOffset;
  ByteCount = a2->ByteCount;
  v20 = 0;
  v5 = ((unsigned __int64)(ByteOffset & 0xFFF) + ByteCount + 4095) >> 12;
  v6 = 0;
  v7 = ExAcquireSpinLockExclusive(&dword_140C5D744);
  if ( (_DWORD)v5 )
  {
    v8 = (unsigned __int64 *)(a1 + 96);
    do
    {
      if ( IopMcShouldYield(v6, v7) )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C5D744);
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v7 <= 0xFu && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v12 = ~(unsigned __int16)(-1LL << (v7 + 1));
            v13 = (v12 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v12;
            if ( v13 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(v7);
        KeYieldProcessorEx(&v20);
        v7 = ExAcquireSpinLockExclusive(&dword_140C5D744);
      }
      RtlAvlRemoveNode((unsigned __int64 *)&qword_140C5D748, v8);
      ++v6;
      v8 += 4;
    }
    while ( v6 < (unsigned int)v5 );
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C5D744);
  if ( (_DWORD)KiIrqlFlags )
  {
    v14 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v14 <= 0xFu && v7 <= 0xFu && v14 >= 2u )
    {
      v15 = KeGetCurrentPrcb();
      v16 = v15->SchedulerAssist;
      v17 = ~(unsigned __int16)(-1LL << (v7 + 1));
      v13 = (v17 & v16[5]) == 0;
      v16[5] &= v17;
      if ( v13 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v15);
      }
    }
  }
  result = (_DWORD *)v7;
  __writecr8(v7);
  if ( (_DWORD)v5 )
  {
    result = (_DWORD *)(a1 + 120);
    v19 = (unsigned int)v5;
    do
    {
      *result = -2;
      result += 8;
      --v19;
    }
    while ( v19 );
  }
  *(_QWORD *)(a1 + 88) = 0LL;
  return result;
}
