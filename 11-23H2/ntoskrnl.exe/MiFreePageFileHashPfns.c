/*
 * XREFs of MiFreePageFileHashPfns
 * Callers:
 *     MiDeletePagefile
 *     MiScanPagefiles
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     MiFreePageFileHashPfn
 *     MiLockPageInline
 *     MiReturnCommit
 *     RtlpInterlockedFlushSList
 */

void __fastcall MiFreePageFileHashPfns(_SLIST_HEADER *a1)
{
  unsigned __int64 Region; // rbp
  unsigned __int64 v2; // rdi
  PSLIST_ENTRY v3; // rsi
  _SLIST_ENTRY *Next; // r15
  unsigned __int64 v5; // r14
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v9; // eax
  bool v10; // zf
  unsigned __int64 v11; // r8
  struct _KPRCB *v12; // r9
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v14; // eax

  Region = a1[15].Region;
  v2 = 0LL;
  v3 = RtlpInterlockedFlushSList(a1 + 5);
  if ( v3 )
  {
    do
    {
      Next = v3->Next;
      v5 = (unsigned __int8)MiLockPageInline((__int64)v3);
      MiFreePageFileHashPfn(0xAAAAAAAAAAAAAAABuLL * ((__int64)&v3[0x22000000000LL] >> 4));
      _InterlockedAnd64((volatile signed __int64 *)&v3[1].Next + 1, 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v5 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v9 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
          v10 = (v9 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v9;
          if ( v10 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v5);
      ++v2;
      v3 = Next;
    }
    while ( Next );
    if ( v2 )
    {
      MiReturnCommit(Region, v2);
      v11 = v2;
      if ( (unsigned __int16 *)Region != MiSystemPartition )
      {
        goto LABEL_23;
      }
      v12 = KeGetCurrentPrcb();
      CachedResidentAvailable = (int)v12->CachedResidentAvailable;
      if ( (_DWORD)CachedResidentAvailable == -1 )
      {
        goto LABEL_23;
      }
      if ( v2 + CachedResidentAvailable <= 0x100 )
      {
        do
        {
          if ( v2 >= 0x80000 )
          {
            break;
          }
          v14 = _InterlockedCompareExchange(
                  (volatile signed __int32 *)&v12->CachedResidentAvailable,
                  CachedResidentAvailable + v2,
                  CachedResidentAvailable);
          v10 = (_DWORD)CachedResidentAvailable == v14;
          LODWORD(CachedResidentAvailable) = v14;
          if ( v10 )
          {
            goto LABEL_24;
          }
        }
        while ( v14 != -1 && v2 + v14 <= 0x100 );
      }
      if ( (int)CachedResidentAvailable > 192
        && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                (volatile signed __int32 *)&v12->CachedResidentAvailable,
                                                192,
                                                CachedResidentAvailable) )
      {
        v11 = v2 + (int)CachedResidentAvailable - 192;
      }
      if ( v11 )
      {
LABEL_23:
        _InterlockedExchangeAdd64((volatile signed __int64 *)(Region + 17280), v11);
      }
LABEL_24:
      _InterlockedExchangeAdd64(&qword_140C6A2E8, -(__int64)v2);
    }
  }
}
