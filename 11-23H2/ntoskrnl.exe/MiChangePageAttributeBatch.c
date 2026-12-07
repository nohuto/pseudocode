/*
 * XREFs of MiChangePageAttributeBatch
 * Callers:
 *     MiChangeAwePageAttributes
 *     MiConvertContiguousPages
 *     MiFindLargePageMemory
 *     MiFreeSlabEntry
 *     MiGetPageChain
 *     MiInitializeMdlOneNodeBatchPages
 *     MiPerformFinalZeroing
 *     MiSwitchToTransition
 * Callees:
 *     KeInvalidateAllCaches
 *     KeShouldYieldProcessor
 *     KiRemoveSystemWorkPriorityKick
 *     MiAbortCombineScan
 *     MiFlushCacheForAttributeChange
 *     MiFlushEntireTbDueToAttributeChange
 *     MiLockPageInline
 */

void __fastcall MiChangePageAttributeBatch(unsigned __int64 CurrentIrql, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rbx
  int v4; // r13d
  unsigned __int64 v5; // rsi
  unsigned __int8 v6; // r15
  __int64 v7; // r12
  unsigned __int64 v8; // rbp
  int v9; // r14d
  __int64 v10; // rdi
  unsigned __int64 v11; // rdi
  unsigned int v12; // r11d
  unsigned __int64 v13; // r13
  unsigned int v14; // ecx
  char v15; // al
  unsigned int v16; // ecx
  unsigned __int64 *v17; // rax
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  bool v20; // zf
  char v21; // [rsp+70h] [rbp+8h]
  int v22; // [rsp+78h] [rbp+10h]
  unsigned int v23; // [rsp+88h] [rbp+20h]

  if ( CurrentIrql )
  {
    v22 = a2;
    v3 = a3;
    v4 = a2;
    v5 = CurrentIrql;
    v6 = 17;
    v7 = 0LL;
    do
    {
      v8 = 0LL;
      v23 = 0;
      v9 = 1;
      v10 = v5;
      do
      {
        if ( v8 )
        {
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
          {
            break;
          }
        }
        else
        {
          v6 = MiLockPageInline(v10);
        }
        if ( (*(_BYTE *)(v10 + 34) & 0xC0) != 0xC0 )
        {
          v9 = 0;
        }
        MiAbortCombineScan(v10);
        ++v8;
        if ( v6 < 2u && (v8 & 0x3F) == 0 && KeShouldYieldProcessor() )
        {
          break;
        }
        v10 = *(_QWORD *)(v10 + 16);
      }
      while ( v10 );
      if ( v9
        || (MiFlushEntireTbDueToAttributeChange(CurrentIrql, a2, a3), v8 < (unsigned int)dword_140C65BCC)
        || v4 == 1 )
      {
        v11 = v5;
        LODWORD(a3) = 0;
      }
      else
      {
        ++dword_140C65BC4;
        KeInvalidateAllCaches();
        LODWORD(a3) = 1;
        v11 = v5;
        v23 = 1;
      }
      v12 = v6 + 1;
      LOBYTE(a2) = (_BYTE)v4 << 6;
      v21 = (_BYTE)v4 << 6;
      do
      {
        v13 = v11;
        v14 = *(unsigned __int8 *)(v11 + 34);
        v15 = a2 | v14 & 0x3F;
        v16 = v14 >> 6;
        *(_BYTE *)(v11 + 34) = v15;
        if ( !(_DWORD)a3 && !v9 && v16 == 1 && v22 != 1 )
        {
          ++dword_140C65BC8;
          MiFlushCacheForAttributeChange(
            0xAAAAAAAAAAAAAAABuLL * ((__int64)(v11 + 0x220000000000LL) >> 4),
            1LL,
            v22,
            0LL);
          v12 = v6 + 1;
        }
        CurrentIrql = 0xC7FFFFFFFFFFFFFFuLL;
        *(_QWORD *)(v11 + 24) &= 0xC7FFFFFFFFFFFFFFuLL;
        ++v7;
        _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v7 == v8 )
        {
          if ( (_DWORD)KiIrqlFlags )
          {
            CurrentIrql = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
              && (unsigned __int8)CurrentIrql <= 0xFu
              && v6 <= 0xFu
              && (unsigned __int8)CurrentIrql >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              CurrentIrql = v12;
              SchedulerAssist = CurrentPrcb->SchedulerAssist;
              a2 = ~(unsigned __int16)(-1LL << v12);
              v20 = ((unsigned int)a2 & SchedulerAssist[5]) == 0;
              SchedulerAssist[5] &= a2;
              if ( v20 )
              {
                KiRemoveSystemWorkPriorityKick(CurrentPrcb);
              }
            }
          }
          __writecr8(v6);
          v17 = (unsigned __int64 *)(v11 + 16);
          v11 = 0LL;
          v5 = *v17;
        }
        else
        {
          v11 = *(_QWORD *)(v11 + 16);
          v17 = (unsigned __int64 *)(v13 + 16);
        }
        if ( v3 != -1LL )
        {
          *v17 = v3;
        }
        LOBYTE(a2) = v21;
        v12 = v6 + 1;
        a3 = v23;
      }
      while ( v11 );
      v4 = v22;
      v7 = 0LL;
    }
    while ( v5 );
  }
}
