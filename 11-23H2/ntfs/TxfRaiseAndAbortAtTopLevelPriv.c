/*
 * XREFs of TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0063730
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C0067674 (TxfLogPriorToWrite.c)
 *     NtfsCheckExistingFile @ 0x1C0109300 (NtfsCheckExistingFile.c)
 *     TxfCheckForLockConflict @ 0x1C010AE60 (TxfCheckForLockConflict.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     TxfCheckPathComponent @ 0x1C0181E34 (TxfCheckPathComponent.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C027B844 (TxfReferenceTransactionForIsolation.c)
 * Callees:
 *     McTemplateU0sssdpjpjd_EtwWriteTransfer @ 0x1C00624DC (McTemplateU0sssdpjpjd_EtwWriteTransfer.c)
 *     TxfDereferenceTransaction @ 0x1C019D3A4 (TxfDereferenceTransaction.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C028CA54 (TxfPostTransactionRelatedWorkItem.c)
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
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x8000000) != 0 )
  {
    McTemplateU0sssdpjpjd_EtwWriteTransfer(
      v11 + 672,
      &txfcallbacks_c9203,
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
