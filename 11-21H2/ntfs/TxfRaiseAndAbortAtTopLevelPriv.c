/*
 * XREFs of TxfRaiseAndAbortAtTopLevelPriv @ 0x1C006037C
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C0064330 (TxfLogPriorToWrite.c)
 *     NtfsCheckExistingFile @ 0x1C00DA820 (NtfsCheckExistingFile.c)
 *     TxfCheckForLockConflict @ 0x1C00DC360 (TxfCheckForLockConflict.c)
 *     TxfCheckPathComponent @ 0x1C01076B0 (TxfCheckPathComponent.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C026E0AC (TxfReferenceTransactionForIsolation.c)
 * Callees:
 *     McTemplateU0sssdpjpjd_EtwWriteTransfer @ 0x1C005F138 (McTemplateU0sssdpjpjd_EtwWriteTransfer.c)
 *     TxfDereferenceTransaction @ 0x1C0192A90 (TxfDereferenceTransaction.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C027F61C (TxfPostTransactionRelatedWorkItem.c)
 */

void __fastcall __noreturn TxfRaiseAndAbortAtTopLevelPriv(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        char a5,
        int a6,
        const char *a7,
        const char *a8,
        char a9)
{
  int v9; // esi
  __int64 v11; // rdx
  int v14; // edi
  __int64 v15; // rax
  bool v16; // zf
  __int64 v17; // [rsp+88h] [rbp+10h] BYREF

  v17 = a2;
  v9 = a6;
  v11 = *(_QWORD *)(a2 + 208);
  v14 = a1;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000000) != 0 )
  {
    McTemplateU0sssdpjpjd_EtwWriteTransfer(
      v11 + 672,
      &txfcallbacks_c9202,
      "TxfRaiseAndAbortAtTopLevelPriv",
      a7,
      a8,
      a9,
      v11,
      v11 + 672,
      a2,
      a2 + 256,
      a6);
  }
  v15 = TxfPostTransactionRelatedWorkItem(v14, 1024, a2, a3, a4);
  v16 = a5 == 0;
  *(_DWORD *)(v15 + 40) = v9;
  if ( v16 )
    TxfDereferenceTransaction(&v17, 0LL);
  ExRaiseStatus(-1073741608);
}
