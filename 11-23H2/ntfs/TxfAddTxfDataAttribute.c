/*
 * XREFs of TxfAddTxfDataAttribute @ 0x1C018C388
 * Callers:
 *     TxfResetRm @ 0x1C00662B8 (TxfResetRm.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsAddLink @ 0x1C012272C (NtfsAddLink.c)
 *     TxfIoCreateFile @ 0x1C01860CC (TxfIoCreateFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C018A850 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfFileIdInternal @ 0x1C018C28C (TxfAddTxfFileIdInternal.c)
 *     TxfStartRm @ 0x1C01981E0 (TxfStartRm.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A22F8 (NtfsInitializeFileInDirectory.c)
 *     TxfCreateBackupFileInternal @ 0x1C027867C (TxfCreateBackupFileInternal.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C027E2A4 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C02805E4 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C028216C (TxfUndoAddTxfFileId.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C018C430 (TxfAddTxfDataAttributeInternal.c)
 */

__int64 __fastcall TxfAddTxfDataAttribute(int a1, __int64 a2, __int64 a3, int a4, char a5, char a6, __int64 *a7)
{
  __int64 v7; // rax
  __int64 v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h]
  __int64 v11; // [rsp+40h] [rbp-30h]
  __int64 v12; // [rsp+48h] [rbp-28h]
  __int64 v13; // [rsp+50h] [rbp-20h]
  __int64 v14; // [rsp+58h] [rbp-18h]
  int v15; // [rsp+60h] [rbp-10h]
  int v16; // [rsp+64h] [rbp-Ch]

  v10 = 0LL;
  v16 = 0;
  if ( a6 || a5 )
    LODWORD(v10) = 1;
  v9 = *(_QWORD *)(a2 + 88);
  v11 = *(_QWORD *)(a3 + 304);
  v7 = CLFS_LSN_NULL_EXT;
  v13 = CLFS_LSN_NULL_EXT;
  v14 = CLFS_LSN_NULL_EXT;
  v15 = 2;
  if ( a7 )
  {
    *(_QWORD *)(a3 + 232) = *a7;
    v7 = *a7;
  }
  v12 = v7;
  return TxfAddTxfDataAttributeInternal(a1, a2, a3, a4, (__int64)&v9);
}
