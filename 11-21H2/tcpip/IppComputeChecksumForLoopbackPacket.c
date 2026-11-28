/*
 * XREFs of IppComputeChecksumForLoopbackPacket @ 0x1C004160C
 * Callers:
 *     IppProcessDeliverList @ 0x1C0035F50 (IppProcessDeliverList.c)
 *     IppLbIndicatePackets @ 0x1C003FA5C (IppLbIndicatePackets.c)
 * Callees:
 *     IppChecksumDatagram @ 0x1C0046D88 (IppChecksumDatagram.c)
 *     IppFillChecksumAtOffset @ 0x1C017A244 (IppFillChecksumAtOffset.c)
 */

void __fastcall IppComputeChecksumForLoopbackPacket(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // r8
  unsigned __int16 v7; // bx
  unsigned __int16 v8; // ax

  if ( (a2 == 6 || a2 == 17) && (*(_BYTE *)(a3 + 178) & 8) != 0 )
  {
    v6 = *(_QWORD *)(a3 + 8);
    v7 = 16;
    if ( a2 != 6 )
      v7 = 6;
    IppFillChecksumAtOffset(0LL, v7, *(_QWORD *)(v6 + 8));
    v8 = IppChecksumDatagram(
           *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL),
           *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 24LL),
           **(_QWORD **)(*(_QWORD *)(a3 + 216) + 16LL),
           (int)a3 + 224,
           *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
           a2,
           0);
    IppFillChecksumAtOffset(v8, v7, *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL));
    *(_BYTE *)(a3 + 178) &= ~8u;
  }
}
