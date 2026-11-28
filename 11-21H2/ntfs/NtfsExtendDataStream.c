/*
 * XREFs of NtfsExtendDataStream @ 0x1C01323FC
 * Callers:
 *     NtfsAllocateRecord @ 0x1C013E198 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C01A97CC (NtfsReserveMftRecord.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0011844 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     NtfsSetCcFileSizes @ 0x1C001C65C (NtfsSetCcFileSizes.c)
 *     NtfsWriteBytes @ 0x1C001C6A8 (NtfsWriteBytes.c)
 *     NtfsCheckRecordStackUsage @ 0x1C0132380 (NtfsCheckRecordStackUsage.c)
 *     NtfsPreparePinWriteStream @ 0x1C0134710 (NtfsPreparePinWriteStream.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 */

__int64 __fastcall NtfsExtendDataStream(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r12
  signed __int64 v6; // rbx
  signed __int64 *v10; // rsi
  signed __int64 v11; // rdx
  signed __int64 v12; // r9
  LARGE_INTEGER v13; // r8
  int v14; // ecx
  signed __int64 v15; // rdx
  int v16; // r8d
  signed __int64 v17; // rcx
  __int64 result; // rax
  __int64 v19; // rbx
  LARGE_INTEGER v20; // rbx
  int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // r14d
  signed __int64 v24; // r8
  _IO_STATUS_BLOCK IoStatus; // [rsp+40h] [rbp-10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+98h] [rbp+48h] BYREF
  __int64 v27; // [rsp+A0h] [rbp+50h]

  v4 = *(_QWORD *)(a1 + 96);
  v6 = *(unsigned int *)(a3 + 28) * (unsigned __int64)(unsigned int)(a4 + 1);
  NtfsSnapshotScb(a1, a2);
  v10 = (signed __int64 *)(a2 + 24);
  v11 = *(_QWORD *)(a2 + 24);
  if ( v6 > v11 )
  {
    v19 = (__int64)(*(unsigned int *)(a3 + 28)
                  * (unsigned __int64)(-*(_DWORD *)(a3 + 32) & (unsigned int)(*(_DWORD *)(a3 + 32) + a4))
                  - v11) >> *(_BYTE *)(v4 + 488);
    NtfsCheckRecordStackUsage(a1);
    NtfsAddAllocation(a1, v19, 0, 0LL);
    v11 = *v10;
  }
  v12 = *(_QWORD *)(a2 + 40);
  v13.QuadPart = v12;
  if ( v11 > v12 && a2 != *(_QWORD *)(v4 + 48) )
  {
    NtfsWriteBytes(a1, v4, a2, (LARGE_INTEGER)v12, 0LL, *(_DWORD *)v10 - v12, ((unsigned int)dword_1C00A41D0 >> 19) & 4);
    v13 = *(LARGE_INTEGER *)(a2 + 40);
    v11 = *v10;
  }
  v14 = *(_DWORD *)(a2 + 192);
  FileOffset = v13;
  if ( (v14 & 0x20000) != 0 && *(_QWORD *)(a2 + 32) < v11 )
  {
    if ( v11 >= *(_QWORD *)(a2 + 448) )
      v11 = *(_QWORD *)(a2 + 448);
    if ( v11 > v13.QuadPart )
    {
      if ( (v14 & 0x200) != 0 )
        v14 = *(_DWORD *)(a2 + 192);
      if ( (v14 & 0x20000) == 0 )
        goto LABEL_35;
      v24 = *(_QWORD *)(a2 + 448);
      if ( v24 >= v11 )
      {
        if ( *(_QWORD *)(a2 + 40) <= v11 )
        {
LABEL_35:
          *(_QWORD *)(a2 + 40) = v11;
          goto LABEL_7;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v11 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v12 = (v11 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v12 < v24 )
            *(_QWORD *)(a2 + 448) = v12;
          goto LABEL_35;
        }
      }
      *(_QWORD *)(a2 + 448) = v11;
      goto LABEL_35;
    }
  }
LABEL_7:
  v15 = *v10;
  v16 = *(_DWORD *)(a2 + 192);
  *(_QWORD *)(a2 + 32) = *v10;
  if ( (v16 & 0x200) != 0 )
  {
    v16 = *(_DWORD *)(a2 + 192);
    v15 = *v10;
  }
  v17 = v15;
  if ( (v16 & 0x20000) != 0 )
  {
    v12 = *(_QWORD *)(a2 + 448);
    if ( v12 >= v15 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v15 )
        goto LABEL_10;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v15 != 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (__int64)((v15 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v12 )
        {
          if ( (v16 & 0x200) != 0 )
            v17 = *v10;
          *(_QWORD *)(a2 + 448) = (v17 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        }
        goto LABEL_10;
      }
      if ( (v16 & 0x200) == 0 || v12 == v15 )
      {
LABEL_49:
        *(_QWORD *)(a2 + 448) = v17;
        goto LABEL_10;
      }
    }
    else if ( (v16 & 0x200) == 0 )
    {
      goto LABEL_49;
    }
    v17 = *v10;
    goto LABEL_49;
  }
LABEL_10:
  *(_QWORD *)(a2 + 40) = v17;
  LOBYTE(v12) = 1;
  NtfsWriteFileSizes(a1, a2, 0, v12, 1, 1);
  result = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(a2 + 272), a2, (struct _CC_FILE_SIZES *)(a2 + 24));
  if ( a2 == *(_QWORD *)(v4 + 48) && (int)result >= 0 )
  {
    v20 = FileOffset;
    v21 = *(_DWORD *)v10;
    v27 = 0LL;
    IoStatus = 0LL;
    v22 = v21 - FileOffset.LowPart;
    if ( v22 )
    {
      do
      {
        if ( v22 > 0x40000 )
          v22 = 0x40000;
        v23 = ((v20.LowPart + v22) & 0xFFFC0000) - v20.LowPart;
        if ( (__int64)(((v20.QuadPart + v22) & 0xFFFFFFFFFFFC0000uLL) - v20.QuadPart) <= 0 )
          v23 = v22;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsPreparePinWriteStream)(
          a1,
          a2,
          (LARGE_INTEGER)v20.QuadPart,
          v23);
        v20.QuadPart += v23;
        v22 = *(_DWORD *)v10 - v20.LowPart;
      }
      while ( *(_DWORD *)v10 != v20.LowPart );
      v20.LowPart = FileOffset.LowPart;
    }
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 280) + 16LL),
      &FileOffset,
      *(_DWORD *)(a2 + 40) - v20.LowPart,
      &IoStatus);
    return NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
  }
  return result;
}
