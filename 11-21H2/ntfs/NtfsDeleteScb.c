/*
 * XREFs of NtfsDeleteScb @ 0x1C0126830
 * Callers:
 *     NtfsRemoveScb @ 0x1C0127278 (NtfsRemoveScb.c)
 *     NtfsDeleteVcb @ 0x1C015C698 (NtfsDeleteVcb.c)
 *     NtfsPerformHotFix @ 0x1C0217B70 (NtfsPerformHotFix.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0256484 (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfCreateBackupFileInternal @ 0x1C026AFB8 (TxfCreateBackupFileInternal.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsFreeScbAttributeName @ 0x1C001B1B4 (NtfsFreeScbAttributeName.c)
 *     FsLibUninitializeRangeLock @ 0x1C001B200 (FsLibUninitializeRangeLock.c)
 *     NtfsDeleteEncryptionContext @ 0x1C001B288 (NtfsDeleteEncryptionContext.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C001B2D8 (NtfsUninitializeNtfsMcb.c)
 *     McTemplateU0pdpw_EtwWriteTransfer @ 0x1C003C63A (McTemplateU0pdpw_EtwWriteTransfer.c)
 *     NtfsProcessRollbackStruct @ 0x1C00F7AC0 (NtfsProcessRollbackStruct.c)
 *     NtfsRemoveHashEntry @ 0x1C01266C8 (NtfsRemoveHashEntry.c)
 *     NtfsFullDeleteLcb @ 0x1C01273B0 (NtfsFullDeleteLcb.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     NtfsDeleteReservedBitmap @ 0x1C01580A4 (NtfsDeleteReservedBitmap.c)
 *     TxfDereferenceTxfScb @ 0x1C0175D18 (TxfDereferenceTxfScb.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C0188F28 (NtfsUninitializeRecordAllocation.c)
 */

void __fastcall NtfsDeleteScb(__int64 a1, __int64 *a2)
{
  __int64 v3; // r12
  __int64 v4; // rbp
  __int64 v5; // rax
  __int64 v6; // r8
  struct _ERESOURCE *v7; // rsi
  _QWORD *v8; // rdx
  __int16 v9; // r14
  _QWORD *NextChildScb; // r10
  __int64 v11; // r10
  _WORD *v12; // rcx
  __int64 v13; // rax
  _LIST_ENTRY *Flink; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  _WORD *v17; // rax
  _WORD *v18; // rcx
  __int64 v19; // rdx
  _WORD *v20; // rax
  FILE_LOCK *v21; // rcx
  void *v22; // rcx
  _WORD *v23; // r13
  _QWORD *v24; // rax
  _QWORD *v25; // rdx
  __int64 v26; // rdx
  _WORD *v27; // rbx
  __int64 v28; // rbx
  _WORD *v29; // rax
  _QWORD *v30; // rax
  __int64 v31; // rbx
  unsigned int v32; // ebp
  int v33; // r15d
  _DWORD *v34; // r14
  unsigned __int64 v35; // rax
  __int64 v36; // r12
  _QWORD *v37; // rsi
  __int64 v38; // rcx
  _QWORD **v39; // rsi
  _QWORD *v40; // rax
  __int64 v41; // r8
  void *v42; // rcx
  _QWORD *i; // rax
  __int64 v44; // r8
  __int64 v45; // rax
  unsigned __int16 *v46; // rax
  __int64 v47; // rcx
  unsigned __int16 *v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // rcx
  _DWORD *v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rdx
  __int16 v57; // ax
  __int64 v58; // [rsp+40h] [rbp-58h]
  __int16 v60; // [rsp+A8h] [rbp+10h]
  _QWORD *v61; // [rsp+B0h] [rbp+18h] BYREF
  _QWORD *v62; // [rsp+B8h] [rbp+20h]

  v3 = a1;
  v4 = *(_QWORD *)(*a2 + 176);
  v5 = *a2 + 160;
  v58 = v4;
  v6 = *(_QWORD *)v5;
  v7 = *(struct _ERESOURCE **)(v4 + 96);
  if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 || (v8 = *(_QWORD **)(*a2 + 168), *v8 != v5) )
    __fastfail(3u);
  *v8 = v6;
  *(_QWORD *)(v6 + 8) = v8;
  *(_QWORD *)(*a2 + 168) = MmBadPointer;
  *(_QWORD *)(*a2 + 160) = *(_QWORD *)(*a2 + 168);
  v9 = *(_WORD *)*a2;
  v60 = v9;
  if ( *(_DWORD *)(*a2 + 248) == 176 && (*(_DWORD *)(v4 + 176) & 0x10000000) != 0 )
  {
    NextChildScb = NtfsGetNextChildScb(v4, 0LL, 1);
    if ( NextChildScb )
    {
      while ( *((_DWORD *)NextChildScb + 62) != 160 )
      {
        NextChildScb = NtfsGetNextChildScb(v4, (__int64)NextChildScb, 1);
        if ( !NextChildScb )
          goto LABEL_11;
      }
      NtfsUninitializeRecordAllocation(NextChildScb + 72);
      *(_BYTE *)(v11 + 726) = 0;
    }
  }
LABEL_11:
  v12 = (_WORD *)*a2;
  v13 = *(_QWORD *)(*a2 + 280);
  if ( v13 && *(_DWORD *)(v13 + 4) )
  {
    ExAcquireResourceSharedLite(v7 + 8, 1u);
    Flink = v7[10].SystemResourcesList.Flink;
    v15 = *(unsigned int *)(*(_QWORD *)(*a2 + 280) + 4LL);
    if ( (BYTE6(Flink->Flink) & 1) != 0 )
      v16 = (__int64)&Flink[1].Blink + ((_DWORD)v15 - 1) * (unsigned int)LOWORD(Flink->Flink);
    else
      v16 = (__int64)Flink + v15;
    *(_QWORD *)(*(_QWORD *)(v16 + 32) + 24LL) = 0LL;
    v17 = (_WORD *)*a2;
    if ( *(_QWORD *)(*a2 + 264) )
    {
      *(_BYTE *)(*(_QWORD *)(v16 + 32) + 20LL) = 1;
      v17 = (_WORD *)*a2;
    }
    *((_QWORD *)v17 + 33) = 0LL;
    ExReleaseResourceLite(v7 + 8);
    v12 = (_WORD *)*a2;
  }
  NtfsUninitializeNtfsMcb((__int64)(v12 + 192));
  v18 = (_WORD *)*a2;
  if ( v9 == 1798 )
  {
    FsRtlUninitializeLargeMcb((PLARGE_MCB)(v18 + 312));
    FsRtlUninitializeLargeMcb((PLARGE_MCB)(*a2 + 656));
  }
  else
  {
    FsRtlUninitializeOplock((POPLOCK)v18 + 11);
    if ( v9 == 1797 )
    {
      v20 = (_WORD *)*a2;
      v21 = *(FILE_LOCK **)(*a2 + 568);
      if ( v21 )
      {
        FsRtlFreeFileLock(v21);
        v20 = (_WORD *)*a2;
      }
      v22 = (void *)*((_QWORD *)v20 + 76);
      if ( v22 )
      {
        ExFreePoolWithTag(v22, 0);
        *(_QWORD *)(*a2 + 608) = 0LL;
      }
    }
    else
    {
      while ( 1 )
      {
        v23 = (_WORD *)*a2;
        v24 = (_QWORD *)(*a2 + 624);
        v25 = (_QWORD *)*v24;
        if ( (_QWORD *)*v24 == v24 )
          break;
        v61 = v25 - 1;
        NtfsFullDeleteLcb(0LL, v25[2], &v61);
      }
      if ( *((_QWORD *)v23 + 81) )
      {
        FsRtlAcquireHeaderMutex(v23 + 56, v23 + 76);
        v27 = (_WORD *)*((_QWORD *)v23 + 78);
        if ( v27 != v23 + 312 )
        {
          v28 = (__int64)(v27 - 4);
          do
          {
            if ( (*(_DWORD *)(v28 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                v3,
                (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 48) + 96LL) + 4992LL),
                *(_DWORD *)(v28 + 184),
                v28);
              *(_DWORD *)(v28 + 184) = 0;
              ClearFlagInterlocked((_DWORD *)(v28 + 4), 32);
            }
            v29 = *(_WORD **)(v28 + 8);
            v28 = (__int64)(v29 - 4);
          }
          while ( v29 != v23 + 312 );
        }
        if ( *v23 != 1796 )
        {
          v30 = (_QWORD *)(*((_QWORD *)v23 + 22) + 48LL);
          if ( (_QWORD *)*v30 != v30 )
          {
            v31 = *v30 - 56LL;
            do
            {
              if ( (*(_DWORD *)(v31 + 4) & 0x20) != 0 )
              {
                v32 = 0;
                v33 = *(_DWORD *)(v31 + 184);
                v34 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 48) + 96LL) + 4992LL);
                if ( (!v3 || (*(_DWORD *)(v3 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x40000000) != 0 )
                {
                  McTemplateU0pdpw_EtwWriteTransfer(
                    *(unsigned __int16 *)(v31 + 72) >> 1,
                    v26,
                    (__int64)v34,
                    v33,
                    v31,
                    *(_WORD *)(v31 + 72) >> 1,
                    *(_QWORD *)(v31 + 80));
                }
                ExAcquirePushLockSharedEx(v34 + 4, 0LL);
                v35 = v33 & (unsigned int)(*v34 - 1);
                if ( (unsigned int)v35 < v34[1] )
                  v35 = v33 & (unsigned int)(2 * *v34 - 1);
                v36 = 16 * (v35 & 0x3FF);
                v37 = &v34[2 * (v35 >> 10) + 6];
                v38 = *v37 + 8LL;
                v62 = v37;
                ExAcquirePushLockExclusiveEx(v36 + v38, 0LL);
                v39 = (_QWORD **)(v36 + *v37);
                v40 = *v39;
                if ( *v39 )
                {
                  do
                  {
                    if ( *((_DWORD *)v40 + 4) == v33 && v40[1] == v31 )
                    {
                      *v39 = (_QWORD *)*v40;
                      ExFreePoolWithTag(v40, 0);
                    }
                    else
                    {
                      v39 = (_QWORD **)v40;
                      ++v32;
                    }
                    v40 = *v39;
                  }
                  while ( *v39 );
                  if ( v32 > 5 && !v34[2] && *v34 < 0x8000u )
                    v34[2] = 1;
                }
                ExReleasePushLockEx(v36 + *v62 + 8LL, 0LL);
                ExReleasePushLockEx(v34 + 4, 0LL);
                v3 = a1;
                *(_DWORD *)(v31 + 184) = 0;
                if ( (*(_DWORD *)(v31 + 4) & 0x20) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)(v31 + 4), 0xFFFFFFDF);
              }
              v41 = *(_QWORD *)(v31 + 56);
              v31 = v41 - 56;
            }
            while ( v41 != *((_QWORD *)v23 + 22) + 48LL );
            v4 = v58;
          }
        }
        FsRtlReleaseHeaderMutex(v23 + 56, v23 + 76);
        v42 = (void *)*((_QWORD *)v23 + 81);
        *((_QWORD *)v23 + 81) = 0LL;
        *((_DWORD *)v23 + 160) = 0;
        *((_DWORD *)v23 + 164) = 0;
        ExFreePoolWithTag(v42, 0);
        v23 = (_WORD *)*a2;
        v9 = v60;
      }
      if ( *((_QWORD *)v23 + 94) )
        FsRtlNotifyUninitializeSync((PNOTIFY_SYNC *)v23 + 94);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
      for ( i = *(_QWORD **)(v4 + 48); i != (_QWORD *)(v4 + 48); i = (_QWORD *)*i )
        i[10] = 0LL;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
    }
  }
  NtfsDeleteEncryptionContext(*a2, v19);
  v44 = *a2;
  v45 = *(_QWORD *)(*a2 + 480);
  if ( v45 )
  {
    *(_QWORD *)(v45 + 80) = 0LL;
    v44 = *a2;
  }
  v46 = (unsigned __int16 *)NtfsAddStructToRollbackList(v3, 1830LL, v44, 0LL);
  if ( v46 )
    NtfsProcessRollbackStruct(v3, v46, 16);
  v47 = *(_QWORD *)(v3 + 136);
  if ( v3 != v47 )
  {
    v48 = (unsigned __int16 *)NtfsAddStructToRollbackList(v47, 1830LL, *a2, 0LL);
    if ( v48 )
      NtfsProcessRollbackStruct(*(_QWORD *)(v3 + 136), v48, 16);
  }
  v49 = *a2;
  if ( (*(_BYTE *)(*a2 + 6) & 2) != 0 )
  {
    FsRtlTeardownPerStreamContexts((PFSRTL_ADVANCED_FCB_HEADER)*a2);
    v49 = *a2;
  }
  v50 = *(_QWORD *)(v49 + 96);
  if ( v50 )
  {
    ExCleanupAutoExpandPushLock(v50);
    v49 = *a2;
  }
  v51 = *(_QWORD *)(v49 + 48);
  if ( v51 != *(_QWORD *)(*(_QWORD *)(v49 + 176) + 104LL) + 8LL && v51 )
  {
    ExFreeToNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList, *(PVOID *)(v49 + 48));
    v49 = *a2;
  }
  v52 = *(_QWORD *)(v49 + 280);
  if ( v52 )
  {
    FsLibUninitializeRangeLock((_QWORD **)(v52 + 48));
    v53 = *(_DWORD **)(*a2 + 280);
    if ( (v53[17] & 1) != 0 )
      *(_WORD *)v53 = 0;
    else
      ExFreeToNPagedLookasideList(&NtfsScbNonpagedLookasideList, v53);
  }
  NtfsFreeScbAttributeName(*(wchar_t **)(*a2 + 264));
  v54 = *a2;
  if ( (*(_DWORD *)(*a2 + 496) & 0x8000) != 0 )
  {
    ExFreePoolWithTag(*(PVOID *)(v54 + 672), 0);
    v54 = *a2;
  }
  v55 = *(_QWORD *)(v54 + 512);
  if ( v55 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v55 + 64) + 136LL), 1u);
    TxfDereferenceTxfScb(*(PVOID *)(*a2 + 512));
    v54 = *a2;
  }
  if ( (*(_DWORD *)(v54 + 496) & 0x10) != 0 || v9 == 1798 )
    goto LABEL_95;
  v56 = v54;
  if ( v9 == 1797 && *(_QWORD *)(v54 + 600) )
  {
    NtfsDeleteReservedBitmap(v54);
    v56 = *a2;
  }
  if ( v56 != *(_QWORD *)(v56 + 176) + 352LL )
  {
    v57 = *(_WORD *)v56;
    *(_WORD *)v56 = 0;
    v54 = *a2;
    if ( v57 == 1797 )
    {
      ExFreeToNPagedLookasideList(&NtfsScbDataLookasideList, (PVOID)*a2);
      goto LABEL_96;
    }
LABEL_95:
    ExFreePoolWithTag((PVOID)v54, 0);
    goto LABEL_96;
  }
  *(_WORD *)v56 = 0;
LABEL_96:
  *a2 = 0LL;
}
