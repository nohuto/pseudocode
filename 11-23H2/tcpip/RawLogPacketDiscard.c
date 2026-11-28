/*
 * XREFs of RawLogPacketDiscard @ 0x1C00886D0
 * Callers:
 *     RawDeliverDatagrams @ 0x1C009DA3C (RawDeliverDatagrams.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     InetReleasePktMonContext @ 0x1C00D2FD8 (InetReleasePktMonContext.c)
 *     InetLogPacketDrop @ 0x1C00DC832 (InetLogPacketDrop.c)
 *     InetGetPktMonContext @ 0x1C00DCC48 (InetGetPktMonContext.c)
 *     InetToPktMonDropReason @ 0x1C013E404 (InetToPktMonDropReason.c)
 *     IpProtoToPktMonPacketType @ 0x1C015A95C (IpProtoToPktMonPacketType.c)
 *     PktMonClientNblDrop @ 0x1C01CCD54 (PktMonClientNblDrop.c)
 */

void __fastcall RawLogPacketDiscard(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 PktMonContext; // rax
  __int16 v9; // dx
  __int64 v10; // rax
  _OWORD *v11; // rax
  _OWORD *v12; // rax
  int v13; // eax
  int v14; // r8d
  int v15; // r10d
  _OWORD *v16; // r9
  _OWORD v17[3]; // [rsp+40h] [rbp-68h] BYREF

  if ( (byte_1C0222706 & 0x20) != 0 )
    InetLogPacketDrop(a2, *(unsigned __int16 *)(a1 + 24), *(_DWORD *)(a2 + 44), 0, 0, a3);
  if ( byte_1C0222880 )
  {
    if ( *(_QWORD *)(a2 + 8) )
    {
      PktMonContext = InetGetPktMonContext(a1, *(_QWORD *)(a2 + 56));
      if ( PktMonContext )
      {
        if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
        {
          v9 = *(_WORD *)(a1 + 24);
          memset(v17, 0, sizeof(v17));
          if ( v9 != 2 || !*(_QWORD *)(a2 + 72) )
          {
            BYTE8(v17[2]) = *(_BYTE *)(a2 + 44);
            v10 = *(_QWORD *)(a2 + 32);
            LOWORD(v17[0]) = v9;
            v11 = **(_OWORD ***)(v10 + 16);
            if ( v9 == 23 )
              *(_OWORD *)((char *)v17 + 8) = *v11;
            else
              DWORD2(v17[0]) = *(_DWORD *)v11;
            v12 = *(_OWORD **)(a2 + 24);
            if ( v9 == 23 )
              *(_OWORD *)((char *)&v17[1] + 8) = *v12;
            else
              DWORD2(v17[1]) = *(_DWORD *)v12;
            IpProtoToPktMonPacketType(*(unsigned int *)(a2 + 44));
          }
          if ( byte_1C0222880 )
          {
            v13 = InetToPktMonDropReason(a3);
            v16 = v17;
            if ( v14 == 3 )
              LODWORD(v16) = 0;
            PktMonClientNblDrop(v15, *(_QWORD *)(a2 + 8), v14, (_DWORD)v16, 1, 1, v13, a4);
          }
        }
        InetReleasePktMonContext(a1, *(_QWORD *)(a2 + 56));
      }
    }
  }
}
