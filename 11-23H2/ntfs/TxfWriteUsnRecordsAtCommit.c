/*
 * XREFs of TxfWriteUsnRecordsAtCommit @ 0x1C0180AB0
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1C017D9DC (TxfTransMgrPrepareCommit.c)
 *     TxfTransDoNextRedo @ 0x1C02971D8 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0180F38 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfValidateLogRecord @ 0x1C01B56A8 (TxfValidateLogRecord.c)
 */

__int64 __fastcall TxfWriteUsnRecordsAtCommit(__int64 a1, __int64 a2)
{
  CLFS_LSN *v2; // rbx
  unsigned int v5; // r12d
  char v6; // r14
  CLFS_LSN *PoolWithTag; // r15
  int v8; // eax
  NTSTATUS v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // r8d
  __int64 v14; // rdx
  __int64 v15; // rcx
  PVOID v16; // rcx
  unsigned int v17; // r14d
  CLFS_LSN v18; // rcx
  NTSTATUS v19; // eax
  __int64 v20; // r8
  int v21; // eax
  PVOID v22; // rcx
  PVOID v24; // rcx
  NTSTATUS v25; // eax
  CLFS_LSN *v26; // rax
  CLFS_LSN *v27; // rbx
  unsigned int v28; // r8d
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rax
  __int64 v32; // rdx
  unsigned __int64 v33; // rax
  __int64 v34; // rdx
  int v35; // edx
  unsigned __int64 v36; // rax
  __int64 v37; // rdx
  unsigned __int64 v38; // rax
  __int64 v39; // rdx
  int v40; // edx
  PVOID v41; // rcx
  PVOID pvCursorContext; // [rsp+50h] [rbp-29h] BYREF
  CLFS_LSN plsnFirst; // [rsp+58h] [rbp-21h] BYREF
  PVOID ppvReadBuffer; // [rsp+60h] [rbp-19h] BYREF
  ULONG pcbReadBuffer; // [rsp+68h] [rbp-11h] BYREF
  int v46; // [rsp+6Ch] [rbp-Dh] BYREF
  CLFS_LSN plsnRecord; // [rsp+70h] [rbp-9h] BYREF
  PVOID v48; // [rsp+78h] [rbp-1h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+80h] [rbp+7h] BYREF
  CLFS_LSN v50; // [rsp+88h] [rbp+Fh] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+90h] [rbp+17h] BYREF
  CLS_RECORD_TYPE peRecordType; // [rsp+E8h] [rbp+6Fh] BYREF
  CLS_RECORD_TYPE v53; // [rsp+F0h] [rbp+77h] BYREF
  ULONG pcbBuffer; // [rsp+F8h] [rbp+7Fh] BYREF

  v2 = (CLFS_LSN *)(a2 + 384);
  v46 = 0;
  pvCursorContext = 0LL;
  v5 = 0;
  v6 = 0;
  if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 384))
    || ClfsLsnInvalid(v2)
    || (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x80000) == 0 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
    *(_WORD *)(a2 + 414) += 5;
  if ( *(_WORD *)(a2 + 414) == 1 )
    return TxfWriteUsnRecordsAtCommitHelper(a1, (__int64)&v46);
  PoolWithTag = (CLFS_LSN *)ExAllocatePoolWithTag(PoolType, 8LL * *(unsigned __int16 *)(a2 + 414), 0x31667854u);
  if ( PoolWithTag )
  {
    plsnFirst = *v2;
    while ( 1 )
    {
      v8 = *(_DWORD *)(a1 + 428) | 0x10;
      ppvReadBuffer = 0LL;
      pcbBuffer = 0;
      peRecordType = 0;
      plsnRecord.ullOffset = 0LL;
      plsnPrevious.ullOffset = 0LL;
      *(_DWORD *)(a1 + 428) = v8;
      if ( pvCursorContext )
      {
        NtfsPurgeFileRecordCache(a1);
        v24 = pvCursorContext;
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v25 = ClfsReadNextLogRecord(
                v24,
                &ppvReadBuffer,
                &pcbBuffer,
                &peRecordType,
                &plsnFirst,
                &plsnRecord,
                &plsnPrevious,
                &plsnRecord);
        *(_DWORD *)(a1 + 428) &= ~0x10u;
        v10 = v25;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
      }
      else
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v9 = ClfsReadLogRecord(
               *(PVOID *)(*(_QWORD *)(a2 + 208) + 512LL),
               &plsnFirst,
               ClfsContextPrevious,
               &ppvReadBuffer,
               &pcbBuffer,
               &peRecordType,
               &plsnRecord,
               &plsnPrevious,
               &pvCursorContext);
        *(_DWORD *)(a1 + 428) &= ~0x10u;
        v10 = v9;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( v9 >= 0 )
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
      }
      v11 = 0x408000001LL;
      v12 = 0x800000041LL;
      v13 = 2097219;
      if ( v10 )
        break;
      if ( !(unsigned __int8)TxfValidateLogRecord(ppvReadBuffer, pcbBuffer, 2097219LL)
        || !ClfsLsnLess((const CLFS_LSN *)ppvReadBuffer + 10, &plsnFirst)
        || (*(_BYTE *)ppvReadBuffer & 1) == 0
        || *((_DWORD *)ppvReadBuffer + 1) != 23 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x313E4Bu);
        v10 = -1072103376;
        goto LABEL_20;
      }
      v14 = *(unsigned __int16 *)(a2 + 414);
      if ( (_DWORD)v14 == v5 )
      {
        if ( (*(_DWORD *)(a2 + 16) & 0x20) == 0 )
        {
          v10 = -1073741595;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_20;
          v28 = 3227226;
          goto LABEL_46;
        }
        v26 = (CLFS_LSN *)ExAllocatePoolWithTag(PoolType, 16 * v14, 0x31667854u);
        v27 = v26;
        if ( !v26 )
        {
          v10 = -1073741670;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_20;
          v28 = 3227234;
LABEL_46:
          NtfsStatusTraceAndDebugInternal(0LL, v10, v28);
          goto LABEL_20;
        }
        memmove(v26, PoolWithTag, 8LL * *(unsigned __int16 *)(a2 + 414));
        ExFreePoolWithTag(PoolWithTag, 0);
        PoolWithTag = v27;
        *(_WORD *)(a2 + 414) *= 2;
      }
      v10 = 0;
      v15 = v5++;
      PoolWithTag[v15] = plsnFirst;
      plsnFirst = *(CLFS_LSN *)((char *)ppvReadBuffer + 80);
      if ( ClfsLsnNull(&plsnFirst) )
      {
        v6 = 1;
        goto LABEL_20;
      }
    }
    if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
    {
      v10 = 0;
    }
    else if ( v10 == -1073741801 || (v29 = v10 + 1073741697, (unsigned int)v29 <= 0x22) && _bittest64(&v11, v29) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v10 == -1072037845
           || v10 == -1073741202
           || v10 == -1073741435
           || v10 == -1073741496
           || (v30 = v10 + 1073741667, (unsigned int)v30 <= 0x23) && _bittest64(&v12, v30)
           || v10 + 1073741811 <= 0x15 && _bittest(&v13, v10 + 1073741811)
           || v10 == -2147483626
           || v10 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
LABEL_20:
    if ( pvCursorContext )
    {
      NtfsPurgeFileRecordCache(a1);
      v16 = pvCursorContext;
      *(_DWORD *)(a1 + 4) |= 0x200u;
      ClfsTerminateReadLog(v16);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
      pvCursorContext = 0LL;
    }
    if ( v6 )
    {
      v17 = 0;
      if ( v5 )
      {
        while ( 1 )
        {
          v48 = 0LL;
          pcbReadBuffer = 0;
          v53 = 0;
          plsnUndoNext.ullOffset = 0LL;
          v50.ullOffset = 0LL;
          v18 = PoolWithTag[v5 - v17 - 1];
          *(_DWORD *)(a1 + 428) |= 0x10u;
          plsnFirst = v18;
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          v19 = ClfsReadLogRecord(
                  *(PVOID *)(*(_QWORD *)(a2 + 208) + 512LL),
                  &plsnFirst,
                  ClfsContextForward,
                  &v48,
                  &pcbReadBuffer,
                  &v53,
                  &plsnUndoNext,
                  &v50,
                  &pvCursorContext);
          *(_DWORD *)(a1 + 428) &= ~0x10u;
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          v10 = v19;
          if ( v19 >= 0 )
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL), 1u);
          if ( v19 )
            break;
          if ( !(unsigned __int8)TxfValidateLogRecord(v48, pcbReadBuffer, v20)
            || (*(_BYTE *)v48 & 1) == 0
            || *((_DWORD *)v48 + 1) != 23 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x313EF1u);
            v10 = -1072103376;
            goto LABEL_102;
          }
          v21 = TxfWriteUsnRecordsAtCommitHelper(a1, (__int64)&v46);
          v10 = v21;
          if ( v21 < 0 )
          {
            if ( v21 == -1073741801
              || (v31 = (unsigned int)(v21 + 1073741697), (unsigned int)v31 <= 0x22)
              && (v32 = 0x408000001LL, _bittest64(&v32, v31)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v10 == -1072037845
                   || v10 == -1073741202
                   || v10 == -1073741435
                   || v10 == -1073741496
                   || (v33 = v10 + 1073741667, (unsigned int)v33 <= 0x23)
                   && (v34 = 0x800000041LL, _bittest64(&v34, v33))
                   || v10 + 1073741811 <= 0x15 && (v35 = 2097219, _bittest(&v35, v10 + 1073741811))
                   || v10 == -2147483626
                   || v10 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            goto LABEL_102;
          }
          NtfsPurgeFileRecordCache(a1);
          v22 = pvCursorContext;
          *(_DWORD *)(a1 + 4) |= 0x200u;
          ClfsTerminateReadLog(v22);
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          ++v17;
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
          pvCursorContext = 0LL;
          if ( v17 >= v5 )
            goto LABEL_32;
        }
        if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
        {
          v10 = 0;
        }
        else if ( v19 == -1073741801
               || (v36 = (unsigned int)(v19 + 1073741697), (unsigned int)v36 <= 0x22)
               && (v37 = 0x408000001LL, _bittest64(&v37, v36)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v10 == -1072037845
               || v10 == -1073741202
               || v10 == -1073741435
               || v10 == -1073741496
               || (v38 = v10 + 1073741667, (unsigned int)v38 <= 0x23) && (v39 = 0x800000041LL, _bittest64(&v39, v38))
               || v10 + 1073741811 <= 0x15 && (v40 = 2097219, _bittest(&v40, v10 + 1073741811))
               || v10 == -2147483626
               || v10 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
      }
LABEL_102:
      if ( pvCursorContext )
      {
        NtfsPurgeFileRecordCache(a1);
        v41 = pvCursorContext;
        *(_DWORD *)(a1 + 4) |= 0x200u;
        ClfsTerminateReadLog(v41);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
      }
    }
LABEL_32:
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
  }
  else
  {
    v10 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x313DD9u);
  }
  return v10;
}
