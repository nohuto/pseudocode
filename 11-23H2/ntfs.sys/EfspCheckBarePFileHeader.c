/*
 * XREFs of EfspCheckBarePFileHeader
 * Callers:
 *     EfspGetHeaderType
 * Callees:
 *     EfspTraceLogAssert
 */

__int64 __fastcall EfspCheckBarePFileHeader(__int64 Source1, unsigned int a2, int *a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rsi
  int v7; // ebp
  int v8; // r8d

  v3 = 0;
  *a3 = 0;
  v6 = Source1;
  v7 = 0;
  if ( a2 > 0x12 )
  {
    if ( RtlCompareMemory((const void *)Source1, ".pfile", 6uLL) == 6 )
    {
      v7 = 2;
    }
    else
    {
      if ( RtlCompareMemory((const void *)v6, ".appx_", 6uLL) != 6 )
      {
        goto LABEL_16;
      }
      v7 = 3;
    }
    if ( *(_DWORD *)(v6 + 6) != 2 || *(_DWORD *)(v6 + 10) != 1 )
    {
      v8 = 4406;
      goto LABEL_3;
    }
    if ( *(_DWORD *)(v6 + 14) >= 0xFFFFFFEE )
    {
      return (unsigned int)-1073741675;
    }
    Source1 = (unsigned int)(*(_DWORD *)(v6 + 14) + 58);
    if ( (unsigned int)Source1 < *(_DWORD *)(v6 + 14) + 18 )
    {
      return (unsigned int)-1073741675;
    }
    if ( a2 < (unsigned int)Source1 )
    {
      v8 = 4429;
      goto LABEL_3;
    }
LABEL_16:
    *a3 = v7;
    return v3;
  }
  v8 = 4364;
LABEL_3:
  v3 = -1073739509;
  EfspTraceLogAssert(Source1, 6, v8, -1073739509);
  return v3;
}
