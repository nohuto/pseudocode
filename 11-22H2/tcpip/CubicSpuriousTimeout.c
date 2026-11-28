/*
 * XREFs of CubicSpuriousTimeout @ 0x1C00BC82C
 * Callers:
 *     CcmClientSpuriousTimeout @ 0x1C00BC780 (CcmClientSpuriousTimeout.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 */

__int64 __fastcall CubicSpuriousTimeout(
        __int64 a1,
        int *a2,
        _DWORD *a3,
        int a4,
        char a5,
        int a6,
        int a7,
        unsigned int a8)
{
  if ( a5 )
  {
    *a3 = a6;
  }
  else
  {
    if ( a8 <= 1 )
      goto LABEL_3;
    a7 = 3 * a4;
  }
  *a2 = a7;
LABEL_3:
  if ( (unsigned int)*a2 >= *a3 )
  {
    *(_QWORD *)a1 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
    *(_DWORD *)(a1 + 24) = *a2;
  }
  return 0LL;
}
