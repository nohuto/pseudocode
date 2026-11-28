/*
 * XREFs of NtfsDeleteScb @ 0x1C0133CC0
 * Callers:
 *     NtfsRemoveScb @ 0x1C0133264 (NtfsRemoveScb.c)
 *     NtfsDeleteVcb @ 0x1C016C7C0 (NtfsDeleteVcb.c)
 *     NtfsPerformHotFix @ 0x1C0221380 (NtfsPerformHotFix.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C025E030 (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfCreateBackupFileInternal @ 0x1C027887C (TxfCreateBackupFileInternal.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsFreeScbAttributeName @ 0x1C001BE68 (NtfsFreeScbAttributeName.c)
 *     NtfsDeleteEncryptionContext @ 0x1C001BEB4 (NtfsDeleteEncryptionContext.c)
 *     FsLibUninitializeRangeLock @ 0x1C001BF04 (FsLibUninitializeRangeLock.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C001BFA0 (NtfsUninitializeNtfsMcb.c)
 *     McTemplateU0pdpw_EtwWriteTransfer @ 0x1C003DEF0 (McTemplateU0pdpw_EtwWriteTransfer.c)
 *     NtfsProcessRollbackStruct @ 0x1C00DC7B0 (NtfsProcessRollbackStruct.c)
 *     NtfsRemoveHashEntry @ 0x1C012FA80 (NtfsRemoveHashEntry.c)
 *     NtfsFullDeleteLcb @ 0x1C01333A0 (NtfsFullDeleteLcb.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134400 (NtfsAddStructToRollbackList.c)
 *     NtfsDeleteReservedBitmap @ 0x1C016A2A4 (NtfsDeleteReservedBitmap.c)
 *     TxfDereferenceTxfScb @ 0x1C017FCE0 (TxfDereferenceTxfScb.c)
 *     NtfsUninitializeRecordAllocation @ 0x1C018A158 (NtfsUninitializeRecordAllocation.c)
 */

void __fastcall NtfsDeleteScb(__int64 a1, __int64 *a2)
{
  __int64 v4; // r14
  __int64 v5; // rax
  __int64 v6; // r8
  struct _ERESOURCE *v7; // rbp
  _QWORD *v8; // rdx
  __int16 v9; // di
  __int64 v10; // rcx
  _WORD *v11; // rcx
  __int64 v12; // rdx
  FILE_LOCK *v13; // rcx
  void *v14; // rcx
  __int64 v15; // rcx
  unsigned __int16 *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  void *v19; // rdx
  __int64 v20; // rcx
  _DWORD *v21; // rdx
  __int64 v22; // rcx
  _QWORD *v23; // rcx
  __int16 *v24; // rcx
  _WORD *v25; // rbp
  _QWORD *v26; // r15
  _WORD *v27; // rdx
  _WORD *v28; // r12
  _WORD *v29; // r13
  __int64 v30; // rdx
  _QWORD *v31; // rax
  __int64 v32; // r15
  int v33; // r13d
  _DWORD *v34; // r12
  unsigned __int64 v35; // rax
  __int64 v36; // r13
  __int64 v37; // rcx
  _QWORD *v38; // rdx
  _QWORD **v39; // r13
  _QWORD *v40; // rcx
  int v41; // eax
  unsigned int v42; // ebp
  bool v43; // cc
  __int64 v44; // r8
  void *v45; // rcx
  PNOTIFY_SYNC *v46; // rcx
  _QWORD *i; // rax
  __int16 v48; // ax
  _LIST_ENTRY *Flink; // rdx
  __int64 v50; // r8
  __int64 v51; // rcx
  unsigned __int16 *v52; // rax
  __int64 v53; // r9
  _QWORD *NextChildScb; // rax
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // r13
  _QWORD *v59; // rax
  _WORD *v60; // [rsp+40h] [rbp-58h] BYREF
  _WORD *v61; // [rsp+48h] [rbp-50h]
  __int64 v62; // [rsp+50h] [rbp-48h]
  int v63; // [rsp+A8h] [rbp+10h]
  _QWORD *v64; // [rsp+B8h] [rbp+20h]

  v4 = *(_QWORD *)(*a2 + 176);
  v5 = *a2 + 160;
  v6 = *(_QWORD *)v5;
  v7 = *(struct _ERESOURCE **)(v4 + 96);
  if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 || (v8 = *(_QWORD **)(*a2 + 168), *v8 != v5) )
    __fastfail(3u);
  *v8 = v6;
  *(_QWORD *)(v6 + 8) = v8;
  *(_QWORD *)(*a2 + 168) = MmBadPointer;
  *(_QWORD *)(*a2 + 160) = *(_QWORD *)(*a2 + 168);
  v9 = *(_WORD *)*a2;
  if ( *(_DWORD *)(*a2 + 248) == 176 && (*(_DWORD *)(v4 + 176) & 0x10000000) != 0 )
  {
    v53 = 0LL;
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(v4, v53, 1);
      v53 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      if ( *((_DWORD *)NextChildScb + 62) == 160 )
      {
        NtfsUninitializeRecordAllocation(NextChildScb + 72, v55, v56, NextChildScb);
        *(_BYTE *)(v57 + 726) = 0;
        break;
      }
    }
  }
  v10 = *(_QWORD *)(*a2 + 280);
  if ( v10 && *(_DWORD *)(v10 + 4) )
  {
    ExAcquireResourceSharedLite(v7 + 8, 1u);
    Flink = v7[10].SystemResourcesList.Flink;
    v50 = *(unsigned int *)(*(_QWORD *)(*a2 + 280) + 4LL);
    if ( (BYTE6(Flink->Flink) & 1) != 0 )
      v51 = (__int64)&Flink[1].Blink + ((_DWORD)v50 - 1) * (unsigned int)LOWORD(Flink->Flink);
    else
      v51 = (__int64)Flink + v50;
    *(_QWORD *)(*(_QWORD *)(v51 + 32) + 24LL) = 0LL;
    if ( *(_QWORD *)(*a2 + 264) )
      *(_BYTE *)(*(_QWORD *)(v51 + 32) + 20LL) = 1;
    *(_QWORD *)(*a2 + 264) = 0LL;
    ExReleaseResourceLite(v7 + 8);
  }
  NtfsUninitializeNtfsMcb(*a2 + 384);
  v11 = (_WORD *)*a2;
  if ( v9 == 1798 )
  {
    FsRtlUninitializeLargeMcb((PLARGE_MCB)(v11 + 312));
    FsRtlUninitializeLargeMcb((PLARGE_MCB)(*a2 + 656));
  }
  else
  {
    FsRtlUninitializeOplock((POPLOCK)v11 + 11);
    if ( v9 == 1797 )
    {
      v13 = *(FILE_LOCK **)(*a2 + 568);
      if ( v13 )
        FsRtlFreeFileLock(v13);
      v14 = *(void **)(*a2 + 608);
      if ( v14 )
      {
        ExFreePoolWithTag(v14, 0);
        *(_QWORD *)(*a2 + 608) = 0LL;
      }
    }
    else
    {
      while ( 1 )
      {
        v25 = (_WORD *)*a2;
        v61 = v25;
        v26 = v25 + 312;
        v27 = (_WORD *)*((_QWORD *)v25 + 78);
        if ( v27 == v25 + 312 )
          break;
        v60 = v27 - 4;
        NtfsFullDeleteLcb(0LL, *((_QWORD *)v27 + 2), (PVOID *)&v60);
      }
      if ( *((_QWORD *)v25 + 81) )
      {
        v28 = v25 + 76;
        v29 = v25 + 56;
        FsRtlAcquireHeaderMutex(v25 + 56, v25 + 76);
        if ( (_QWORD *)*v26 != v26 )
        {
          v58 = *v26 - 8LL;
          do
          {
            if ( (*(_DWORD *)(v58 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                a1,
                (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v58 + 48) + 96LL) + 5008LL),
                *(_DWORD *)(v58 + 184),
                v58);
              *(_DWORD *)(v58 + 184) = 0;
              ClearFlagInterlocked((_DWORD *)(v58 + 4), 32);
            }
            v59 = *(_QWORD **)(v58 + 8);
            v58 = (__int64)(v59 - 1);
          }
          while ( v59 != v26 );
          v28 = v25 + 76;
          v29 = v25 + 56;
        }
        if ( *v25 != 1796 )
        {
          v31 = (_QWORD *)(*((_QWORD *)v25 + 22) + 48LL);
          if ( (_QWORD *)*v31 != v31 )
          {
            v32 = *v31 - 56LL;
            do
            {
              if ( (*(_DWORD *)(v32 + 4) & 0x20) != 0 )
              {
                v33 = *(_DWORD *)(v32 + 184);
                v63 = v33;
                v34 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 48) + 96LL) + 5008LL);
                if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x40000000) != 0 )
                {
                  McTemplateU0pdpw_EtwWriteTransfer(
                    *(unsigned __int16 *)(v32 + 72) >> 1,
                    v30,
                    (__int64)v34,
                    v33,
                    v32,
                    *(_WORD *)(v32 + 72) >> 1,
                    *(_QWORD *)(v32 + 80));
                }
                ExAcquirePushLockSharedEx(v34 + 4, 0LL);
                v35 = v33 & (unsigned int)(*v34 - 1);
                if ( (unsigned int)v35 < v34[1] )
                  v35 = v33 & (unsigned int)(2 * *v34 - 1);
                v36 = 16 * (v35 & 0x3FF);
                v64 = &v34[2 * (v35 >> 10) + 6];
                v37 = v36 + *v64 + 8LL;
                v62 = v36;
                ExAcquirePushLockExclusiveEx(v37, 0LL);
                v38 = v64;
                v39 = (_QWORD **)(*v64 + v36);
                v40 = *v39;
                if ( *v39 )
                {
                  v41 = v63;
                  v42 = 0;
                  do
                  {
                    if ( *((_DWORD *)v40 + 4) == v41 && v40[1] == v32 )
                    {
                      *v39 = (_QWORD *)*v40;
                      ExFreePoolWithTag(v40, 0);
                      v41 = v63;
                    }
                    else
                    {
                      v39 = (_QWORD **)v40;
                      ++v42;
                    }
                    v40 = *v39;
                  }
                  while ( *v39 );
                  v43 = v42 <= 5;
                  v25 = v61;
                  if ( v43 || v34[2] )
                  {
                    v38 = v64;
                  }
                  else
                  {
                    v38 = v64;
                    if ( *v34 < 0x8000u )
                      v34[2] = 1;
                  }
                }
                ExReleasePushLockEx(*v38 + v62 + 8, 0LL);
                ExReleasePushLockEx(v34 + 4, 0LL);
                *(_DWORD *)(v32 + 184) = 0;
                if ( (*(_DWORD *)(v32 + 4) & 0x20) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)(v32 + 4), 0xFFFFFFDF);
              }
              v44 = *(_QWORD *)(v32 + 56);
              v32 = v44 - 56;
            }
            while ( v44 != *((_QWORD *)v25 + 22) + 48LL );
            v28 = v25 + 76;
            v29 = v25 + 56;
          }
        }
        FsRtlReleaseHeaderMutex(v29, v28);
        v45 = (void *)*((_QWORD *)v25 + 81);
        *((_QWORD *)v25 + 81) = 0LL;
        *((_DWORD *)v25 + 160) = 0;
        *((_DWORD *)v25 + 164) = 0;
        ExFreePoolWithTag(v45, 0);
      }
      v46 = (PNOTIFY_SYNC *)(*a2 + 752);
      if ( *v46 )
        FsRtlNotifyUninitializeSync(v46);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
      for ( i = *(_QWORD **)(v4 + 48); i != (_QWORD *)(v4 + 48); i = (_QWORD *)*i )
        i[10] = 0LL;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
    }
  }
  NtfsDeleteEncryptionContext(*a2, v12);
  v15 = *(_QWORD *)(*a2 + 480);
  if ( v15 )
    *(_QWORD *)(v15 + 80) = 0LL;
  v16 = (unsigned __int16 *)NtfsAddStructToRollbackList(a1, 1830LL, *a2, 0LL);
  if ( v16 )
    NtfsProcessRollbackStruct(a1, v16, 16);
  v17 = *(_QWORD *)(a1 + 136);
  if ( a1 != v17 )
  {
    v52 = (unsigned __int16 *)NtfsAddStructToRollbackList(v17, 1830LL, *a2, 0LL);
    if ( v52 )
      NtfsProcessRollbackStruct(*(_QWORD *)(a1 + 136), v52, 16);
  }
  if ( (*(_BYTE *)(*a2 + 6) & 2) != 0 )
    FsRtlTeardownPerStreamContexts((PFSRTL_ADVANCED_FCB_HEADER)*a2);
  v18 = *(_QWORD *)(*a2 + 96);
  if ( v18 )
    ExCleanupAutoExpandPushLock(v18);
  v19 = *(void **)(*a2 + 48);
  if ( v19 != (void *)(*(_QWORD *)(*(_QWORD *)(*a2 + 176) + 104LL) + 8LL) && v19 )
    ExFreeToNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList, v19);
  v20 = *(_QWORD *)(*a2 + 280);
  if ( v20 )
  {
    FsLibUninitializeRangeLock((_QWORD **)(v20 + 48));
    v21 = *(_DWORD **)(*a2 + 280);
    if ( (v21[17] & 1) != 0 )
      *(_WORD *)v21 = 0;
    else
      ExFreeToNPagedLookasideList(&NtfsScbNonpagedLookasideList, v21);
  }
  NtfsFreeScbAttributeName(*(wchar_t **)(*a2 + 264));
  if ( (*(_DWORD *)(*a2 + 496) & 0x8000) != 0 )
    ExFreePoolWithTag(*(PVOID *)(*a2 + 672), 0);
  v22 = *(_QWORD *)(*a2 + 512);
  if ( v22 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v22 + 64) + 136LL), 1u);
    TxfDereferenceTxfScb(*(PVOID *)(*a2 + 512));
  }
  v23 = (_QWORD *)*a2;
  if ( (*(_DWORD *)(*a2 + 496) & 0x10) != 0 || v9 == 1798 )
    goto LABEL_79;
  if ( v9 == 1797 && v23[75] )
    NtfsDeleteReservedBitmap(v23);
  v24 = (__int16 *)*a2;
  if ( *a2 != *(_QWORD *)(*a2 + 176) + 352LL )
  {
    v48 = *v24;
    *v24 = 0;
    v23 = (_QWORD *)*a2;
    if ( v48 == 1797 )
    {
      ExFreeToPagedLookasideList(&NtfsScbDataLookasideList, (PVOID)*a2);
      goto LABEL_36;
    }
LABEL_79:
    ExFreePoolWithTag(v23, 0);
    goto LABEL_36;
  }
  *v24 = 0;
LABEL_36:
  *a2 = 0LL;
}
