/*
 * XREFs of CcmClientCumulativeAck @ 0x1C000C770
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1C0029550 (TcpTcbProcessCarefulCumulativeAck.c)
 * Callees:
 *     CubicCumulativeAck @ 0x1C000C940 (CubicCumulativeAck.c)
 *     LedbatCumulativeAck @ 0x1C0085118 (LedbatCumulativeAck.c)
 *     DctcpCumulativeAck @ 0x1C01544AC (DctcpCumulativeAck.c)
 */

__int64 __fastcall CcmClientCumulativeAck(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  unsigned int *v5; // rdi
  unsigned int v6; // r14d
  unsigned int v7; // r15d
  int v8; // ecx
  _DWORD *v9; // rcx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  if ( _bittest16((const signed __int16 *)(a1 + 814), 9u) )
  {
    v5 = (unsigned int *)(a1 + 200);
    v6 = *(_DWORD *)(a1 + 200);
    v7 = *(_DWORD *)(a1 + 204);
    v8 = *(_BYTE *)(a1 + 800) & 7;
    if ( v8 != 5 && (v10 = v8 - 1) != 0 && (v11 = v10 - 1) != 0 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        if ( v12 == 1 )
          result = LedbatCumulativeAck(
                     (int)a1 + 216,
                     (_DWORD)v5,
                     (int)a1 + 204,
                     *(_DWORD *)(a1 + 168),
                     a2,
                     a3,
                     *(_DWORD *)(a1 + 156),
                     (*(_DWORD *)(a1 + 120) & 0xC0000) == 0x40000,
                     *(_DWORD *)(a1 + 952),
                     (*(_BYTE *)(a1 + 801) & 1) != 0);
      }
      else
      {
        result = DctcpCumulativeAck(
                   (int)a1 + 216,
                   (_DWORD)v5,
                   (int)a1 + 204,
                   (int)a1 + 208,
                   *(_DWORD *)(a1 + 168),
                   a2,
                   a3,
                   *(_DWORD *)(a1 + 156),
                   *(_DWORD *)(a1 + 136),
                   (*(_DWORD *)(a1 + 120) & 0xC0000) == 0x40000,
                   *(_DWORD *)(a1 + 952),
                   *(_BYTE *)(a1 + 801) & 1);
      }
    }
    else
    {
      result = CubicCumulativeAck(
                 (int)a1 + 216,
                 (_DWORD)v5,
                 (int)a1 + 204,
                 (int)a1 + 208,
                 *(_DWORD *)(a1 + 720) / 0x1F40u,
                 *(_DWORD *)(a1 + 168),
                 *(_DWORD *)(a1 + 132),
                 a2,
                 a3,
                 *(_DWORD *)(a1 + 152),
                 *(_DWORD *)(a1 + 156),
                 (*(_DWORD *)(a1 + 120) & 0xC0000) == 0x40000,
                 *(_DWORD *)(a1 + 952),
                 (*(_BYTE *)(a1 + 801) & 1) != 0);
    }
    if ( (*(_BYTE *)(a1 + 784) & 4) != 0 )
    {
      v9 = *(_DWORD **)(*(_QWORD *)(a1 + 936) + 8LL);
      if ( v6 >= v7 )
      {
        ++*v9;
        result = *v5;
        if ( (unsigned int)result > v9[4] )
          v9[4] = result;
      }
      else
      {
        ++v9[1];
        result = *v5;
        if ( (unsigned int)result > v9[3] )
          v9[3] = result;
      }
    }
  }
  return result;
}
