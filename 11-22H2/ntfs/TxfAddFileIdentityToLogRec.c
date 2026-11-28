/*
 * XREFs of TxfAddFileIdentityToLogRec @ 0x1C018D03C
 * Callers:
 *     TxfLogCurrentAttrSizesUndo @ 0x1C0030024 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C0030288 (TxfLogFcbInfoRecord.c)
 *     NtfsSetBasicInfo @ 0x1C01260C0 (NtfsSetBasicInfo.c)
 *     TxfAddLinkForRename @ 0x1C018A364 (TxfAddLinkForRename.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C018B2A8 (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfLogModifySecurityRecord @ 0x1C018CD28 (TxfLogModifySecurityRecord.c)
 *     TxfDeleteFile @ 0x1C018EE20 (TxfDeleteFile.c)
 *     TxfNewFileCreate @ 0x1C018F9F8 (TxfNewFileCreate.c)
 *     TxfAddHardLink @ 0x1C0276780 (TxfAddHardLink.c)
 *     TxfLogRedoZeroData @ 0x1C0279E38 (TxfLogRedoZeroData.c)
 *     TxfSetAttrSize @ 0x1C027BEA8 (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C027C54C (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C027DB44 (TxfWriteAttributeLogRecord.c)
 *     TxfWriteBackupFileLogRecord @ 0x1C027DD50 (TxfWriteBackupFileLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C027DEEC (TxfWriteMoveAttrLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C0283B1C (TxfDoWriteFileLogging.c)
 * Callees:
 *     TxfRaiseOnTempTransLock @ 0x1C0030478 (TxfRaiseOnTempTransLock.c)
 *     TxfMakeRmRelativeNormalizedName @ 0x1C00304B0 (TxfMakeRmRelativeNormalizedName.c)
 *     TxfHardErrorFcn @ 0x1C0062BF0 (TxfHardErrorFcn.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C018D178 (TxfAddUnicodeStringToLogRec.c)
 */

void __fastcall TxfAddFileIdentityToLogRec(__int64 a1, int a2, int a3, int a4, __int64 a5, _QWORD *a6)
{
  _QWORD *v10; // rbx
  __int16 v11; // cx
  __int64 v12; // rdi
  __int64 v13; // rdx
  int v14; // r10d
  _OWORD v15[2]; // [rsp+30h] [rbp-28h] BYREF

  v10 = a6;
  v11 = *(_WORD *)a6;
  v15[0] = 0LL;
  if ( v11 != 1794 )
    v10 = (_QWORD *)a6[22];
  v12 = 0LL;
  if ( v11 != 1794 )
    v12 = (__int64)a6;
  if ( a1 && v12 && *(_DWORD *)(v12 + 248) == 160 )
    TxfRaiseOnTempTransLock(a1, (__int64)v10);
  *(_QWORD *)a5 = v10[38];
  if ( v10[38] )
  {
    v13 = v10[40];
    if ( (*(_DWORD *)(v13 + 4) & 0x200000) != 0 )
    {
      *(_WORD *)(a5 + 8) = 0;
    }
    else if ( v12 )
    {
      TxfMakeRmRelativeNormalizedName(v10[39], (unsigned __int16 *)(v12 + 640), (__int64)v15);
      TxfAddUnicodeStringToLogRec(a2, a3, a4, v14 + 8, (__int64)v15);
    }
    else if ( *(_QWORD *)(v13 + 152) && (!a1 || *(_QWORD *)(a1 + 392) == *(_QWORD *)(v13 + 24)) )
    {
      TxfAddUnicodeStringToLogRec(a2, a3, a4, a5 + 8, *(_QWORD *)(v13 + 152));
    }
    else
    {
      TxfHardErrorFcn(a1, *(_QWORD *)(v13 + 40), -1073741595, 0x312DA8u);
    }
  }
}
