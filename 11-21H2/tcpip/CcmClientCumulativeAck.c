/*
 * XREFs of CcmClientCumulativeAck @ 0x1C0024F50
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0022450 (TcpTcbFastDatagram.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C007334C (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 * Callees:
 *     LedbatCumulativeAck @ 0x1C00012A4 (LedbatCumulativeAck.c)
 *     CubicCumulativeAck @ 0x1C0025100 (CubicCumulativeAck.c)
 *     DctcpCumulativeAck @ 0x1C0143A0C (DctcpCumulativeAck.c)
 */

char __fastcall CcmClientCumulativeAck(__int64 a1, unsigned int a2, int a3)
{
  _UNKNOWN **v3; // rax
  unsigned int *v5; // rdi
  unsigned int v6; // r14d
  unsigned int v7; // r15d
  _DWORD *v8; // rcx
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF

  v3 = &retaddr;
  if ( !_bittest16((const signed __int16 *)(a1 + 710), 9u) )
    return (char)v3;
  v5 = (unsigned int *)(a1 + 192);
  v6 = *(_DWORD *)(a1 + 192);
  v7 = *(_DWORD *)(a1 + 196);
  LOBYTE(v3) = *(_BYTE *)(a1 + 696) & 7;
  if ( (_BYTE)v3 == 5 )
  {
LABEL_3:
    LOBYTE(v3) = CubicCumulativeAck(
                   (int)a1 + 208,
                   (_DWORD)v5,
                   (int)a1 + 196,
                   (int)a1 + 200,
                   *(_DWORD *)(a1 + 616) >> 13,
                   *(_DWORD *)(a1 + 164),
                   *(_DWORD *)(a1 + 128),
                   a2,
                   a3,
                   *(_DWORD *)(a1 + 148),
                   *(_DWORD *)(a1 + 152),
                   (*(_WORD *)(a1 + 120) & 0xC000) == 0x4000,
                   *(_DWORD *)(a1 + 848),
                   (*(_BYTE *)(a1 + 697) & 1) != 0);
    goto LABEL_4;
  }
  if ( (_BYTE)v3 )
  {
    if ( (unsigned __int8)v3 > 2u )
    {
      if ( (_BYTE)v3 == 3 )
      {
        LOBYTE(v3) = DctcpCumulativeAck(
                       (int)a1 + 208,
                       (_DWORD)v5,
                       (int)a1 + 196,
                       (int)a1 + 200,
                       *(_DWORD *)(a1 + 164),
                       a2,
                       a3,
                       *(_DWORD *)(a1 + 152),
                       *(_DWORD *)(a1 + 132),
                       (*(_WORD *)(a1 + 120) & 0xC000) == 0x4000,
                       *(_DWORD *)(a1 + 848),
                       *(_BYTE *)(a1 + 697) & 1);
      }
      else if ( (_BYTE)v3 == 4 )
      {
        LOBYTE(v3) = LedbatCumulativeAck(
                       (__int16 *)(a1 + 208),
                       v5,
                       (unsigned int *)(a1 + 196),
                       *(_DWORD *)(a1 + 164),
                       a2,
                       a3,
                       *(_DWORD *)(a1 + 152),
                       (*(_WORD *)(a1 + 120) & 0xC000) == 0x4000,
                       *(_DWORD *)(a1 + 848),
                       (*(_BYTE *)(a1 + 697) & 1) != 0);
      }
      goto LABEL_4;
    }
    goto LABEL_3;
  }
LABEL_4:
  if ( (*(_BYTE *)(a1 + 680) & 4) != 0 )
  {
    v8 = *(_DWORD **)(*(_QWORD *)(a1 + 832) + 8LL);
    if ( v6 >= v7 )
    {
      ++*v8;
      LODWORD(v3) = *v5;
      if ( *v5 > v8[4] )
        v8[4] = (_DWORD)v3;
    }
    else
    {
      ++v8[1];
      LODWORD(v3) = *v5;
      if ( *v5 > v8[3] )
        v8[3] = (_DWORD)v3;
    }
  }
  return (char)v3;
}
