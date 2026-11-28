/*
 * XREFs of TxfTransDoNextRedo @ 0x1C0289CB8
 * Callers:
 *     TxfRollforwardRedo @ 0x1C01B67A4 (TxfRollforwardRedo.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     TxfRmInForcedRecovery @ 0x1C0060470 (TxfRmInForcedRecovery.c)
 *     TxfRemoveTransactionFromList @ 0x1C017417C (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0174580 (TxfTransCleanupOnTransEnd.c)
 *     TxfDereferenceTxfFcb @ 0x1C0174B28 (TxfDereferenceTxfFcb.c)
 *     TxfCloseHandlesForTransaction @ 0x1C01763A8 (TxfCloseHandlesForTransaction.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C01769C4 (TxfWriteUsnRecordsAtCommit.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 *     TxfDereferenceTransaction @ 0x1C0192A90 (TxfDereferenceTransaction.c)
 *     TxfRedoAddTxfFileId @ 0x1C0274464 (TxfRedoAddTxfFileId.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C027AE30 (TxfCLRAndUndoWriteFile.c)
 *     TxfProcessRedoCancelRecord @ 0x1C027FCAC (TxfProcessRedoCancelRecord.c)
 *     TxfRedoAddFileName @ 0x1C02819C8 (TxfRedoAddFileName.c)
 *     TxfRedoCreateAttr @ 0x1C0281AC8 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C0282330 (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C0282B9C (TxfRedoCreateNewFile.c)
 *     TxfRedoDeleteFile @ 0x1C028331C (TxfRedoDeleteFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C02833C0 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C02834FC (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0284668 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0284EF0 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0285C64 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C02866B4 (TxfRedoUndoFileRename.c)
 *     TxfRedoWriteFile @ 0x1C028785C (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C0288874 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C0288A50 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C028C1F8 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C028DA60 (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C028E7C0 (TxfUndoCreateBackupFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C028ECDC (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C028F184 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C02907D4 (TxfUndoRenameStream.c)
 */

__int64 TxfTransDoNextRedo(LARGE_INTEGER *a1, CLFS_LSN *a2, ...)
{
  __int64 v2; // rbx
  __int64 ullOffset; // r15
  unsigned int v6; // r8d
  volatile signed __int64 *v7; // rsi
  signed __int64 v8; // rdx
  __int64 v9; // rsi
  CLFS_LSN v10; // rax
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int16 v14; // cx
  __int64 v15; // rax
  CLFS_LSN *v16; // r12
  ULONGLONG *v17; // r15
  ULONGLONG v18; // rax
  PERESOURCE *v19; // rcx
  CLFS_LSN *v20; // r13
  __int64 v21; // rax
  CLFS_LSN *v22; // r15
  bool v23; // zf
  ULONGLONG v24; // rcx
  CLFS_LSN **v25; // rax
  PERESOURCE *v26; // rcx
  __int64 v27; // rax
  unsigned int HighPart; // edx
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
  plsn1.ullOffset = va_arg(plsn2a, _QWORD);
  va_copy(va2, plsn2a);
  plsn2.ullOffset = va_arg(va2, _QWORD);
  v56 = va_arg(va2, _WORD *);
  v51 = a2;
  v2 = (__int64)a2;
  v47 = 0;
  ullOffset = a2[26].ullOffset;
  if ( (*(_DWORD *)(ullOffset + 136) & 0x8000) == 0 )
  {
    a2[5] = plsn1;
    if ( TxfRmInForcedRecovery(ullOffset)
      && !ClfsLsnGreater((const CLFS_LSN *)plsn1a, (const CLFS_LSN *)(ullOffset + 448)) )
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
    *(CLFS_LSN *)(ullOffset + 448) = plsn1;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(ullOffset + 472));
    v7 = (volatile signed __int64 *)(ullOffset + 464);
    if ( ClfsLsnGreater((const CLFS_LSN *)plsn1a, (const CLFS_LSN *)(ullOffset + 464)) )
    {
      do
        v8 = _InterlockedCompareExchange64(v7, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
      while ( v8 != _InterlockedCompareExchange64(v7, plsn1.ullOffset, v8) );
      v2 = (__int64)v51;
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(ullOffset + 472));
    v9 = (__int64)v56;
    if ( (*v56 & 2) != 0 )
    {
      v10 = plsn1;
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
      v10 = plsn2;
    }
    *(CLFS_LSN *)(v2 + 48) = v10;
LABEL_20:
    if ( !TxfRmInForcedRecovery(ullOffset)
      || ClfsLsnGreater((const CLFS_LSN *)plsn1a, (const CLFS_LSN *)plsn2a)
      && (!ClfsLsnGreater((const CLFS_LSN *)(v2 + 72), (const CLFS_LSN *)(v9 + 48)) || (*(_BYTE *)v9 & 0x40) != 0) )
    {
      *(_QWORD *)(v2 + 72) = *(_QWORD *)(v9 + 48);
    }
    if ( ClfsLsnNull((const CLFS_LSN *)(v2 + 32)) && (*(_BYTE *)(v9 + 72) & 4) == 0 )
    {
      *(CLFS_LSN *)(v2 + 32) = plsn1;
      v11 = (_QWORD *)(v2 + 120);
      v12 = (_QWORD *)(ullOffset + 168);
      v13 = *(_QWORD *)(ullOffset + 168);
      if ( *(_QWORD *)(v13 + 8) != ullOffset + 168 )
LABEL_62:
        __fastfail(3u);
      *v11 = v13;
      v11[1] = v12;
      *(_QWORD *)(v13 + 8) = v11;
      *v12 = v11;
      _InterlockedAdd((volatile signed __int32 *)(ullOffset + 236), 1u);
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
        TxfWriteUsnRecordsAtCommit((__int64)a1, v2);
        v14 = *(_WORD *)v9;
      }
      TxfTransCleanupOnTransEnd((__int64)a1, v2, v14 & 0x10, 0, 1);
      _InterlockedAnd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFE);
      TxfRemoveTransactionFromList((__int64)v51);
      TxfDereferenceTransaction((__int64 *)&v51, 0);
      KeWaitForSingleObject(*(PVOID *)(ullOffset + 544), Executive, 0, 0, 0LL);
      v27 = *(_QWORD *)(v9 + 80);
      if ( v27 > *(_QWORD *)(ullOffset + 536) )
        *(_QWORD *)(ullOffset + 536) = v27;
      KeReleaseMutex(*(PRKMUTEX *)(ullOffset + 544), 0);
      v2 = (__int64)v51;
    }
    else if ( (v14 & 4) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v2 + 16), 1u);
      v2 = (__int64)v51;
      v51[48] = *(CLFS_LSN *)(v9 + 88);
      if ( *(_QWORD *)(v2 + 88) != v2 + 88 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v6 = 3225999;
          goto LABEL_166;
        }
        return 3221225730LL;
      }
      KeWaitForSingleObject(*(PVOID *)(ullOffset + 544), Executive, 0, 0, 0LL);
      v15 = *(_QWORD *)(v9 + 80);
      if ( v15 > *(_QWORD *)(ullOffset + 536) )
        *(_QWORD *)(ullOffset + 536) = v15;
      KeReleaseMutex(*(PRKMUTEX *)(ullOffset + 544), 0);
    }
    else if ( (v14 & 1) != 0 )
    {
      if ( (v14 & 0x40) != 0 && (*(_DWORD *)(v2 + 16) & 8) == 0 && (*(_BYTE *)(v9 + 74) & 4) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v2 + 16), 8u);
        v2 = (__int64)v51;
        if ( (CLFS_LSN *)v51[11].ullOffset != &v51[11] )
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
          v17 = (ULONGLONG *)v16->ullOffset;
          if ( (CLFS_LSN *)v16->ullOffset == v16 )
            break;
          v18 = *v17;
          if ( (CLFS_LSN *)v17[1] != v16 || *(ULONGLONG **)(v18 + 8) != v17 )
            goto LABEL_62;
          v16->ullOffset = v18;
          *(_QWORD *)(v18 + 8) = v16;
          v19 = (PERESOURCE *)v17[4];
          if ( v19 )
            TxfDereferenceTxfFcb(v19, 0);
          ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v17);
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
              goto LABEL_70;
            v22 = v20;
            v50[0] = &v20[1];
            v20 = (CLFS_LSN *)v20[1].ullOffset;
            v23 = ClfsLsnNull(v22 + 2) == 0;
            v21 = v2 + 176;
          }
          while ( !v23 );
          if ( !ClfsLsnGreater(v22 + 2, (const CLFS_LSN *)plsn2a) )
            break;
          v24 = v22->ullOffset;
          v25 = *(CLFS_LSN ***)v50[0];
          if ( *(CLFS_LSN **)(v22->ullOffset + 8) != v22 || *v25 != v22 )
            goto LABEL_62;
          *v25 = (CLFS_LSN *)v24;
          *(_QWORD *)(v24 + 8) = v25;
          v26 = (PERESOURCE *)v22[4].ullOffset;
          if ( v26 )
            TxfDereferenceTxfFcb(v26, 0);
          ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v22);
        }
      }
    }
LABEL_70:
    if ( (*(_BYTE *)v9 & 1) == 0 )
      return v47;
    v48 = 0;
    Handle = 0LL;
    v50[0] = 0LL;
    v47 = -1073741608;
    while ( 1 )
    {
      if ( v47 == -1072103376 )
        return v47;
      if ( v47 == -1073741432 )
      {
        NtfsCheckpointForLogFileFull((__int64)a1);
        if ( (unsigned int)++v48 >= 2 )
          a1->HighPart |= 0x10u;
        v47 = -1073741608;
        v2 = (__int64)v51;
      }
      NtfsPurgeFileRecordCache((__int64)a1);
      a1->HighPart |= 0x200u;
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
      a1->HighPart &= ~0x200u;
      if ( (*(_DWORD *)(v2 + 16) & 0x4000000) != 0 )
        TxfCloseHandlesForTransaction((__int64)a1, v2, 0);
      HighPart = a1[2].HighPart;
      if ( HighPart )
      {
        if ( NtfsStatusDebugFlags
          && (((HighPart - 294) & 0xFFFFFFFA) != 0 || HighPart == 295)
          && HighPart < 0xFFFFFFED
          && HighPart != -1073741608
          && HighPart != -1073741802
          && HighPart != -1073741807
          && HighPart + 2147483643 > 1
          && HighPart != 259 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, HighPart, 0x313A66u);
        }
        ExRaiseStatus(a1[2].HighPart);
      }
      if ( v47 != -1073741608 )
        return v47;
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
                  goto LABEL_162;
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
              TxfRedoZeroFlushTops(a1, v2, v9, (CLFS_LSN *)plsn1a);
            }
          }
          else
          {
            TxfRedoZeroUserRange(a1, v2, v9, (const CLFS_LSN *)plsn1a);
          }
        }
        else
        {
          if ( v29 == 19 )
            goto LABEL_162;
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
                  TxfRedoRemoveAttr((__int64)a1, v2, v9, (CLFS_LSN *)plsn1a);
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
                  goto LABEL_151;
                if ( (*(_BYTE *)v9 & 0x40) != 0 )
                  TxfUndoRenameStream((int)a1, 0LL, 0);
                else
                  TxfRedoRenameStream((__int64)a1, v2, v9, (CLFS_LSN *)plsn1a);
              }
              else if ( (*(_BYTE *)v9 & 0x40) != 0 )
              {
                TxfUndoCreateAttr(a1, (CLFS_LSN *)plsn1a, 0LL);
              }
              else
              {
                TxfRedoCreateAttr((__int64)a1, v2, v9, (CLFS_LSN *)plsn1a, &Handle);
              }
            }
            else if ( (*(_BYTE *)v9 & 0x40) != 0 )
            {
              TxfUndoMoveAttr((int)a1, 0LL, 0);
            }
            else
            {
              TxfRedoMoveAttr((__int64)a1, v2, v9, (CLFS_LSN *)plsn1a);
            }
          }
          else if ( (*(_BYTE *)v9 & 0x40) != 0 )
          {
            TxfUndoCreateBackupFile((_DWORD)a1, v2, v9, 0, (__int64)&Handle);
          }
          else
          {
            TxfRedoCreateBackupFile(a1, (_QWORD *)v2, v9, (__int64 *)plsn1a);
          }
        }
      }
      else
      {
        if ( v29 == 13 )
        {
          v37 = TxfProcessRedoCancelRecord(
                  a1,
                  (_QWORD *)v2,
                  (const CLFS_LSN *)v9,
                  (__int64 *)plsn1a,
                  Timeout,
                  (__int64)&Handle,
                  (__int64)v50);
          goto LABEL_117;
        }
        if ( v29 > 6 )
        {
          v34 = v29 - 7;
          if ( !v34 )
          {
            TxfRedoUndoFcbInfoUpdateFile((__int64)a1, (const CLFS_LSN *)v2, (_BYTE *)v9, (CLFS_LSN *)plsn1a);
            goto LABEL_162;
          }
          v35 = v34 - 2;
          if ( !v35 )
          {
            TxfTransSetAttrSizes((int)a1, *(_QWORD *)(v9 + 128), (__int64)plsn1a, 0);
            goto LABEL_162;
          }
          v36 = v35 - 1;
          if ( v36 )
          {
            if ( v36 == 1 )
            {
              v37 = TxfRedoAddTxfFileId(a1, v2, v9, (CLFS_LSN *)plsn1a, (__int64)&Handle);
LABEL_117:
              v47 = v37;
              goto LABEL_162;
            }
            goto LABEL_151;
          }
          if ( (*(_BYTE *)v9 & 0x40) != 0 )
            TxfUndoModifySecurityFile((int)a1, 0LL, 0);
          else
            TxfRedoModifySecurityFile((__int64)a1, v2, v9, (const CLFS_LSN *)plsn1a);
        }
        else
        {
          if ( v29 != 6 )
          {
            v30 = v29 - 1;
            if ( !v30 )
            {
              TxfRedoCreateNewFile((__int64)a1, v2, v9, (CLFS_LSN *)plsn1a, &Handle);
              goto LABEL_162;
            }
            v31 = v30 - 1;
            if ( !v31 )
              goto LABEL_105;
            v32 = v31 - 1;
            if ( !v32 )
            {
              TxfRedoDeleteFile((__int64)a1, (const CLFS_LSN *)v2, v9, (CLFS_LSN *)plsn1a, Timeout, &Handle, v50);
              goto LABEL_162;
            }
            v33 = v32 - 1;
            if ( !v33 )
            {
              TxfRedoUndoFileRename((__int64)a1, (CLFS_LSN *)v2, 0, v9, (CLFS_LSN *)plsn1a, 0LL, &Handle, v50);
              goto LABEL_162;
            }
            if ( v33 == 1 )
            {
LABEL_105:
              TxfRedoAddFileName(
                (__int64)a1,
                (const CLFS_LSN *)v2,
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
            TxfCLRAndUndoWriteFile((__int64)a1, (const CLFS_LSN *)v2, v9, (const CLFS_LSN *)plsn1a);
          }
          else
          {
            TxfRedoWriteFile(a1, (char **)v2, v9, (const CLFS_LSN *)plsn1a);
          }
        }
      }
LABEL_162:
      NtfsCleanupIrpContext((__int64)a1, 0);
      *(_DWORD *)(a1[17].QuadPart + 20) = 0;
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x3138A9u);
  return 3222863877LL;
}
