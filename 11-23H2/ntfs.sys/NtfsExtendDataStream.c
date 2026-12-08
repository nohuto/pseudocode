/*
 * XREFs of NtfsExtendDataStream
 * Callers:
 *     NtfsAllocateRecord
 *     NtfsReserveMftRecord
 * Callees:
 *     NtfsAddAllocation
 *     NtfsCheckRecordStackUsage
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPreparePinWriteStream
 *     NtfsSetCcFileSizes
 *     NtfsSnapshotScb
 *     NtfsWriteBytes
 *     NtfsWriteFileSizes
 */

__int64 __fastcall NtfsExtendDataStream(_QWORD *a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r12
  signed __int64 v6; // rbx
  LARGE_INTEGER *v10; // rsi
  signed __int64 v11; // rdx
  LARGE_INTEGER v12; // rcx
  LARGE_INTEGER v13; // r9
  LARGE_INTEGER v14; // r8
  int v15; // edx
  unsigned __int8 v16; // cf
  signed __int64 QuadPart; // rdx
  signed __int64 v18; // rcx
  __int64 result; // rax
  __int64 v20; // rbx
  LARGE_INTEGER v21; // rbx
  ULONG LowPart; // eax
  unsigned int v23; // eax
  unsigned int v24; // r14d
  signed __int64 v25; // r8
  signed __int64 v26; // r9
  signed __int64 v27; // r9
  PVOID Buffer; // [rsp+20h] [rbp-30h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+40h] [rbp-10h] BYREF
  PVOID Bcb; // [rsp+90h] [rbp+40h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+98h] [rbp+48h] BYREF
  PVOID v32; // [rsp+A0h] [rbp+50h] BYREF

  v4 = a1[12];
  v6 = *(unsigned int *)(a3 + 28) * (unsigned __int64)(unsigned int)(a4 + 1);
  NtfsSnapshotScb(a1, a2);
  v10 = (LARGE_INTEGER *)(a2 + 24);
  v11 = *(_QWORD *)(a2 + 24);
  if ( v6 > v11 )
  {
    v20 = (__int64)(*(unsigned int *)(a3 + 28)
                  * (unsigned __int64)(-*(_DWORD *)(a3 + 32) & (unsigned int)(*(_DWORD *)(a3 + 32) + a4))
                  - v11) >> *(_BYTE *)(v4 + 488);
    NtfsCheckRecordStackUsage((__int64)a1);
    NtfsAddAllocation(
      (__int64)a1,
      *(_FILE_OBJECT **)(a2 + 272),
      a2,
      (v10->QuadPart + *(unsigned int *)(v4 + 480)) >> *(_BYTE *)(v4 + 488),
      v20,
      0,
      0LL);
  }
  v12 = *v10;
  v13 = *(LARGE_INTEGER *)(a2 + 40);
  if ( v10->QuadPart > v13.QuadPart && a2 != *(_QWORD *)(v4 + 48) )
  {
    NtfsWriteBytes((__int64)a1, v4, a2, v13, 0LL, v12.LowPart - v13.LowPart, ((unsigned int)dword_1C00A81B8 >> 19) & 4);
    v12 = *v10;
  }
  v14 = *(LARGE_INTEGER *)(a2 + 40);
  v15 = *(_DWORD *)(a2 + 192);
  FileOffset = v14;
  if ( (v15 & 0x20000) != 0 && *(_QWORD *)(a2 + 32) < v12.QuadPart )
  {
    if ( v12.QuadPart >= *(_QWORD *)(a2 + 448) )
    {
      v12 = *(LARGE_INTEGER *)(a2 + 448);
    }
    if ( v12.QuadPart > v14.QuadPart )
    {
      if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
      {
        v25 = *(_QWORD *)(a2 + 448);
        if ( v25 < v12.QuadPart )
        {
LABEL_34:
          *(LARGE_INTEGER *)(a2 + 448) = v12;
          goto LABEL_35;
        }
        if ( *(_QWORD *)(a2 + 40) > v12.QuadPart )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v12.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
          {
            v26 = (v12.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v26 < v25 )
            {
              *(_QWORD *)(a2 + 448) = v26;
            }
            goto LABEL_35;
          }
          goto LABEL_34;
        }
      }
LABEL_35:
      *(LARGE_INTEGER *)(a2 + 40) = v12;
    }
  }
  v16 = _bittest((const signed __int32 *)(a2 + 192), 9u);
  QuadPart = v10->QuadPart;
  *(LARGE_INTEGER *)(a2 + 32) = *v10;
  if ( v16 )
  {
    QuadPart = v10->QuadPart;
  }
  v18 = QuadPart;
  if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
  {
    v27 = *(_QWORD *)(a2 + 448);
    if ( v27 < QuadPart )
    {
      goto LABEL_42;
    }
    if ( *(_QWORD *)(a2 + 40) <= QuadPart )
    {
      goto LABEL_10;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) || QuadPart == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_42:
      v18 = v10->QuadPart;
      *(LARGE_INTEGER *)(a2 + 448) = *v10;
      goto LABEL_10;
    }
    if ( (__int64)((QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v27 )
    {
      v18 = v10->QuadPart;
      *(_QWORD *)(a2 + 448) = (v10->QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
    }
  }
LABEL_10:
  *(_QWORD *)(a2 + 40) = v18;
  NtfsWriteFileSizes((__int64)a1, a2, 0LL, 1, 1, 1);
  result = NtfsSetCcFileSizes(*(_FILE_OBJECT **)(a2 + 272), a2, (_CC_FILE_SIZES *)(a2 + 24));
  if ( a2 == *(_QWORD *)(v4 + 48) && (int)result >= 0 )
  {
    v21 = FileOffset;
    LowPart = v10->LowPart;
    Bcb = 0LL;
    v32 = 0LL;
    IoStatus = 0LL;
    v23 = LowPart - FileOffset.LowPart;
    if ( v23 )
    {
      do
      {
        if ( v23 > 0x40000 )
        {
          v23 = 0x40000;
        }
        v24 = ((v21.LowPart + v23) & 0xFFFC0000) - v21.LowPart;
        if ( (__int64)(((v21.QuadPart + v23) & 0xFFFFFFFFFFFC0000uLL) - v21.QuadPart) <= 0 )
        {
          v24 = v23;
        }
        NtfsPreparePinWriteStream((__int64)a1, a2, v21, v24, (__int64)Buffer, &Bcb, &v32);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v21.QuadPart += v24;
        v23 = v10->LowPart - v21.LowPart;
      }
      while ( v10->LowPart != v21.LowPart );
      v21.LowPart = FileOffset.LowPart;
    }
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 280) + 16LL),
      &FileOffset,
      *(_DWORD *)(a2 + 40) - v21.LowPart,
      &IoStatus);
    return NtfsNormalizeAndCleanupTransaction((__int64)a1, (NTSTATUS *)&IoStatus.0);
  }
  return result;
}
