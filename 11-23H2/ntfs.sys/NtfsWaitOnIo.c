/*
 * XREFs of NtfsWaitOnIo
 * Callers:
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsFixDataError
 *     NtfsNonCachedIo
 *     NtfsReadBootSector
 *     NtfsVolumeDasdIo
 *     NtfsWriteBootSector
 *     NtfsZeroEndOfSectorNonCached
 * Callees:
 *     NtfsPostBlackboxSlowIoRecord
 *     NtfsPostRemoveBlackboxRecord
 */

void __fastcall NtfsWaitOnIo(__int64 a1, _IRP *a2, __int64 a3)
{
  IO_PRIORITY_HINT IoPriorityHint; // eax
  int v7; // esi
  char i; // bl
  int v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v9 = -1;
  IoPriorityHint = IoGetIoPriorityHint(a2);
  v7 = -1073741823;
  v10 = -100000000LL;
  if ( IoPriorityHint < IoPriorityNormal || !byte_1C00A8628 )
  {
    goto LABEL_10;
  }
  for ( i = 1;
        KeWaitForSingleObject(
          (PVOID)(*(_QWORD *)(a1 + 200) + 8LL),
          Executive,
          0,
          0,
          (PLARGE_INTEGER)((unsigned __int64)&v10 & -(__int64)(i != 0))) == STATUS_TIMEOUT
     && i;
        i = 0 )
  {
    v7 = NtfsPostBlackboxSlowIoRecord(a1, (__int64)a2, (__int64)KeGetCurrentThread(), a3, &v9);
LABEL_10:
    ;
  }
  if ( v7 >= 0 )
  {
    NtfsPostRemoveBlackboxRecord(v9);
  }
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL));
}
