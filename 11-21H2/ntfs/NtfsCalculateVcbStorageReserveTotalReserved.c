/*
 * XREFs of NtfsCalculateVcbStorageReserveTotalReserved @ 0x1C01801B0
 * Callers:
 *     NtfsProcessRollbackStruct @ 0x1C00F7AC0 (NtfsProcessRollbackStruct.c)
 *     NtfsDefineStorageReserve @ 0x1C017F5DC (NtfsDefineStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C0263718 (NtfsDeleteStorageReserve.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsCalculateVcbStorageReserveTotalReserved(__int64 a1, __int64 a2)
{
  __int64 v2; // r10
  unsigned __int8 *v3; // r8
  unsigned int *v4; // r9
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // rdx

  v2 = 0LL;
  if ( a2 || (a2 = *(_QWORD *)(a1 + 10728)) != 0 )
  {
    v3 = (unsigned __int8 *)(a2 + *(unsigned __int16 *)(a2 + 8));
    v4 = (unsigned int *)(a2 + *(unsigned __int16 *)(a2 + 4));
    if ( *(_BYTE *)(a2 + 7) )
    {
      v5 = *(unsigned __int16 *)(a2 + 10);
      v6 = *(unsigned __int8 *)(a2 + 7);
      v7 = *(unsigned __int16 *)(a2 + 12);
      do
      {
        v8 = *((unsigned int *)v3 + 2) - *(_QWORD *)(a1 + 8LL * *v3 + 10984) - *v4;
        if ( v8 <= 0 )
          v8 = 0LL;
        v3 += v5;
        v2 += v8;
        v4 = (unsigned int *)((char *)v4 + v7);
        --v6;
      }
      while ( v6 );
    }
  }
  return v2;
}
