/*
 * XREFs of NtOfsFlushAttribute @ 0x1C0119B90
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C0014F20 (NtfsSetDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C006CFE0 (EfsResetStreamTransition.c)
 *     NtOfsCreateAttributeEx @ 0x1C0119664 (NtOfsCreateAttributeEx.c)
 *     EfsSetStreamTransition @ 0x1C02A5950 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x1C02A8AA8 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02A8C30 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C02A940C (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C02ABCC4 (SetEfsData.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0004F68 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00D4BFC (NtfsFlushAndPurgeScb.c)
 */

__int64 __fastcall NtOfsFlushAttribute(__int64 a1, __int64 a2, int a3)
{
  SECTION_OBJECT_POINTERS *v4; // rcx
  _IO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 )
    return NtfsFlushAndPurgeScb(a1, a2);
  v4 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(a2 + 280) + 16LL);
  IoStatus = 0LL;
  CcFlushCache(v4, 0LL, 0, &IoStatus);
  return NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
}
