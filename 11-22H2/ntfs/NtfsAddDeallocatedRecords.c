/*
 * XREFs of NtfsAddDeallocatedRecords @ 0x1C0167010
 * Callers:
 *     NtfsAllocateRecord @ 0x1C0112BB0 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C01B25B0 (NtfsReserveMftRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C0205B38 (NtfsBlockMftRecordAllocation.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C0269388 (NtfsVerifyAndFixMftBitmap.c)
 * Callees:
 *     memmove @ 0x1C0037B40 (memmove.c)
 */

char __fastcall NtfsAddDeallocatedRecords(__int64 a1, __int64 a2, unsigned int a3, char a4, __int64 a5)
{
  char v7; // r10
  __int64 v8; // r9
  unsigned int v11; // r12d
  __int64 *v12; // r14
  __int64 *i; // rbx
  __int64 v15; // rsi
  unsigned int v16; // edi
  unsigned int v17; // edi
  size_t v18; // rax
  PVOID PoolWithTag; // r12
  unsigned int v20; // ebx
  unsigned int v21; // ebx
  __int64 v22; // rcx
  unsigned int v23; // [rsp+60h] [rbp+8h]
  unsigned int NumberOfBytes; // [rsp+70h] [rbp+18h]

  v7 = 0;
  v8 = a5;
  v11 = *(_DWORD *)a5 + a3 - 1;
  v23 = v11;
  NumberOfBytes = (unsigned int)(*(_DWORD *)a5 + 7) >> 3;
  if ( a2 == *(_QWORD *)(a1 + 48) && !a4 && (*(_DWORD *)(a1 + 5288) & 1) != 0 )
  {
    v20 = *(_DWORD *)(a2 + 688);
    if ( a3 <= v20 && v20 <= v11 )
    {
      v21 = v20 - a3;
      memmove(*(void **)(a1 + 5744), *(const void **)(a5 + 8), (unsigned int)(*(_DWORD *)a5 + 7) >> 3);
      v22 = *(_QWORD *)(a1 + 5744);
      v7 = 1;
      v8 = a5;
      *(_QWORD *)(a5 + 8) = v22;
      *(_BYTE *)(((unsigned __int64)v21 >> 3) + v22) = -1;
      if ( *(_DWORD *)(a2 + 688) + 1 <= v11 )
        *(_BYTE *)(((unsigned __int64)(v21 + 1) >> 3) + *(_QWORD *)(a5 + 8)) = -1;
    }
  }
  v12 = (__int64 *)(a2 + 560);
  for ( i = *(__int64 **)(a2 + 560); i != v12; i = (__int64 *)*i )
  {
    v15 = 0LL;
    if ( *((_DWORD *)i + 11) )
    {
      do
      {
        v16 = *((_DWORD *)i + v15 + 12);
        if ( a3 <= v16 && v16 <= v11 )
        {
          v17 = v16 - a3;
          if ( !v7 )
          {
            v18 = NumberOfBytes;
            if ( a2 == *(_QWORD *)(a1 + 48) )
            {
              PoolWithTag = *(PVOID *)(a1 + 5744);
            }
            else
            {
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), NumberOfBytes, 0x4246744Eu);
              v18 = NumberOfBytes;
            }
            memmove(PoolWithTag, *(const void **)(a5 + 8), v18);
            v8 = a5;
            v7 = 1;
            *(_QWORD *)(a5 + 8) = PoolWithTag;
            v11 = v23;
          }
          *(_BYTE *)(((unsigned __int64)v17 >> 3) + *(_QWORD *)(v8 + 8)) |= BitMask[v17 & 7];
        }
        v15 = (unsigned int)(v15 + 1);
      }
      while ( (unsigned int)v15 < *((_DWORD *)i + 11) );
      v12 = (__int64 *)(a2 + 560);
    }
  }
  return v7;
}
