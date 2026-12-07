/*
 * XREFs of TcpComputeTcbRcvWnd
 * Callers:
 *     TcpTryToIncreaseTcbRcvWnd
 * Callees:
 *     TcpTotalAvailableTcbInput
 */

__int64 __fastcall TcpComputeTcbRcvWnd(__int64 a1)
{
  unsigned int *v1; // rdi
  int v2; // eax
  int v3; // r9d
  unsigned int v4; // r8d
  unsigned int v5; // edx
  signed int v6; // r8d
  unsigned int v7; // edx
  _DWORD *v8; // r9
  unsigned int v9; // ebx
  int v10; // edx
  unsigned int v11; // r10d
  unsigned int v12; // ecx

  v1 = (unsigned int *)(a1 + 552);
  if ( (*(_DWORD *)(a1 + 116) & 0x800) != 0 )
  {
    v2 = TcpTotalAvailableTcbInput(a1);
    v5 = v4;
    v6 = v4 >> 1;
    v7 = v5 - v2;
    if ( (unsigned int)v6 >= *(_DWORD *)(a1 + 168) )
    {
      v6 = *(_DWORD *)(a1 + 168);
    }
    if ( (int)(v7 - *v1) >= v6 )
    {
      *v1 = v7;
    }
    *(_DWORD *)(a1 + 116) = v3 & 0xFFFFF7FF;
  }
  if ( (*(_BYTE *)(a1 + 806) & 0x40) != 0 )
  {
    v8 = *(_DWORD **)(a1 + 384);
    v9 = *v1;
    v10 = v8[23];
    v11 = v8[27];
    v12 = 2 * *(unsigned __int16 *)(a1 + 166);
    if ( v10 + v11 <= v8[28] )
    {
      v11 = v8[28] - v10;
    }
    v8[28] = v11;
    v8[23] = 0;
    if ( v12 <= v11 )
    {
      v12 = v11;
    }
    if ( v12 < v9 )
    {
      v9 = v12;
    }
    *v1 = v9;
  }
  return *v1;
}
