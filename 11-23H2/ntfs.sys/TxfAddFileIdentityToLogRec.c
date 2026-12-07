/*
 * XREFs of TxfAddFileIdentityToLogRec
 * Callers:
 *     NtfsSetBasicInfo
 *     TxfAddHardLink
 *     TxfAddLinkForRename
 *     TxfDeleteFile
 *     TxfDoWriteFileLogging
 *     TxfLogCurrentAttrSizesUndo
 *     TxfLogFcbInfoRecord
 *     TxfLogModifySecurityRecord
 *     TxfLogRedoZeroData
 *     TxfNewFileCreate
 *     TxfSetAttrSize
 *     TxfSetShortNameInfo
 *     TxfWriteAddTxfFileIdLogRecord
 *     TxfWriteAttributeLogRecord
 *     TxfWriteBackupFileLogRecord
 *     TxfWriteMoveAttrLogRecord
 * Callees:
 *     TxfAddUnicodeStringToLogRec
 *     TxfHardErrorFcn
 *     TxfMakeRmRelativeNormalizedName
 *     TxfRaiseOnTempTransLock
 */

void __fastcall TxfAddFileIdentityToLogRec(__int64 a1, __int64 a2, _WORD *a3, unsigned int *a4, __int64 a5, _QWORD *a6)
{
  _QWORD *v10; // rbx
  __int16 v11; // cx
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // r10
  unsigned __int16 v15[20]; // [rsp+30h] [rbp-28h] BYREF

  v10 = a6;
  v11 = *(_WORD *)a6;
  *(_OWORD *)v15 = 0LL;
  if ( v11 != 1794 )
  {
    v10 = (_QWORD *)a6[22];
  }
  v12 = 0LL;
  if ( v11 != 1794 )
  {
    v12 = (__int64)a6;
  }
  if ( a1 && v12 && *(_DWORD *)(v12 + 248) == 160 )
  {
    TxfRaiseOnTempTransLock(a1, (__int64)v10);
  }
  *(_QWORD *)a5 = v10[39];
  if ( v10[39] )
  {
    v13 = v10[41];
    if ( (*(_DWORD *)(v13 + 4) & 0x200000) != 0 )
    {
      *(_WORD *)(a5 + 8) = 0;
    }
    else if ( v12 )
    {
      TxfMakeRmRelativeNormalizedName(v10[40], (unsigned __int16 *)(v12 + 640), (__int64)v15);
      TxfAddUnicodeStringToLogRec(a2, a3, a4, (_WORD *)(v14 + 8), v15);
    }
    else if ( *(_QWORD *)(v13 + 152) && (!a1 || *(_QWORD *)(a1 + 392) == *(_QWORD *)(v13 + 24)) )
    {
      TxfAddUnicodeStringToLogRec(a2, a3, a4, (_WORD *)(a5 + 8), *(unsigned __int16 **)(v13 + 152));
    }
    else
    {
      TxfHardErrorFcn(a1, *(_QWORD *)(v13 + 40), -1073741595, 0x312DA8u);
    }
  }
}
