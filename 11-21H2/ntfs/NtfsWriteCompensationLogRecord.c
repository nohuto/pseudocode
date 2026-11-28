/*
 * XREFs of NtfsWriteCompensationLogRecord @ 0x1C0156880
 * Callers:
 *     NtfsAllocateRecord @ 0x1C013E198 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C01A97CC (NtfsReserveMftRecord.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C001B02C (NtfsFreeSnapshotsForFcb.c)
 *     NtfsProcessRollbackListPriv @ 0x1C00D2B98 (NtfsProcessRollbackListPriv.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 */

void __fastcall NtfsWriteCompensationLogRecord(__int64 a1, __int64 a2, __int64 *a3)
{
  _QWORD **v5; // rdx

  NtfsWriteLog(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL), 0LL, 0, 0LL, 0, 1, a3, 0, 0LL, 0, 0, 0);
  NtfsFreeSnapshotsForFcb(a1, a2);
  v5 = (_QWORD **)(a1 + 224);
  if ( *v5 != v5 )
    NtfsProcessRollbackListPriv(a1, v5, 0x10u, a2);
}
