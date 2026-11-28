/*
 * XREFs of TcpComputeTcbRcvWnd @ 0x1C0028028
 * Callers:
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C0027FB0 (TcpTryToIncreaseTcbRcvWnd.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x1C00280E0 (TcpTotalAvailableTcbInput.c)
 */

__int64 __fastcall TcpComputeTcbRcvWnd(__int64 a1, __int64 a2)
{
  unsigned int *v2; // rdi
  int v3; // eax
  int v4; // r9d
  unsigned int v5; // r8d
  unsigned int v6; // edx
  signed int v7; // r8d
  unsigned int v8; // edx
  _DWORD *v9; // r9
  unsigned int v10; // ebx
  int v11; // edx
  unsigned int v12; // r10d
  unsigned int v13; // ecx

  v2 = (unsigned int *)(a1 + 552);
  if ( (*(_DWORD *)(a1 + 116) & 0x800) != 0 )
  {
    v3 = TcpTotalAvailableTcbInput(a1, a2, *(unsigned int *)(a1 + 768));
    v6 = v5;
    v7 = v5 >> 1;
    v8 = v6 - v3;
    if ( (unsigned int)v7 >= *(_DWORD *)(a1 + 168) )
      v7 = *(_DWORD *)(a1 + 168);
    if ( (int)(v8 - *v2) >= v7 )
      *v2 = v8;
    *(_DWORD *)(a1 + 116) = v4 & 0xFFFFF7FF;
  }
  if ( (*(_BYTE *)(a1 + 806) & 0x40) != 0 )
  {
    v9 = *(_DWORD **)(a1 + 384);
    v10 = *v2;
    v11 = v9[23];
    v12 = v9[27];
    v13 = 2 * *(unsigned __int16 *)(a1 + 166);
    if ( v11 + v12 <= v9[28] )
      v12 = v9[28] - v11;
    v9[28] = v12;
    v9[23] = 0;
    if ( v13 <= v12 )
      v13 = v12;
    if ( v13 < v10 )
      v10 = v13;
    *v2 = v10;
  }
  return *v2;
}
