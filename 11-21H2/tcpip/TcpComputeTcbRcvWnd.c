/*
 * XREFs of TcpComputeTcbRcvWnd @ 0x1C0068774
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1C00680DC (TcpTcbKeepAliveSend.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C008C4F8 (TcpTryToIncreaseTcbRcvWnd.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x1C008C8B8 (TcpTotalAvailableTcbInput.c)
 */

__int64 __fastcall TcpComputeTcbRcvWnd(__int64 a1)
{
  unsigned int v2; // edi
  int v4; // eax
  int v5; // r9d
  unsigned int v6; // r8d
  unsigned int v7; // ecx
  unsigned int v8; // r8d
  int v9; // ecx
  _DWORD *v10; // r9
  int v11; // r10d
  int v12; // edx
  unsigned int v13; // r11d
  unsigned int v14; // eax

  if ( (*(_DWORD *)(a1 + 116) & 0x800) != 0 )
  {
    v4 = TcpTotalAvailableTcbInput(a1);
    v7 = v6;
    v8 = v6 >> 1;
    v9 = v7 - v4;
    if ( v8 >= *(_DWORD *)(a1 + 164) )
      v8 = *(_DWORD *)(a1 + 164);
    if ( v9 - *(_DWORD *)(a1 + 448) >= (int)v8 )
      *(_DWORD *)(a1 + 448) = v9;
    *(_DWORD *)(a1 + 116) = v5 & 0xFFFFF7FF;
  }
  v2 = *(_DWORD *)(a1 + 448);
  if ( (*(_BYTE *)(a1 + 703) & 1) != 0 )
  {
    v10 = *(_DWORD **)(a1 + 264);
    v11 = *(unsigned __int16 *)(a1 + 162);
    v12 = v10[23];
    v13 = v10[27];
    if ( v12 + v13 <= v10[28] )
      v13 = v10[28] - v12;
    v14 = 2 * v11;
    v10[28] = v13;
    v10[23] = 0;
    if ( 2 * v11 <= v13 )
      v14 = v13;
    if ( v14 < v2 )
      v2 = v14;
    *(_DWORD *)(a1 + 448) = v2;
  }
  return v2;
}
