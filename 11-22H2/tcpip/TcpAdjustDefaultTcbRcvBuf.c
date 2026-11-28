/*
 * XREFs of TcpAdjustDefaultTcbRcvBuf @ 0x1C008702C
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 * Callees:
 *     TcpRoundTcbRcvBuf @ 0x1C00870C8 (TcpRoundTcbRcvBuf.c)
 */

__int64 __fastcall TcpAdjustDefaultTcbRcvBuf(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rax
  __int64 result; // rax
  unsigned int v5; // ecx

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 8LL) + 48LL) + 20LL) == 131 && a2 <= 0x5F5E0FF )
    a2 = 99999999LL;
  result = *(unsigned int *)(a1 + 816);
  if ( (result & 0x20) != 0 && a2 <= 0x3B9ACA00 )
    a2 = 1000000000LL;
  if ( *(char *)(a1 + 800) >= 0 && a2 )
  {
    if ( (*(_BYTE *)(a1 + 806) & 0x40) != 0 )
    {
      v5 = 16776960;
    }
    else
    {
      if ( a2 >= 0x5F5E100 )
      {
        if ( a2 >= 0x3B9ACA00 )
        {
          result = 40000000000LL;
          if ( a2 >= 0x9502F9000LL )
          {
            result = 100000000000LL;
            v5 = a2 < 0x174876E800LL ? 0x80000 : 1572864;
          }
          else
          {
            v5 = 0x40000;
          }
        }
        else
        {
          v5 = 0x20000;
        }
      }
      else
      {
        v5 = 0xFFFF;
      }
      if ( *(_DWORD *)(a1 + 728) < 0x3E8u )
        v5 *= 8;
    }
    if ( _bittest16((const signed __int16 *)(a1 + 124), 8u) )
    {
      *(_DWORD *)(a1 + 808) = v5;
    }
    else if ( v5 > *(_DWORD *)(a1 + 768) )
    {
      *(_DWORD *)(a1 + 768) = v5;
      result = TcpRoundTcbRcvBuf(a1);
      *(_DWORD *)(a1 + 116) |= 0x800u;
    }
  }
  return result;
}
