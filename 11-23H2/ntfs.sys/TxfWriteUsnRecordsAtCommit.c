/*
 * XREFs of TxfWriteUsnRecordsAtCommit
 * Callers:
 *     TxfTransDoNextRedo
 *     TxfTransMgrPrepareCommit
 * Callees:
 *     memmove
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 *     TxfValidateLogRecord
 *     TxfWriteUsnRecordsAtCommitHelper
 */

__int64 __fastcall TxfWriteUsnRecordsAtCommit(__int64 a1, __int64 a2)
{
  const CLFS_LSN *v2; // rbx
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
  ULONGLONG Internal; // rcx
  NTSTATUS v19; // eax
  int v20; // eax
  PVOID v21; // rcx
  PVOID v23; // rcx
  NTSTATUS v24; // eax
  CLFS_LSN *v25; // rax
  CLFS_LSN *v26; // rbx
  unsigned int v27; // r8d
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  __int64 v31; // rdx
  unsigned __int64 v32; // rax
  __int64 v33; // rdx
  int v34; // edx
  unsigned __int64 v35; // rax
  __int64 v36; // rdx
  unsigned __int64 v37; // rax
  __int64 v38; // rdx
  int v39; // edx
  PVOID v40; // rcx
  PVOID pvCursorContext; // [rsp+50h] [rbp-29h] BYREF
  CLFS_LSN plsnFirst; // [rsp+58h] [rbp-21h] BYREF
  PVOID ppvReadBuffer; // [rsp+60h] [rbp-19h] BYREF
  ULONG pcbReadBuffer; // [rsp+68h] [rbp-11h] BYREF
  int v45; // [rsp+6Ch] [rbp-Dh] BYREF
  CLFS_LSN plsnRecord; // [rsp+70h] [rbp-9h] BYREF
  PVOID v47; // [rsp+78h] [rbp-1h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+80h] [rbp+7h] BYREF
  CLFS_LSN v49; // [rsp+88h] [rbp+Fh] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+90h] [rbp+17h] BYREF
  CLS_RECORD_TYPE peRecordType; // [rsp+E8h] [rbp+6Fh] BYREF
  CLS_RECORD_TYPE v52; // [rsp+F0h] [rbp+77h] BYREF
  ULONG pcbBuffer; // [rsp+F8h] [rbp+7Fh] BYREF

  v2 = (const CLFS_LSN *)(a2 + 384);
  v45 = 0;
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
  {
    *(_WORD *)(a2 + 414) += 5;
  }
  if ( *(_WORD *)(a2 + 414) == 1 )
  {
    return TxfWriteUsnRecordsAtCommitHelper(a1, (const CLFS_LSN *)a2, *(_QWORD *)(a2 + 400), *(_WORD *)(a2 + 410), &v45);
  }
  PoolWithTag = (CLFS_LSN *)ExAllocatePoolWithTag(PoolType, 8LL * *(unsigned __int16 *)(a2 + 414), '1fxT');
  if ( PoolWithTag )
  {
    plsnFirst.Internal = v2->Internal;
    while ( 1 )
    {
      v8 = *(_DWORD *)(a1 + 428) | 0x10;
      ppvReadBuffer = 0LL;
      pcbBuffer = 0;
      peRecordType = 0;
      plsnRecord.Internal = 0LL;
      plsnPrevious.Internal = 0LL;
      *(_DWORD *)(a1 + 428) = v8;
      if ( pvCursorContext )
      {
        NtfsPurgeFileRecordCache(a1);
        v23 = pvCursorContext;
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v24 = ClfsReadNextLogRecord(
                v23,
                &ppvReadBuffer,
                &pcbBuffer,
                &peRecordType,
                &plsnFirst,
                &plsnRecord,
                &plsnPrevious,
                &plsnRecord);
        *(_DWORD *)(a1 + 428) &= ~0x10u;
        v10 = v24;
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
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
        }
      }
      v11 = 0x408000001LL;
      v12 = 0x800000041LL;
      v13 = 2097219;
      if ( v10 )
      {
        break;
      }
      if ( !TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbBuffer)
        || !ClfsLsnLess((const CLFS_LSN *)ppvReadBuffer + 10, &plsnFirst)
        || (*(_BYTE *)ppvReadBuffer & 1) == 0
        || *((_DWORD *)ppvReadBuffer + 1) != 23 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x313E4Bu);
        }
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
          {
            goto LABEL_20;
          }
          v27 = 3227226;
          goto LABEL_46;
        }
        v25 = (CLFS_LSN *)ExAllocatePoolWithTag(PoolType, 16 * v14, '1fxT');
        v26 = v25;
        if ( !v25 )
        {
          v10 = -1073741670;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_20;
          }
          v27 = 3227234;
LABEL_46:
          NtfsStatusTraceAndDebugInternal(0LL, v10, v27);
          goto LABEL_20;
        }
        memmove(v25, PoolWithTag, 8LL * *(unsigned __int16 *)(a2 + 414));
        ExFreePoolWithTag(PoolWithTag, 0);
        PoolWithTag = v26;
        *(_WORD *)(a2 + 414) *= 2;
      }
      v10 = 0;
      v15 = v5++;
      PoolWithTag[v15] = plsnFirst;
      plsnFirst.Internal = *((_QWORD *)ppvReadBuffer + 10);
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
    else if ( v10 == -1073741801 || (v28 = v10 + 1073741697, (unsigned int)v28 <= 0x22) && _bittest64(&v11, v28) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v10 == -1072037845
           || v10 == -1073741202
           || v10 == -1073741435
           || v10 == -1073741496
           || (v29 = v10 + 1073741667, (unsigned int)v29 <= 0x23) && _bittest64(&v12, v29)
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
          v47 = 0LL;
          pcbReadBuffer = 0;
          v52 = 0;
          plsnUndoNext.Internal = 0LL;
          v49.Internal = 0LL;
          Internal = PoolWithTag[v5 - v17 - 1].Internal;
          *(_DWORD *)(a1 + 428) |= 0x10u;
          plsnFirst.Internal = Internal;
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          v19 = ClfsReadLogRecord(
                  *(PVOID *)(*(_QWORD *)(a2 + 208) + 512LL),
                  &plsnFirst,
                  ClfsContextForward,
                  &v47,
                  &pcbReadBuffer,
                  &v52,
                  &plsnUndoNext,
                  &v49,
                  &pvCursorContext);
          *(_DWORD *)(a1 + 428) &= ~0x10u;
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          v10 = v19;
          if ( v19 >= 0 )
          {
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL), 1u);
          }
          if ( v19 )
          {
            break;
          }
          if ( !TxfValidateLogRecord((unsigned __int16 *)v47, pcbReadBuffer)
            || (*(_BYTE *)v47 & 1) == 0
            || *((_DWORD *)v47 + 1) != 23 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x313EF1u);
            }
            v10 = -1072103376;
            goto LABEL_102;
          }
          v20 = TxfWriteUsnRecordsAtCommitHelper(
                  a1,
                  (const CLFS_LSN *)a2,
                  (__int64)v47 + *((unsigned int *)v47 + 22),
                  *((_WORD *)v47 + 46),
                  &v45);
          v10 = v20;
          if ( v20 < 0 )
          {
            if ( v20 == -1073741801
              || (v30 = (unsigned int)(v20 + 1073741697), (unsigned int)v30 <= 0x22)
              && (v31 = 0x408000001LL, _bittest64(&v31, v30)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v10 == -1072037845
                   || v10 == -1073741202
                   || v10 == -1073741435
                   || v10 == -1073741496
                   || (v32 = v10 + 1073741667, (unsigned int)v32 <= 0x23)
                   && (v33 = 0x800000041LL, _bittest64(&v33, v32))
                   || v10 + 1073741811 <= 0x15 && (v34 = 2097219, _bittest(&v34, v10 + 1073741811))
                   || v10 == -2147483626
                   || v10 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            goto LABEL_102;
          }
          NtfsPurgeFileRecordCache(a1);
          v21 = pvCursorContext;
          *(_DWORD *)(a1 + 4) |= 0x200u;
          ClfsTerminateReadLog(v21);
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          ++v17;
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
          pvCursorContext = 0LL;
          if ( v17 >= v5 )
          {
            goto LABEL_32;
          }
        }
        if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
        {
          v10 = 0;
        }
        else if ( v19 == STATUS_NO_MEMORY
               || (v35 = (unsigned int)(v19 + 1073741697), (unsigned int)v35 <= 0x22)
               && (v36 = 0x408000001LL, _bittest64(&v36, v35)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v10 == -1072037845
               || v10 == -1073741202
               || v10 == -1073741435
               || v10 == -1073741496
               || (v37 = v10 + 1073741667, (unsigned int)v37 <= 0x23) && (v38 = 0x800000041LL, _bittest64(&v38, v37))
               || v10 + 1073741811 <= 0x15 && (v39 = 2097219, _bittest(&v39, v10 + 1073741811))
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
        v40 = pvCursorContext;
        *(_DWORD *)(a1 + 4) |= 0x200u;
        ClfsTerminateReadLog(v40);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
      }
    }
LABEL_32:
    if ( PoolWithTag )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
    }
  }
  else
  {
    v10 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x313DD9u);
    }
  }
  return v10;
}
