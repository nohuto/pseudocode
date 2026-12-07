/*
 * XREFs of TxfTransDoNextRedo
 * Callers:
 *     TxfRollforwardRedo
 * Callees:
 *     NtfsCheckpointForLogFileFull
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCloseHandlesForTransaction
 *     TxfCLRAndUndoWriteFile
 *     TxfDereferenceTransaction
 *     TxfDereferenceTxfFcb
 *     TxfProcessRedoCancelRecord
 *     TxfRedoAddFileName
 *     TxfRedoAddTxfFileId
 *     TxfRedoCreateAttr
 *     TxfRedoCreateBackupFile
 *     TxfRedoCreateNewFile
 *     TxfRedoDeleteFile
 *     TxfRedoModifySecurityFile
 *     TxfRedoMoveAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoRenameStream
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoFileRename
 *     TxfRedoWriteFile
 *     TxfRedoZeroFlushTops
 *     TxfRedoZeroUserRange
 *     TxfRemoveTransactionFromList
 *     TxfRmInForcedRecovery
 *     TxfTransCleanupOnTransEnd
 *     TxfTransSetAttrSizes
 *     TxfUndoCreateAttr
 *     TxfUndoCreateBackupFile
 *     TxfUndoModifySecurityFile
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfWriteUsnRecordsAtCommit
 */

__int64 TxfTransDoNextRedo(__int64 a1, CLFS_LSN *a2, ...)
{
  __int64 v2; // rbx
  __int64 Internal; // r15
  unsigned int v6; // r8d
  volatile signed __int64 *v7; // rdi
  signed __int64 v8; // rdx
  __int64 v9; // rdi
  ULONGLONG v10; // rax
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int16 v14; // cx
  __int64 v15; // rax
  CLFS_LSN *v16; // r12
  ULONGLONG *v17; // r15
  ULONGLONG v18; // rax
  _QWORD *v19; // rcx
  CLFS_LSN *v20; // r13
  __int64 v21; // rax
  CLFS_LSN *v22; // r15
  bool v23; // zf
  ULONGLONG v24; // rcx
  CLFS_LSN **v25; // rax
  _QWORD *v26; // rcx
  __int64 v27; // rax
  unsigned int v28; // edx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  unsigned int v37; // eax
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  unsigned int v42; // r8d
  int v43; // ecx
  int v44; // ecx
  int v45; // ecx
  ULONG Timeout; // [rsp+20h] [rbp-78h]
  unsigned int v47; // [rsp+40h] [rbp-58h]
  int v48; // [rsp+44h] [rbp-54h]
  HANDLE Handle; // [rsp+48h] [rbp-50h] BYREF
  HANDLE v50[9]; // [rsp+50h] [rbp-48h] BYREF
  CLFS_LSN *v51; // [rsp+A8h] [rbp+10h] BYREF
  CLFS_LSN plsn1; // [rsp+B0h] [rbp+18h] BYREF
  va_list plsn1a; // [rsp+B0h] [rbp+18h]
  CLFS_LSN plsn2; // [rsp+B8h] [rbp+20h] BYREF
  va_list plsn2a; // [rsp+B8h] [rbp+20h]
  _WORD *v56; // [rsp+C0h] [rbp+28h]
  va_list va2; // [rsp+C8h] [rbp+30h] BYREF

  va_start(va2, a2);
  va_start(plsn2a, a2);
  va_start(plsn1a, a2);
  plsn1.Internal = va_arg(plsn2a, _QWORD);
  va_copy(va2, plsn2a);
  plsn2.Internal = va_arg(va2, _QWORD);
  v56 = va_arg(va2, _WORD *);
  v51 = a2;
  v2 = (__int64)a2;
  v47 = 0;
  Internal = a2[26].Internal;
  if ( (*(_DWORD *)(Internal + 136) & 0x8000) == 0 )
  {
    a2[5].Internal = plsn1.Internal;
    if ( TxfRmInForcedRecovery(Internal)
      && !ClfsLsnGreater((const CLFS_LSN *)plsn1a, (const CLFS_LSN *)(Internal + 448)) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v6 = 3225798;
LABEL_166:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v6);
        return 3221225730LL;
      }
      return 3221225730LL;
    }
    *(CLFS_LSN *)(Internal + 448) = plsn1;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(Internal + 472));
    v7 = (volatile signed __int64 *)(Internal + 464);
    if ( ClfsLsnGreater((const CLFS_LSN *)plsn1a, (const CLFS_LSN *)(Internal + 464)) )
    {
      do
      {
        v8 = _InterlockedCompareExchange64(v7, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
      }
      while ( v8 != _InterlockedCompareExchange64(v7, plsn1.Internal, v8) );
      v2 = (__int64)v51;
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(Internal + 472));
    v9 = (__int64)v56;
    if ( (*v56 & 2) != 0 )
    {
      v10 = plsn1.Internal;
    }
    else
    {
      if ( (*v56 & 0x40) == 0
        && !ClfsLsnNull((const CLFS_LSN *)(v2 + 48))
        && (*(_BYTE *)v9 & 0x18) == 0
        && (*(_BYTE *)(v9 + 74) & 2) == 0 )
      {
        goto LABEL_20;
      }
      v10 = plsn2.Internal;
    }
    *(_QWORD *)(v2 + 48) = v10;
LABEL_20:
    if ( !TxfRmInForcedRecovery(Internal)
      || ClfsLsnGreater((const CLFS_LSN *)plsn1a, (const CLFS_LSN *)plsn2a)
      && (!ClfsLsnGreater((const CLFS_LSN *)(v2 + 72), (const CLFS_LSN *)(v9 + 48)) || (*(_BYTE *)v9 & 0x40) != 0) )
    {
      *(_QWORD *)(v2 + 72) = *(_QWORD *)(v9 + 48);
    }
    if ( ClfsLsnNull((const CLFS_LSN *)(v2 + 32)) && (*(_BYTE *)(v9 + 72) & 4) == 0 )
    {
      *(CLFS_LSN *)(v2 + 32) = plsn1;
      v11 = (_QWORD *)(v2 + 120);
      v12 = (_QWORD *)(Internal + 168);
      v13 = *(_QWORD *)(Internal + 168);
      if ( *(_QWORD *)(v13 + 8) != Internal + 168 )
      {
LABEL_62:
        __fastfail(3u);
      }
      *v11 = v13;
      v11[1] = v12;
      *(_QWORD *)(v13 + 8) = v11;
      *v12 = v11;
      _InterlockedAdd((volatile signed __int32 *)(Internal + 236), 1u);
      v2 = (__int64)v51;
    }
    v14 = *(_WORD *)v9;
    if ( (*(_WORD *)v9 & 0x18) != 0 )
    {
      if ( *(_QWORD *)(v2 + 88) != v2 + 88 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v6 = 3225919;
          goto LABEL_166;
        }
        return 3221225730LL;
      }
      if ( (v14 & 0x10) != 0 )
      {
        *(_QWORD *)(v2 + 384) = *(_QWORD *)(v9 + 88);
        TxfWriteUsnRecordsAtCommit(a1, v2);
      }
      TxfTransCleanupOnTransEnd(a1, v2, *(_WORD *)v9 & 0x10, 0, 1);
      _InterlockedAnd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFE);
      TxfRemoveTransactionFromList((__int64)v51);
      TxfDereferenceTransaction((__int64 *)&v51, 0);
      KeWaitForSingleObject(*(PVOID *)(Internal + 544), Executive, 0, 0, 0LL);
      v27 = *(_QWORD *)(v9 + 80);
      if ( v27 > *(_QWORD *)(Internal + 536) )
      {
        *(_QWORD *)(Internal + 536) = v27;
      }
      KeReleaseMutex(*(PRKMUTEX *)(Internal + 544), 0);
      v2 = (__int64)v51;
    }
    else if ( (v14 & 4) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v2 + 16), 1u);
      v2 = (__int64)v51;
      v51[48].Internal = *(ULONGLONG *)(v9 + 88);
      if ( *(_QWORD *)(v2 + 88) != v2 + 88 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v6 = 3225999;
          goto LABEL_166;
        }
        return 3221225730LL;
      }
      KeWaitForSingleObject(*(PVOID *)(Internal + 544), Executive, 0, 0, 0LL);
      v15 = *(_QWORD *)(v9 + 80);
      if ( v15 > *(_QWORD *)(Internal + 536) )
      {
        *(_QWORD *)(Internal + 536) = v15;
      }
      KeReleaseMutex(*(PRKMUTEX *)(Internal + 544), 0);
    }
    else if ( (v14 & 1) != 0 )
    {
      if ( (v14 & 0x40) != 0 && (*(_DWORD *)(v2 + 16) & 8) == 0 && (*(_BYTE *)(v9 + 74) & 4) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v2 + 16), 8u);
        v2 = (__int64)v51;
        if ( (CLFS_LSN *)v51[11].Internal != &v51[11] )
        {
          if ( NtfsStatusDebugFlags )
          {
            v6 = 3226049;
            goto LABEL_166;
          }
          return 3221225730LL;
        }
        v16 = v51 + 22;
        while ( 1 )
        {
          v17 = (ULONGLONG *)v16->Internal;
          if ( (CLFS_LSN *)v16->Internal == v16 )
          {
            break;
          }
          v18 = *v17;
          if ( (CLFS_LSN *)v17[1] != v16 || *(ULONGLONG **)(v18 + 8) != v17 )
          {
            goto LABEL_62;
          }
          v16->Internal = v18;
          *(_QWORD *)(v18 + 8) = v16;
          v19 = (_QWORD *)v17[4];
          if ( v19 )
          {
            TxfDereferenceTxfFcb(v19, 0);
          }
          ExFreeToPagedLookasideList(&TxfDeletedLinkLookasideList, v17);
        }
      }
      if ( (*(_BYTE *)(v9 + 74) & 2) != 0 )
      {
        v20 = *(CLFS_LSN **)(v2 + 184);
        while ( 1 )
        {
          v21 = v2 + 176;
          do
          {
            if ( v20 == (CLFS_LSN *)v21 )
            {
              goto LABEL_70;
            }
            v22 = v20;
            v50[0] = &v20[1];
            v20 = (CLFS_LSN *)v20[1].Internal;
            v23 = ClfsLsnNull(v22 + 2) == 0;
            v21 = v2 + 176;
          }
          while ( !v23 );
          if ( !ClfsLsnGreater(v22 + 2, (const CLFS_LSN *)plsn2a) )
          {
            break;
          }
          v24 = v22->Internal;
          v25 = *(CLFS_LSN ***)v50[0];
          if ( *(CLFS_LSN **)(v22->Internal + 8) != v22 || *v25 != v22 )
          {
            goto LABEL_62;
          }
          *v25 = (CLFS_LSN *)v24;
          *(_QWORD *)(v24 + 8) = v25;
          v26 = (_QWORD *)v22[4].Internal;
          if ( v26 )
          {
            TxfDereferenceTxfFcb(v26, 0);
          }
          ExFreeToPagedLookasideList(&TxfDeletedLinkLookasideList, v22);
        }
      }
    }
LABEL_70:
    if ( (*(_BYTE *)v9 & 1) == 0 )
    {
      return v47;
    }
    v48 = 0;
    Handle = 0LL;
    v50[0] = 0LL;
    v47 = -1073741608;
    while ( 1 )
    {
      if ( v47 == -1072103376 )
      {
        return v47;
      }
      if ( v47 == -1073741432 )
      {
        NtfsCheckpointForLogFileFull((_LIST_ENTRY *)a1);
        if ( (unsigned int)++v48 >= 2 )
        {
          *(_DWORD *)(a1 + 4) |= 0x10u;
        }
        v47 = -1073741608;
        v2 = (__int64)v51;
      }
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      if ( Handle )
      {
        ZwClose(Handle);
        Handle = 0LL;
      }
      if ( v50[0] )
      {
        ZwClose(v50[0]);
        v50[0] = 0LL;
      }
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( (*(_DWORD *)(v2 + 16) & 0x4000000) != 0 )
      {
        TxfCloseHandlesForTransaction(a1, v2, 0);
      }
      v28 = *(_DWORD *)(a1 + 20);
      if ( v28 )
      {
        if ( NtfsStatusDebugFlags
          && (((v28 - 294) & 0xFFFFFFFA) != 0 || v28 == 295)
          && v28 < 0xFFFFFFED
          && v28 != -1073741608
          && v28 != -1073741802
          && v28 != -1073741807
          && v28 + 2147483643 > 1
          && v28 != 259 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v28, 0x313A66u);
        }
        ExRaiseStatus(*(_DWORD *)(a1 + 20));
      }
      if ( v47 != -1073741608 )
      {
        return v47;
      }
      v47 = 0;
      v29 = *(_DWORD *)(v9 + 4);
      if ( v29 > 13 )
      {
        if ( v29 > 19 )
        {
          v43 = v29 - 20;
          if ( v43 )
          {
            v44 = v43 - 1;
            if ( v44 )
            {
              v45 = v44 - 2;
              if ( v45 )
              {
                if ( v45 == 1 )
                {
                  goto LABEL_162;
                }
LABEL_151:
                if ( NtfsStatusDebugFlags )
                {
                  v42 = 3226530;
                  goto LABEL_157;
                }
                goto LABEL_158;
              }
              if ( ClfsLsnNull((const CLFS_LSN *)(v9 + 80)) && *(_WORD *)(v2 + 414) )
              {
                if ( NtfsStatusDebugFlags )
                {
                  v42 = 3226519;
LABEL_157:
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, v42);
                }
LABEL_158:
                v47 = -1072103376;
                v2 = (__int64)v51;
                goto LABEL_162;
              }
              ++*(_WORD *)(v2 + 414);
            }
            else
            {
              TxfRedoZeroFlushTops((_LIST_ENTRY *)a1, v2, v9, (CLFS_LSN *)plsn1a);
            }
          }
          else
          {
            TxfRedoZeroUserRange((_LIST_ENTRY *)a1, (PRTL_AVL_TABLE *)v2, v9, (const CLFS_LSN *)plsn1a);
          }
        }
        else
        {
          if ( v29 == 19 )
          {
            goto LABEL_162;
          }
          v38 = v29 - 14;
          if ( v38 )
          {
            v39 = v38 - 1;
            if ( v39 )
            {
              v40 = v39 - 1;
              if ( !v40 )
              {
                if ( (*(_BYTE *)v9 & 0x40) == 0 )
                {
                  TxfRedoRemoveAttr(a1, (PRTL_AVL_TABLE *)v2, v9, (CLFS_LSN *)plsn1a);
                  goto LABEL_162;
                }
                if ( NtfsStatusDebugFlags )
                {
                  v42 = 3226430;
                  goto LABEL_157;
                }
                goto LABEL_158;
              }
              v41 = v40 - 1;
              if ( v41 )
              {
                if ( v41 != 1 )
                {
                  goto LABEL_151;
                }
                if ( (*(_BYTE *)v9 & 0x40) != 0 )
                {
                  TxfUndoRenameStream(a1, v2, v9, (CLFS_LSN *)plsn1a, 0LL, 0);
                }
                else
                {
                  TxfRedoRenameStream(a1, (PRTL_AVL_TABLE *)v2, v9, (CLFS_LSN *)plsn1a);
                }
              }
              else if ( (*(_BYTE *)v9 & 0x40) != 0 )
              {
                TxfUndoCreateAttr(a1, v2, (int *)v9, 0, (CLFS_LSN *)plsn1a, 0LL);
              }
              else
              {
                TxfRedoCreateAttr(a1, (PRTL_AVL_TABLE *)v2, v9, (CLFS_LSN *)plsn1a, &Handle);
              }
            }
            else if ( (*(_BYTE *)v9 & 0x40) != 0 )
            {
              TxfUndoMoveAttr(a1, (const CLFS_LSN *)v2, v9, (CLFS_LSN *)plsn1a, 0LL, 0);
            }
            else
            {
              TxfRedoMoveAttr(a1, v2, v9, (CLFS_LSN *)plsn1a);
            }
          }
          else if ( (*(_BYTE *)v9 & 0x40) != 0 )
          {
            TxfUndoCreateBackupFile((_LIST_ENTRY *)a1, v2, v9, 0, &Handle);
          }
          else
          {
            TxfRedoCreateBackupFile((_LIST_ENTRY *)a1, v2, v9, (CLFS_LSN *)plsn1a);
          }
        }
      }
      else
      {
        if ( v29 == 13 )
        {
          v37 = TxfProcessRedoCancelRecord(a1, (CLFS_LSN *)v2, v9, (CLFS_LSN *)plsn1a, Timeout, &Handle, v50);
          goto LABEL_117;
        }
        if ( v29 > 6 )
        {
          v34 = v29 - 7;
          if ( !v34 )
          {
            TxfRedoUndoFcbInfoUpdateFile(a1, v2, (_BYTE *)v9, (CLFS_LSN *)plsn1a);
            goto LABEL_162;
          }
          v35 = v34 - 2;
          if ( !v35 )
          {
            TxfTransSetAttrSizes(a1, v2, v9, *(_QWORD *)(v9 + 136), *(_QWORD *)(v9 + 128), (CLFS_LSN *)plsn1a, 0);
            goto LABEL_162;
          }
          v36 = v35 - 1;
          if ( v36 )
          {
            if ( v36 == 1 )
            {
              v37 = TxfRedoAddTxfFileId((_LIST_ENTRY *)a1, v2, v9, (CLFS_LSN *)plsn1a, &Handle);
LABEL_117:
              v47 = v37;
              goto LABEL_162;
            }
            goto LABEL_151;
          }
          if ( (*(_BYTE *)v9 & 0x40) != 0 )
          {
            TxfUndoModifySecurityFile((_LIST_ENTRY *)a1, v2, v9, (const CLFS_LSN *)plsn1a, 0LL, 0);
          }
          else
          {
            TxfRedoModifySecurityFile((_LIST_ENTRY *)a1, (PRTL_AVL_TABLE *)v2, v9, (const CLFS_LSN *)plsn1a);
          }
        }
        else
        {
          if ( v29 != 6 )
          {
            v30 = v29 - 1;
            if ( !v30 )
            {
              TxfRedoCreateNewFile(a1, v2, v9, (CLFS_LSN *)plsn1a, &Handle);
              goto LABEL_162;
            }
            v31 = v30 - 1;
            if ( !v31 )
            {
              goto LABEL_105;
            }
            v32 = v31 - 1;
            if ( !v32 )
            {
              TxfRedoDeleteFile((_LIST_ENTRY *)a1, v2, v9, (CLFS_LSN *)plsn1a, Timeout, &Handle, v50);
              goto LABEL_162;
            }
            v33 = v32 - 1;
            if ( !v33 )
            {
              TxfRedoUndoFileRename(a1, v2, 0, v9, (CLFS_LSN *)plsn1a, 0LL, &Handle, v50);
              goto LABEL_162;
            }
            if ( v33 == 1 )
            {
LABEL_105:
              TxfRedoAddFileName(
                (_LIST_ENTRY *)a1,
                (CLFS_LSN *)v2,
                v9,
                (CLFS_LSN *)plsn1a,
                (__int64)&Handle,
                (__int64)v50);
              goto LABEL_162;
            }
            goto LABEL_151;
          }
          if ( (*(_BYTE *)v9 & 0x40) != 0 )
          {
            Timeout = 0;
            TxfCLRAndUndoWriteFile(a1, v2, v9, (const CLFS_LSN *)plsn1a);
          }
          else
          {
            TxfRedoWriteFile((_LIST_ENTRY *)a1, v2, v9, (const CLFS_LSN *)plsn1a);
          }
        }
      }
LABEL_162:
      NtfsCleanupIrpContext(a1, 0);
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
    }
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x3138A9u);
  }
  return 3222863877LL;
}
