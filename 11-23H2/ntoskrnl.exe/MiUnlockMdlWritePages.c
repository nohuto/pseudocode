/*
 * XREFs of MiUnlockMdlWritePages
 * Callers:
 *     MiFlushComplete
 *     MiUnlockFlushMdl
 * Callees:
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MiCanBatchHardFaultPages
 *     MiCanBatchSystemCacheUnmapPages
 *     MiDecrementShareCount
 *     MiEnqueuePageList
 *     MiHardFaultPageRelease
 *     MiInsertPagesInList
 *     MiPfnReferenceCountIsZero
 *     MiReleaseWriteInProgressCharges
 *     MiReturnCommit
 */

__int64 __fastcall MiUnlockMdlWritePages(_DWORD *a1, int *a2)
{
  __int64 CurrentPrcb; // r8
  __int64 SchedulerAssist; // r9
  unsigned __int64 *v6; // r15
  __int64 v7; // rcx
  __int64 v8; // r13
  __int64 v9; // rax
  __int64 v10; // r14
  unsigned __int64 v11; // r13
  __int64 CurrentIrql; // rbx
  __int64 v13; // rdi
  unsigned __int64 v14; // r12
  int v15; // esi
  __int64 v16; // rbx
  char v17; // al
  bool v18; // zf
  char v19; // al
  int v20; // ecx
  __int64 result; // rax
  __int64 v22; // rdi
  __int64 v23; // rdx
  signed __int32 v24; // eax
  __int64 v25; // rdx
  unsigned __int8 v26; // cl
  __int64 v27; // rdx
  int CanBatchSystemCacheUnmapPages; // eax
  __int64 v29; // r9
  unsigned __int8 v30; // cl
  struct _KPRCB *v31; // rcx
  int v32; // edx
  unsigned __int8 v33; // cl
  struct _KPRCB *v34; // r9
  _DWORD *v35; // r8
  int v36; // eax
  __int16 v37; // [rsp+28h] [rbp-69h]
  _QWORD v38[14]; // [rsp+38h] [rbp-59h] BYREF
  int v39; // [rsp+F8h] [rbp+67h] BYREF
  __int64 v40; // [rsp+108h] [rbp+77h] BYREF
  __int64 v41; // [rsp+110h] [rbp+7Fh]

  memset(v38, 0, 0x68uLL);
  v6 = (unsigned __int64 *)(a1 + 12);
  v7 = (a1[8] + a1[11]) & 0xFFF;
  v8 = (unsigned int)a1[10] + 4095LL;
  v9 = (*a2 >> 31) & 0x43;
  LODWORD(v38[12]) = 1;
  v40 = v9;
  v38[2] = 0x3FFFFFFFFFLL;
  v38[3] = 0x3FFFFFFFFFLL;
  LODWORD(v38[1]) = 0;
  v10 = 0LL;
  v38[11] = 0LL;
  v11 = (unsigned __int64)(v7 + v8) >> 12;
  CurrentIrql = KeGetCurrentIrql();
  v41 = CurrentIrql;
  __writecr8(2uLL);
  v13 = LOBYTE(v38[11]) - 1LL;
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)CurrentIrql <= 0xFu )
  {
    SchedulerAssist = (__int64)KeGetCurrentPrcb()->SchedulerAssist;
    if ( (_BYTE)CurrentIrql == 2 )
    {
      LODWORD(v25) = 4;
    }
    else
    {
      v25 = (v13 << ((unsigned __int8)CurrentIrql + 1)) & 4;
    }
    CurrentPrcb = (unsigned int)v25 | *(_DWORD *)(SchedulerAssist + 20);
    *(_DWORD *)(SchedulerAssist + 20) = CurrentPrcb;
  }
  if ( v11 )
  {
    v37 = __ROL8__(1LL, (unsigned __int8)CurrentIrql + 1);
    while ( 1 )
    {
      v14 = *v6;
      v15 = v38[12];
      v16 = 48 * *v6 - 0x220000000000LL;
      if ( LODWORD(v38[12]) == 3 )
      {
LABEL_70:
        v20 = 1;
LABEL_15:
        if ( !v38[0] )
        {
          if ( (*(_BYTE *)(v16 + 34) & 0x10) != 0 )
          {
            LODWORD(v38[1]) = 3;
          }
          else
          {
            LODWORD(v38[1]) = 2;
          }
        }
        if ( v20 == 1 )
        {
          MiEnqueuePageList((__int64)v38, v14);
          goto LABEL_18;
        }
        MiInsertPagesInList((__int64)v38, 1);
        if ( v15 )
        {
          if ( v15 == 2 )
          {
            MiHardFaultPageRelease(&v40, v16);
          }
          else
          {
            MiReleaseWriteInProgressCharges(
              *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v16 + 40) >> 43) & 0x3FFLL)),
              1uLL,
              1LL,
              v29);
            MiPfnReferenceCountIsZero(v16, v14);
          }
        }
        else
        {
          MiDecrementShareCount(v16);
        }
        goto LABEL_76;
      }
      if ( v38[0] )
      {
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
        {
          MiInsertPagesInList((__int64)v38, 0);
          if ( !v38[0] )
          {
            goto LABEL_30;
          }
        }
      }
      else
      {
LABEL_30:
        v39 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v39);
          }
          while ( *(__int64 *)(v16 + 24) < 0 );
        }
      }
      if ( v15 != 1 )
      {
        switch ( v15 )
        {
          case 0:
            CanBatchSystemCacheUnmapPages = MiCanBatchSystemCacheUnmapPages(&v40, v16);
LABEL_64:
            v20 = CanBatchSystemCacheUnmapPages;
            if ( CanBatchSystemCacheUnmapPages )
            {
              goto LABEL_15;
            }
            goto LABEL_23;
          case 2:
            CanBatchSystemCacheUnmapPages = MiCanBatchHardFaultPages(&v40, v16);
            goto LABEL_64;
          case 3:
            goto LABEL_70;
        }
      }
      v17 = *(_BYTE *)(v16 + 34) & 0xF7;
      v18 = (v40 & 0x42) == 0;
      *(_BYTE *)(v16 + 34) = v17;
      if ( !v18 )
      {
        *(_BYTE *)(v16 + 34) = v17 | 0x10;
      }
      v18 = (*(_WORD *)(v16 + 32))-- == 1;
      if ( v18 )
      {
        if ( (*(_QWORD *)(v16 + 24) & 0x4000000000000000LL) != 0
          || (v19 = *(_BYTE *)(v16 + 35), (v19 & 0x40) != 0)
          || (v19 & 0x10) != 0 )
        {
          v20 = 2;
        }
        else
        {
          v20 = 1;
        }
        goto LABEL_15;
      }
LABEL_23:
      if ( v15 == 1 )
      {
        v22 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v16 + 40) >> 43) & 0x3FFLL));
        MiReturnCommit(v22, 1uLL, CurrentPrcb, SchedulerAssist);
        SchedulerAssist = 1LL;
        if ( (_UNKNOWN *)v22 != &MiSystemPartition )
        {
          goto LABEL_38;
        }
        CurrentPrcb = (__int64)KeGetCurrentPrcb();
        v23 = *(int *)(CurrentPrcb + 34460);
        if ( (_DWORD)v23 == -1 )
        {
          goto LABEL_38;
        }
        if ( (unsigned __int64)(v23 + 1) <= 0x100 )
        {
          do
          {
            v24 = _InterlockedCompareExchange((volatile signed __int32 *)(CurrentPrcb + 34460), v23 + 1, v23);
            v18 = (_DWORD)v23 == v24;
            LODWORD(v23) = v24;
            if ( v18 )
            {
              goto LABEL_76;
            }
          }
          while ( v24 != -1 && (unsigned __int64)(v24 + 1LL) <= 0x100 );
        }
        if ( (int)v23 > 192
          && (_DWORD)v23 == _InterlockedCompareExchange((volatile signed __int32 *)(CurrentPrcb + 34460), 192, v23) )
        {
          SchedulerAssist = (int)v23 - 192 + 1LL;
        }
        if ( SchedulerAssist )
        {
LABEL_38:
          SchedulerAssist = _InterlockedExchangeAdd64((volatile signed __int64 *)(v22 + 17280), SchedulerAssist);
        }
      }
LABEL_76:
      _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_18:
      if ( (++v10 & 0x3F) == 0 && KeShouldYieldProcessor() )
      {
        MiInsertPagesInList((__int64)v38, 0);
        if ( (_DWORD)KiIrqlFlags )
        {
          v30 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v30 <= 0xFu && (unsigned __int8)v41 <= 0xFu && v30 >= 2u )
          {
            v31 = KeGetCurrentPrcb();
            SchedulerAssist = (__int64)v31->SchedulerAssist;
            v32 = ~(unsigned __int16)-v37;
            v18 = (v32 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
            CurrentPrcb = (unsigned int)v32 & *(_DWORD *)(SchedulerAssist + 20);
            *(_DWORD *)(SchedulerAssist + 20) = CurrentPrcb;
            if ( v18 )
            {
              KiRemoveSystemWorkPriorityKick(v31);
            }
          }
        }
        __writecr8((unsigned __int8)v41);
        v26 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v26 <= 0xFu )
        {
          SchedulerAssist = (__int64)KeGetCurrentPrcb()->SchedulerAssist;
          if ( v26 == 2 )
          {
            LODWORD(v27) = 4;
          }
          else
          {
            v27 = (-1LL << (v26 + 1)) & 4;
          }
          CurrentPrcb = (unsigned int)v27 | *(_DWORD *)(SchedulerAssist + 20);
          *(_DWORD *)(SchedulerAssist + 20) = CurrentPrcb;
        }
      }
      ++v6;
      if ( !--v11 )
      {
        LOBYTE(CurrentIrql) = v41;
        v13 = -1LL;
        break;
      }
    }
  }
  MiInsertPagesInList((__int64)v38, 0);
  if ( (_DWORD)KiIrqlFlags )
  {
    v33 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v33 <= 0xFu && (unsigned __int8)CurrentIrql <= 0xFu && v33 >= 2u )
    {
      v34 = KeGetCurrentPrcb();
      v35 = v34->SchedulerAssist;
      v36 = ~(unsigned __int16)(v13 << ((unsigned __int8)CurrentIrql + 1));
      v18 = (v36 & v35[5]) == 0;
      v35[5] &= v36;
      if ( v18 )
      {
        KiRemoveSystemWorkPriorityKick(v34);
      }
    }
  }
  result = (unsigned __int8)CurrentIrql;
  __writecr8((unsigned __int8)CurrentIrql);
  return result;
}
