/*
 * XREFs of NtfsWaitOnIo @ 0x1C0001C80
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001008 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsNonCachedIo @ 0x1C0017020 (NtfsNonCachedIo.c)
 *     NtfsVolumeDasdIo @ 0x1C002E968 (NtfsVolumeDasdIo.c)
 *     NtfsFixDataError @ 0x1C00506C8 (NtfsFixDataError.c)
 *     NtfsReadBootSector @ 0x1C00D0610 (NtfsReadBootSector.c)
 *     NtfsDefragFileInternal @ 0x1C021B728 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DB3C (NtfsEncryptDecryptOnline.c)
 *     NtfsWriteBootSector @ 0x1C02244E0 (NtfsWriteBootSector.c)
 * Callees:
 *     NtfsPostBlackboxSlowIoRecord @ 0x1C00585D8 (NtfsPostBlackboxSlowIoRecord.c)
 *     NtfsPostRemoveBlackboxRecord @ 0x1C00588D4 (NtfsPostRemoveBlackboxRecord.c)
 */

void __fastcall NtfsWaitOnIo(__int64 a1, _IRP *a2, int a3)
{
  int v5; // ebp
  IO_PRIORITY_HINT IoPriorityHint; // eax
  int v7; // esi
  char i; // bl
  unsigned int v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v9 = -1;
  v5 = (int)a2;
  IoPriorityHint = IoGetIoPriorityHint(a2);
  v7 = -1073741823;
  v10 = -100000000LL;
  if ( IoPriorityHint < IoPriorityNormal || !byte_1C00A8628 )
    goto LABEL_10;
  for ( i = 1;
        KeWaitForSingleObject(
          (PVOID)(*(_QWORD *)(a1 + 200) + 8LL),
          Executive,
          0,
          0,
          (PLARGE_INTEGER)((unsigned __int64)&v10 & -(__int64)(i != 0))) == 258
     && i;
        i = 0 )
  {
    v7 = NtfsPostBlackboxSlowIoRecord(a1, v5, (unsigned int)KeGetCurrentThread(), a3, (__int64)&v9);
LABEL_10:
    ;
  }
  if ( v7 >= 0 )
    NtfsPostRemoveBlackboxRecord(v9);
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL));
}
