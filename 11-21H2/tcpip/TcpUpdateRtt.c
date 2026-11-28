/*
 * XREFs of TcpUpdateRtt @ 0x1C0001CE4
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 *     TcpReceiveSack @ 0x1C0072D40 (TcpReceiveSack.c)
 *     TcpEnqueueTcbSack @ 0x1C0140D7C (TcpEnqueueTcbSack.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpUpdateRtt(_DWORD *a1, unsigned int a2)
{
  int v4; // ecx
  int v5; // edx
  int v6; // ecx
  unsigned int v7; // r8d
  __int64 result; // rax
  int v9; // ecx

  v4 = a1[178];
  if ( (v4 & 1) != 0 )
  {
    v5 = a2 - (a1[154] >> 3);
    v6 = -v5;
    v7 = a1[155];
    if ( v5 >= 0 )
      v6 = v5;
    a1[154] += v5;
    result = v7 >> 2;
    a1[155] = v7 + v6 - result;
    if ( a1[156] > a2 )
      a1[156] = a2;
    if ( a1[157] < a2 )
      a1[157] = a2;
  }
  else
  {
    a1[157] = a2;
    a1[154] = 8 * a2;
    v9 = v4 | 1;
    a1[178] = v9;
    a1[155] = 2 * a2;
    a1[156] = a2;
    result = v9 & 0x1C00000;
    if ( (unsigned int)result < 0x1C00000 )
    {
      result = v9 & 0x380000;
      if ( (unsigned int)result < 0x380000 )
      {
        result = v9 ^ (v9 ^ (v9 + 0x80000)) & 0x380000u;
        a1[178] = result;
      }
    }
  }
  return result;
}
