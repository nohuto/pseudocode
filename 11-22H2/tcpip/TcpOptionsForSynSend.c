/*
 * XREFs of TcpOptionsForSynSend @ 0x1C008D720
 * Callers:
 *     TcpSynTcbSend @ 0x1C008CEC4 (TcpSynTcbSend.c)
 * Callees:
 *     TcpComputeMssOption @ 0x1C008D7E8 (TcpComputeMssOption.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 */

char __fastcall TcpOptionsForSynSend(
        int a1,
        __int64 a2,
        char a3,
        int a4,
        char a5,
        char a6,
        char a7,
        __int64 a8,
        __int64 a9,
        char a10,
        unsigned int a11,
        unsigned int a12,
        unsigned __int8 *a13)
{
  _BYTE *v13; // rbx
  char v14; // di
  int v15; // eax
  __int64 v16; // rax
  _BYTE *v17; // rcx

  v13 = (_BYTE *)(a2 + 20);
  v14 = a4;
  LOBYTE(a4) = a3;
  v15 = TcpComputeMssOption(a1, a8, a9, a4, a7);
  if ( v15 )
  {
    *((_WORD *)v13 + 1) = __ROR2__(v15, 8);
    *(_WORD *)v13 = 1026;
    v13 += 4;
  }
  if ( v14 )
  {
    *(_WORD *)v13 = 769;
    v13[3] = a10;
    v13[2] = 3;
    v13 += 4;
  }
  LOBYTE(v16) = a6;
  if ( a5 != a6 )
  {
    *(_WORD *)v13 = 257;
    v13 += 2;
  }
  if ( a5 )
  {
    *(_WORD *)v13 = 516;
    v13 += 2;
  }
  if ( a6 )
  {
    *(_DWORD *)(v13 + 2) = _byteswap_ulong(a11);
    LODWORD(v16) = _byteswap_ulong(a12);
    *(_DWORD *)(v13 + 6) = v16;
    *(_WORD *)v13 = 2568;
    v13 += 10;
  }
  if ( a13 )
  {
    v17 = v13 + 1;
    *v13 = 34;
    v13[1] = 2;
    v13 += 2;
    LOBYTE(v16) = *a13;
    if ( *a13 )
    {
      *v17 = v16 + 2;
      memmove(v13, a13 + 1, *a13);
      v16 = *a13;
      v13 += v16;
    }
  }
  if ( ((unsigned __int8)v13 & 1) != 0 )
    *v13++ = 1;
  if ( ((unsigned __int8)v13 & 2) != 0 )
    *(_WORD *)v13 = 257;
  return v16;
}
