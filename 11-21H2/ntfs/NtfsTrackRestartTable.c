/*
 * XREFs of NtfsTrackRestartTable @ 0x1C001A910
 * Callers:
 *     NtfsFreeRestartTableIndex @ 0x1C001A6C0 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C001A7D0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C0034E8C (NtfsAllocateRestartTableFromIndex.c)
 * Callees:
 *     <none>
 */

unsigned int *__fastcall NtfsTrackRestartTable(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // r9
  unsigned int *result; // rax
  ULONG_PTR v5; // r10
  __int16 v6; // cx

  v3 = *(_QWORD *)(a2 + 208);
  result = (unsigned int *)(*(_QWORD *)(a1 + 96) + 1064LL);
  if ( (unsigned int *)a2 == result )
  {
    result = *(unsigned int **)(a1 + 504);
    if ( !result )
    {
      result = (unsigned int *)(a1 + 512);
      *(_QWORD *)(a1 + 504) = a1 + 512;
    }
    if ( result != (unsigned int *)1 )
    {
      if ( !a3 )
      {
        v5 = *result;
        if ( result[1] >= (unsigned int)v5 )
          KeBugCheckEx(0x24u, 0x241001616CFuLL, v5, result[1], result[2]);
      }
      v6 = *(_WORD *)(v3 + 4);
      if ( a3 )
      {
        if ( v6 == -1 )
          KeBugCheckEx(0x24u, 0x242001616E1uLL, 0xFFFFuLL, *(unsigned __int16 *)(v3 + 10), 0LL);
        ++*result;
      }
      else
      {
        if ( !v6 )
          KeBugCheckEx(0x24u, 0x243001616F2uLL, 0LL, *(unsigned __int16 *)(v3 + 10), 0LL);
        ++result[1];
      }
      ++result[2];
    }
  }
  return result;
}
