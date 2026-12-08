/*
 * XREFs of MiChangePageAttributeContiguous
 * Callers:
 *     MiAllocateLargeZeroPages
 *     MiChangePageAttributeLargeFreeZeroPage
 *     MiDemoteLocalLargePage
 *     MiGetFastLargePages
 *     MiReleaseLargePageAllocationLocks
 *     MiZeroAndConvertPage
 *     MiZeroAndReleasePages
 * Callees:
 *     KeInvalidateAllCaches
 *     KeShouldYieldProcessor
 *     KiRemoveSystemWorkPriorityKick
 *     MiAbortCombineScan
 *     MiFlushCacheForAttributeChange
 *     MiFlushEntireTbDueToAttributeChange
 *     MiLockPageInline
 *     MiPfnZeroingNeeded
 *     MiSetOriginalPtePfnFromFreeList
 */

unsigned __int64 __fastcall MiChangePageAttributeContiguous(__int64 a1, __int64 a2, int a3, char a4)
{
  int v4; // r12d
  BOOL v5; // edi
  unsigned __int64 result; // rax
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rbx
  unsigned __int8 v10; // r13
  unsigned __int64 v11; // rsi
  int v12; // r15d
  int v13; // edx
  unsigned __int64 v14; // rbp
  unsigned int v15; // ecx
  char v16; // al
  unsigned int v17; // ecx
  _SLIST_ENTRY *v18; // rcx
  LOGICAL ShouldYieldProcessor; // eax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v23; // eax
  bool v24; // zf
  int v25; // [rsp+20h] [rbp-68h]
  unsigned __int64 v26; // [rsp+28h] [rbp-60h]
  unsigned __int64 v27; // [rsp+30h] [rbp-58h]
  unsigned __int64 v28; // [rsp+38h] [rbp-50h]
  int v29; // [rsp+98h] [rbp+10h]

  v25 = a4 & 1;
  v4 = a3;
  v5 = (a4 & 2) == 0;
  result = 48 * a1 - 0x220000000000LL;
  v7 = 0LL;
  v8 = result + 48 * a2;
  v28 = result;
  v27 = v8;
  v9 = result;
  v10 = 17;
  if ( result < v8 )
  {
    do
    {
      v11 = v7;
      v29 = v7;
      v12 = 1;
      v26 = v9;
      do
      {
        if ( v11 )
        {
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
          {
            break;
          }
        }
        else
        {
          v10 = MiLockPageInline(v9);
          LODWORD(v7) = 0;
        }
        if ( (*(_BYTE *)(v9 + 34) & 0xC0) != 0xC0 )
        {
          v12 = v7;
        }
        MiAbortCombineScan(v9);
        v7 = 0LL;
        if ( v5 && !v25 && MiPfnZeroingNeeded(v9, v4) )
        {
          v5 = v7;
        }
        ++v11;
        v9 += 48LL;
        if ( v10 < 2u && (v11 & 0x3F) == 0 )
        {
          ShouldYieldProcessor = KeShouldYieldProcessor();
          v7 = 0LL;
          if ( ShouldYieldProcessor )
          {
            break;
          }
        }
      }
      while ( v9 < v8 );
      if ( v12 )
      {
        v13 = v29;
      }
      else
      {
        MiFlushEntireTbDueToAttributeChange();
        if ( v11 < (unsigned int)dword_140C65BCC || v4 == 1 )
        {
          v13 = v29;
        }
        else
        {
          ++dword_140C65BC4;
          KeInvalidateAllCaches();
          v13 = 1;
          v29 = 1;
        }
        v7 = 0LL;
      }
      v9 = v26;
      v14 = v7;
      if ( v11 )
      {
        do
        {
          v15 = *(unsigned __int8 *)(v9 + 34);
          v16 = ((_BYTE)v4 << 6) | v15 & 0x3F;
          v17 = v15 >> 6;
          *(_BYTE *)(v9 + 34) = v16;
          if ( !v13 && !v12 && v17 == 1 && a3 != 1 )
          {
            ++dword_140C65BC8;
            MiFlushCacheForAttributeChange(
              0xAAAAAAAAAAAAAAABuLL * ((__int64)(v9 + 0x220000000000LL) >> 4),
              1LL,
              a3,
              0LL);
            v13 = v29;
            v7 = 0LL;
          }
          *(_QWORD *)(v9 + 24) &= 0xC7FFFFFFFFFFFFFFuLL;
          if ( v14 < v11 - 1 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          v9 += 48LL;
          ++v14;
        }
        while ( v14 < v11 );
        v8 = v27;
        v4 = a3;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v9 - 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v10 <= 0xFu && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v23 = ~(unsigned __int16)(-1LL << (v10 + 1));
          v24 = (v23 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v23;
          if ( v24 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
          v7 = 0LL;
        }
      }
      __writecr8(v10);
    }
    while ( v9 < v8 );
    result = v28;
  }
  v18 = (_SLIST_ENTRY *)(result + 16);
  if ( !v5 )
  {
    return MiSetOriginalPtePfnFromFreeList(v18);
  }
  v18->Next = (_SLIST_ENTRY *)((unsigned __int64)v18->Next & 0xFFFFFFFFFFFFFC1FuLL);
  return result;
}
