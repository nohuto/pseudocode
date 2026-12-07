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
  __int64 Region; // rbp
  unsigned __int64 v2; // rdi
  PSLIST_ENTRY v3; // rsi
  _SLIST_ENTRY *Next; // r15
  unsigned __int64 v5; // r14
  __int64 v6; // r8
  __int64 SchedulerAssist; // r9
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  int v10; // eax
  bool v11; // zf
  unsigned __int64 v12; // r8
  struct _KPRCB *v13; // r9
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v15; // eax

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
          SchedulerAssist = (__int64)CurrentPrcb->SchedulerAssist;
          v10 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
          v11 = (v10 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
          v6 = (unsigned int)v10 & *(_DWORD *)(SchedulerAssist + 20);
          *(_DWORD *)(SchedulerAssist + 20) = v6;
          if ( v11 )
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
      MiReturnCommit(Region, v2, v6, SchedulerAssist);
      v12 = v2;
      if ( (unsigned __int16 *)Region != MiSystemPartition )
      {
        goto LABEL_23;
      }
      v13 = KeGetCurrentPrcb();
      CachedResidentAvailable = (int)v13->CachedResidentAvailable;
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
          v15 = _InterlockedCompareExchange(
                  (volatile signed __int32 *)&v13->CachedResidentAvailable,
                  CachedResidentAvailable + v2,
                  CachedResidentAvailable);
          v11 = (_DWORD)CachedResidentAvailable == v15;
          LODWORD(CachedResidentAvailable) = v15;
          if ( v11 )
          {
            goto LABEL_24;
          }
        }
        while ( v15 != -1 && v2 + v15 <= 0x100 );
      }
      if ( (int)CachedResidentAvailable > 192
        && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                (volatile signed __int32 *)&v13->CachedResidentAvailable,
                                                192,
                                                CachedResidentAvailable) )
      {
        v12 = v2 + (int)CachedResidentAvailable - 192;
      }
      if ( v12 )
      {
LABEL_23:
        _InterlockedExchangeAdd64((volatile signed __int64 *)(Region + 17280), v12);
      }
LABEL_24:
      _InterlockedExchangeAdd64(&qword_140C6A2E8, -(__int64)v2);
    }
  }
}
