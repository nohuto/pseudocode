/*
 * XREFs of NtfsExtendDataStream @ 0x1C0119D28
 * Callers:
 *     NtfsAllocateRecord @ 0x1C0112BB0 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C01B25B0 (NtfsReserveMftRecord.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0004F68 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsSetCcFileSizes @ 0x1C0015040 (NtfsSetCcFileSizes.c)
 *     NtfsWriteBytes @ 0x1C001508C (NtfsWriteBytes.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     NtfsCheckRecordStackUsage @ 0x1C011A85C (NtfsCheckRecordStackUsage.c)
 *     NtfsPreparePinWriteStream @ 0x1C011CAB0 (NtfsPreparePinWriteStream.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 */

__int64 __fastcall NtfsExtendDataStream(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r12
  signed __int64 v6; // rbx
  signed __int64 *v10; // rsi
  signed __int64 v11; // rdx
  LARGE_INTEGER v12; // rcx
  signed __int64 v13; // r9
  LARGE_INTEGER v14; // r8
  int v15; // edx
  unsigned __int8 v16; // cf
  signed __int64 v17; // rdx
  signed __int64 v18; // rcx
  __int64 result; // rax
  __int64 v20; // rbx
  LARGE_INTEGER v21; // rbx
  int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // r14d
  signed __int64 v25; // r8
  _IO_STATUS_BLOCK IoStatus; // [rsp+40h] [rbp-10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+98h] [rbp+48h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+50h]

  v4 = *(_QWORD *)(a1 + 96);
  v6 = *(unsigned int *)(a3 + 28) * (unsigned __int64)(unsigned int)(a4 + 1);
  NtfsSnapshotScb(a1, a2);
  v10 = (signed __int64 *)(a2 + 24);
  v11 = *(_QWORD *)(a2 + 24);
  if ( v6 > v11 )
  {
    v20 = (__int64)(*(unsigned int *)(a3 + 28)
                  * (unsigned __int64)(-*(_DWORD *)(a3 + 32) & (unsigned int)(*(_DWORD *)(a3 + 32) + a4))
                  - v11) >> *(_BYTE *)(v4 + 488);
    NtfsCheckRecordStackUsage(a1);
    NtfsAddAllocation(
      a1,
      *(_FILE_OBJECT **)(a2 + 272),
      a2,
      (*v10 + *(unsigned int *)(v4 + 480)) >> *(_BYTE *)(v4 + 488),
      v20,
      0,
      0LL);
  }
  v12.QuadPart = *v10;
  v13 = *(_QWORD *)(a2 + 40);
  if ( *v10 > v13 && a2 != *(_QWORD *)(v4 + 48) )
  {
    NtfsWriteBytes(a1, v4, a2, (LARGE_INTEGER)v13, 0LL, v12.LowPart - v13, ((unsigned int)dword_1C00A81B8 >> 19) & 4);
    v12.QuadPart = *v10;
  }
  v14 = *(LARGE_INTEGER *)(a2 + 40);
  v15 = *(_DWORD *)(a2 + 192);
  FileOffset = v14;
  if ( (v15 & 0x20000) != 0 && *(_QWORD *)(a2 + 32) < v12.QuadPart )
  {
    if ( v12.QuadPart >= *(_QWORD *)(a2 + 448) )
      v12 = *(LARGE_INTEGER *)(a2 + 448);
    if ( v12.QuadPart > v14.QuadPart )
    {
      if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
      {
        v25 = *(_QWORD *)(a2 + 448);
        if ( v25 < v12.QuadPart )
        {
LABEL_32:
          *(LARGE_INTEGER *)(a2 + 448) = v12;
          goto LABEL_33;
        }
        if ( *(_QWORD *)(a2 + 40) > v12.QuadPart )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v12.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v13 = (v12.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v13 < v25 )
              *(_QWORD *)(a2 + 448) = v13;
            goto LABEL_33;
          }
          goto LABEL_32;
        }
      }
LABEL_33:
      *(LARGE_INTEGER *)(a2 + 40) = v12;
    }
  }
  v16 = _bittest((const signed __int32 *)(a2 + 192), 9u);
  v17 = *v10;
  *(_QWORD *)(a2 + 32) = *v10;
  if ( v16 )
    v17 = *v10;
  v18 = v17;
  if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
  {
    v13 = *(_QWORD *)(a2 + 448);
    if ( v13 < v17 )
      goto LABEL_40;
    if ( *(_QWORD *)(a2 + 40) <= v17 )
      goto LABEL_10;
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) || v17 == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_40:
      v18 = *v10;
      *(_QWORD *)(a2 + 448) = *v10;
      goto LABEL_10;
    }
    if ( (__int64)((v17 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v13 )
    {
      v18 = *v10;
      *(_QWORD *)(a2 + 448) = (*v10 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    }
  }
LABEL_10:
  *(_QWORD *)(a2 + 40) = v18;
  LOBYTE(v13) = 1;
  NtfsWriteFileSizes(a1, a2, 0, v13, 1, 1);
  result = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(a2 + 272), a2, (struct _CC_FILE_SIZES *)(a2 + 24));
  if ( a2 == *(_QWORD *)(v4 + 48) && (int)result >= 0 )
  {
    v21 = FileOffset;
    v22 = *(_DWORD *)v10;
    v28 = 0LL;
    IoStatus = 0LL;
    v23 = v22 - FileOffset.LowPart;
    if ( v23 )
    {
      do
      {
        if ( v23 > 0x40000 )
          v23 = 0x40000;
        v24 = ((v21.LowPart + v23) & 0xFFFC0000) - v21.LowPart;
        if ( (__int64)(((v21.QuadPart + v23) & 0xFFFFFFFFFFFC0000uLL) - v21.QuadPart) <= 0 )
          v24 = v23;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsPreparePinWriteStream)(
          a1,
          a2,
          (LARGE_INTEGER)v21.QuadPart,
          v24);
        v21.QuadPart += v24;
        v23 = *(_DWORD *)v10 - v21.LowPart;
      }
      while ( *(_DWORD *)v10 != v21.LowPart );
      v21.LowPart = FileOffset.LowPart;
    }
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 280) + 16LL),
      &FileOffset,
      *(_DWORD *)(a2 + 40) - v21.LowPart,
      &IoStatus);
    return NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
  }
  return result;
}
