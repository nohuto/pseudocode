/*
 * XREFs of NtfsTrackRestartTable @ 0x1C001B1C0
 * Callers:
 *     NtfsFreeRestartTableIndex @ 0x1C001AF50 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C001B080 (NtfsAllocateRestartTableIndex.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C003471C (NtfsAllocateRestartTableFromIndex.c)
 * Callees:
 *     <none>
 */

unsigned int *__fastcall NtfsTrackRestartTable(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // r9
  unsigned int *result; // rax
  ULONG_PTR v5; // r10
  ULONG_PTR v6; // rcx

  v3 = *(_QWORD *)(a2 + 208);
  result = (unsigned int *)(*(_QWORD *)(a1 + 96) + 1064LL);
  if ( (unsigned int *)a2 == result )
  {
    result = *(unsigned int **)(a1 + 512);
    if ( !result )
    {
      result = (unsigned int *)(a1 + 520);
      *(_QWORD *)(a1 + 512) = a1 + 520;
    }
    if ( result != (unsigned int *)1 )
    {
      if ( !a3 )
      {
        v5 = *result;
        if ( result[1] >= (unsigned int)v5 )
          KeBugCheckEx(0x24u, 0x241001616FFuLL, v5, result[1], result[2]);
      }
      v6 = *(unsigned __int16 *)(v3 + 4);
      if ( a3 )
      {
        if ( (_WORD)v6 == 0xFFFF )
          KeBugCheckEx(0x24u, 0x24200161711uLL, v6, *(unsigned __int16 *)(v3 + 10), 0LL);
        ++*result;
      }
      else
      {
        if ( !(_WORD)v6 )
          KeBugCheckEx(0x24u, 0x24300161722uLL, v6, *(unsigned __int16 *)(v3 + 10), 0LL);
        ++result[1];
      }
      ++result[2];
    }
  }
  return result;
}
