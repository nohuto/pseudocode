/*
 * XREFs of MiUpdateLargePageBitMap
 * Callers:
 *     MiActOnPartitionNodePages
 *     MiAddPhysicalMemory
 *     MiCreateBootSlabEntries
 *     MiCreateEnclaveRegions
 *     MiDeleteSubsectionLargePages
 *     MiDemotePfnListChain
 *     MiDemoteSlabEntry
 *     MiDemoteValidLargePageOneLevel
 *     MiFindContiguousPagesEx
 *     MiFindLargeNodePage
 *     MiFreeContiguousLargePageRun
 *     MiFreeContiguousPages
 *     MiFreeLargePageMemory
 *     MiFreeLargeZeroPages
 *     MiFreeMdlPageRun
 *     MiGetFastLargePages
 *     MiInitializeDynamicPfns
 *     MiLinkPoolCommitChain
 *     MiMarkLargePagePte
 *     MiMarkLargePageRanges
 *     MiRebuildLargePage
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     RtlClearBitsEx
 *     RtlSetBitsEx
 */

void __fastcall MiUpdateLargePageBitMap(
        unsigned __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned __int64 v6; // r8
  unsigned __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // r13
  int v11; // r15d
  unsigned __int64 *v12; // r14
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // rbx
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rbp
  unsigned __int64 v18; // rsi
  unsigned __int8 v19; // al
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r15
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // r11
  __int64 *v25; // rsi
  unsigned __int64 OldIrql; // rbx
  unsigned __int64 v27; // rcx
  bool i; // zf
  unsigned __int64 v29; // r10
  unsigned __int8 v30; // al
  unsigned __int64 v31; // rcx
  __int64 v32; // r10
  bool k; // zf
  bool v34; // zf
  unsigned __int64 v35; // rcx
  __int64 v36; // r9
  bool j; // zf
  __int64 v38; // rdx
  __int64 v39; // rsi
  bool m; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v44; // eax
  unsigned __int64 v45; // [rsp+20h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-50h] BYREF
  int v48; // [rsp+90h] [rbp+18h]

  v6 = a2;
  v8 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 < 0x200 )
  {
    return;
  }
  v9 = a5;
  LODWORD(v10) = 2;
  v11 = 0;
  v48 = 0;
  while ( 1 )
  {
    v10 = (unsigned int)(v10 - 1);
    v12 = (unsigned __int64 *)(16LL * (unsigned int)v10 + v8 + 16008);
    if ( !*v12 )
    {
      break;
    }
    v13 = MiLargePageSizes[v10];
    v45 = v13;
    v14 = v6 / v13;
    v15 = ~(v13 - 1);
    v16 = (v15 & (a3 + v13 + v6 - 1)) / v13;
    v8 = (v15 & (a3 + v13 + v6 - 1)) % v13;
    v17 = v16;
    v18 = v16 - v6 / v13;
    if ( (_DWORD)v9 )
    {
      goto LABEL_11;
    }
    if ( !a4 )
    {
      if ( v14 >= *v12 )
      {
        goto LABEL_30;
      }
      if ( v18 <= 1 )
      {
        if ( v18 == 1 )
        {
          v8 = (v6 / v13) & 0x3F;
          v19 = !_bittest64((const signed __int64 *)(v12[1] + 8 * (v14 >> 6)), v8);
          goto LABEL_10;
        }
        goto LABEL_30;
      }
      if ( *v12 - v14 < v18 )
      {
        goto LABEL_30;
      }
      v27 = v12[1];
      v6 = v27 + 8 * (v14 >> 6);
      v9 = *(_QWORD *)v6;
      v8 = v27 + 8 * ((v16 - 1) >> 6);
      if ( v6 != v8 )
      {
        for ( i = (v9 & (-1LL << v14)) == 0; i; i = *(_QWORD *)v6 == 0LL )
        {
          v6 += 8LL;
          if ( v6 == v8 )
          {
            v8 = 0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v16 - 1);
            v34 = (v8 & *(_QWORD *)v6) == 0;
            goto LABEL_46;
          }
        }
LABEL_30:
        v19 = 0;
        goto LABEL_10;
      }
      v8 = 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v18) << v14;
      v34 = (v9 & v8) == 0;
LABEL_46:
      v19 = v34;
      goto LABEL_10;
    }
    if ( v14 >= *v12 )
    {
      goto LABEL_30;
    }
    if ( v18 > 1 )
    {
      if ( *v12 - v14 < v18 )
      {
        goto LABEL_30;
      }
      v35 = v12[1];
      v6 = v35 + 8 * (v14 >> 6);
      v36 = *(_QWORD *)v6;
      v8 = v35 + 8 * ((v16 - 1) >> 6);
      if ( v6 != v8 )
      {
        v9 = (-1LL << v14) & v36;
        for ( j = v9 == -1LL << v14; j; j = *(_QWORD *)v6 == -1LL )
        {
          v6 += 8LL;
          if ( v6 == v8 )
          {
            v8 = 0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v16 - 1);
            v34 = (*(_QWORD *)v6 & v8) == v8;
            goto LABEL_46;
          }
        }
        goto LABEL_30;
      }
      v8 = 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v18) << v14;
      v9 = v8 & v36;
      v34 = v9 == v8;
      goto LABEL_46;
    }
    if ( v18 != 1 )
    {
      goto LABEL_30;
    }
    v8 = (v6 / v13) & 0x3F;
    v19 = _bittest64((const signed __int64 *)(v12[1] + 8 * (v14 >> 6)), v8);
LABEL_10:
    if ( v19 )
    {
      break;
    }
LABEL_11:
    if ( !v11 )
    {
      v48 = 1;
      KeAcquireInStackQueuedSpinLock(&qword_140C66DC0, &LockHandle);
    }
    if ( a4 )
    {
      RtlSetBitsEx((__int64)v12, v14, v18);
    }
    else
    {
      RtlClearBitsEx((__int64)v12, v14, v18);
    }
    if ( !(_DWORD)v10 )
    {
      break;
    }
    v20 = MiLargePageSizes[(unsigned int)(v10 - 1)] / v45;
    v8 = MiLargePageSizes[(unsigned int)(v10 - 1)] % v45;
    v9 = v20;
    v21 = ~(v20 - 1);
    v22 = v21 & (v20 + v17 - 1);
    v23 = v21 & v14;
    v24 = v22 - v23;
    if ( a4 )
    {
      if ( v23 >= *v12 )
      {
        goto LABEL_21;
      }
      if ( v20 > 1 )
      {
        if ( *v12 - v23 < v20 )
        {
          goto LABEL_21;
        }
        v25 = (__int64 *)(v12 + 1);
        v31 = v12[1];
        v6 = v31 + 8 * (v23 >> 6);
        v32 = *(_QWORD *)v6;
        v8 = v31 + 8 * ((v23 + v20 - 1) >> 6);
        if ( v6 == v8 )
        {
          v8 = 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v20) << v23;
          if ( (v8 & v32) != v8 )
          {
            goto LABEL_21;
          }
        }
        else
        {
          for ( k = ((-1LL << v23) & v32) == -1LL << v23; k; k = *(_QWORD *)v6 == -1LL )
          {
            v6 += 8LL;
            if ( v6 == v8 )
            {
              v8 = 0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v23 + (unsigned __int8)v20 - 1);
              if ( (v8 & *(_QWORD *)v6) != v8 )
              {
                break;
              }
              goto LABEL_32;
            }
          }
LABEL_21:
          v24 -= v20;
          if ( !v24 )
          {
            break;
          }
          v23 += v20;
          v25 = (__int64 *)(v12 + 1);
        }
      }
      else
      {
        if ( v20 != 1 )
        {
          goto LABEL_21;
        }
        v25 = (__int64 *)(v12 + 1);
        v8 = v23 & 0x3F;
        if ( !_bittest64((const signed __int64 *)(v12[1] + 8 * (v23 >> 6)), v8) )
        {
          goto LABEL_21;
        }
      }
LABEL_32:
      v29 = v22 - v20;
      if ( v22 - v20 < *v12 )
      {
        if ( v20 > 1 )
        {
          if ( *v12 - v29 >= v20 )
          {
            v38 = *v25;
            v6 = *v25 + 8 * (v29 >> 6);
            v39 = *(_QWORD *)v6;
            v8 = v38 + 8 * ((unsigned __int64)(v22 - 1) >> 6);
            if ( v6 == v8 )
            {
              v8 = 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v20) << v29;
              v30 = (v8 & v39) == v8;
              goto LABEL_36;
            }
            for ( m = ((-1LL << v29) & v39) == -1LL << v29; m; m = *(_QWORD *)v6 == -1LL )
            {
              v6 += 8LL;
              if ( v6 == v8 )
              {
                v8 = 0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v22 - 1);
                if ( (v8 & *(_QWORD *)v6) == v8 )
                {
                  goto LABEL_37;
                }
                break;
              }
            }
          }
        }
        else if ( v20 == 1 )
        {
          v30 = _bittest64((const signed __int64 *)(*v25 + 8 * (v29 >> 6)), ((_BYTE)v22 - 1) & 0x3F);
LABEL_36:
          if ( v30 )
          {
            goto LABEL_37;
          }
        }
      }
      v24 -= v9;
      if ( !v24 )
      {
        break;
      }
    }
LABEL_37:
    v11 = v48;
    v6 = v45 * v23;
    a3 = v45 * v24;
    v8 = a1;
    v9 = a4;
  }
  if ( v48 )
  {
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v8, v6, v9);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v44 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        i = (v44 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v44;
        if ( i )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
  }
}
