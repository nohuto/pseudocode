/*
 * XREFs of CreateAttributeList @ 0x1C0179A2C
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C0143568 (NtfsAddAttributeAllocation.c)
 *     SplitFileRecord @ 0x1C0178C5C (SplitFileRecord.c)
 *     MoveAttributeToOwnRecord @ 0x1C01F2C34 (MoveAttributeToOwnRecord.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 */

void __fastcall CreateAttributeList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        SIZE_T NumberOfBytes,
        PVOID *a8)
{
  char *PoolWithTag; // r13
  char *v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 i; // rsi
  __int64 v16; // r12
  unsigned __int8 v17; // al
  size_t Size; // [rsp+28h] [rbp-80h]
  __int64 v19; // [rsp+50h] [rbp-58h]

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)NumberOfBytes, 0x4146744Eu);
  v12 = PoolWithTag;
  memset(PoolWithTag, 0, (unsigned int)NumberOfBytes);
  v13 = a3;
  v14 = *(_QWORD *)(a2 + 8);
  while ( 1 )
  {
    v19 = v13;
    if ( !v13 )
      break;
    for ( i = v13 + *(unsigned __int16 *)(v13 + 20); *(_DWORD *)i != -1; i = v16 )
    {
      if ( i == a6 && a4 )
      {
        v16 = i;
        i = a4 + *(unsigned __int16 *)(a4 + 20);
        a4 = 0LL;
        *((_QWORD *)v12 + 2) = a5;
      }
      else
      {
        v16 = i + *(unsigned int *)(i + 4);
        *((_QWORD *)v12 + 2) = v14;
      }
      *(_DWORD *)v12 = *(_DWORD *)i;
      *((_WORD *)v12 + 2) = (2 * *(unsigned __int8 *)(i + 9) + 33) & 0xFFF8;
      v12[6] = *(_BYTE *)(i + 9);
      v12[7] = 26;
      *((_WORD *)v12 + 12) = *(_WORD *)(i + 14);
      *((_QWORD *)v12 + 1) = 0LL;
      if ( *(_BYTE *)(i + 8) == 1 )
        *((_QWORD *)v12 + 1) = *(_QWORD *)(i + 16);
      v17 = *(_BYTE *)(i + 9);
      if ( v17 )
      {
        memmove(v12 + 26, (const void *)(i + *(unsigned __int16 *)(i + 10)), 2LL * *(unsigned __int8 *)(i + 9));
        v17 = *(_BYTE *)(i + 9);
      }
      memset(&v12[2 * v17 + 26], 0, ((2LL * v17 + 33) & 0xFFFFFFFFFFFFFFF8uLL) - 2LL * v17 - 26);
      v12 += *((unsigned __int16 *)v12 + 2);
    }
    v14 = a5;
    v13 = a4;
    if ( v19 != a3 )
      v13 = 0LL;
  }
  LODWORD(Size) = NumberOfBytes;
  NtfsCreateAttributeWithValue(a1, a2, 0x20u, 0LL, PoolWithTag, Size, 0, 0LL, 1, a8);
  ExFreePoolWithTag(PoolWithTag, 0);
}
