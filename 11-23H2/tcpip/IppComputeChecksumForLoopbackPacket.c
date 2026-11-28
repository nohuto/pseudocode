/*
 * XREFs of IppComputeChecksumForLoopbackPacket @ 0x1C00883D8
 * Callers:
 *     IppProcessDeliverList @ 0x1C00430A0 (IppProcessDeliverList.c)
 *     IppLbIndicatePackets @ 0x1C00474A4 (IppLbIndicatePackets.c)
 * Callees:
 *     IppChecksumDatagram @ 0x1C005C748 (IppChecksumDatagram.c)
 *     IppFillChecksumAtOffset @ 0x1C00E00B4 (IppFillChecksumAtOffset.c)
 */

void __fastcall IppComputeChecksumForLoopbackPacket(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r8
  unsigned __int16 v8; // bx
  unsigned __int16 v9; // ax
  __int64 v10; // r9

  if ( (a2 == 6 || a2 == 17) && (*(_BYTE *)(a3 + 178) & 8) != 0 )
  {
    v7 = *(_QWORD *)(a3 + 8);
    v8 = 16;
    if ( a2 != 6 )
      v8 = 6;
    IppFillChecksumAtOffset(0LL, v8, *(_QWORD *)(v7 + 8), a4);
    v9 = IppChecksumDatagram(
           *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL),
           *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 24LL),
           **(_QWORD **)(*(_QWORD *)(a3 + 216) + 16LL),
           a3 + 224,
           *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
           a2,
           0);
    IppFillChecksumAtOffset(v9, v8, *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL), v10);
    *(_BYTE *)(a3 + 178) &= ~8u;
  }
}
