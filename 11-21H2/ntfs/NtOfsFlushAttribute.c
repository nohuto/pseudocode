/*
 * XREFs of NtOfsFlushAttribute @ 0x1C018D3EC
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C003291C (NtfsSetDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C0069DD0 (EfsResetStreamTransition.c)
 *     NtOfsCreateAttributeEx @ 0x1C018D444 (NtOfsCreateAttributeEx.c)
 *     EfsSetStreamTransition @ 0x1C0298170 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x1C029B148 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C029B2D0 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C029BB8C (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C029E4D8 (SetEfsData.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0011844 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0116BC0 (NtfsFlushAndPurgeScb.c)
 */

__int64 __fastcall NtOfsFlushAttribute(_QWORD *a1, __int64 a2, int a3)
{
  SECTION_OBJECT_POINTERS *v4; // rcx
  _IO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 )
    return NtfsFlushAndPurgeScb(a1, a2);
  v4 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(a2 + 280) + 16LL);
  IoStatus = 0LL;
  CcFlushCache(v4, 0LL, 0, &IoStatus);
  return NtfsNormalizeAndCleanupTransaction((__int64)a1, (NTSTATUS *)&IoStatus.0);
}
