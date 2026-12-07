/*
 * XREFs of IppComputeChecksumForLoopbackPacket
 * Callers:
 *     IppLbIndicatePackets
 *     IppProcessDeliverList
 * Callees:
 *     IppChecksumDatagram
 *     IppFillChecksumAtOffset
 */

void __fastcall IppComputeChecksumForLoopbackPacket(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // r8
  unsigned __int16 v7; // bx
  __int16 v8; // ax

  if ( (a2 == 6 || a2 == 17) && (*(_BYTE *)(a3 + 178) & 8) != 0 )
  {
    v6 = *(_QWORD *)(a3 + 8);
    v7 = 16;
    if ( a2 != 6 )
    {
      v7 = 6;
    }
    IppFillChecksumAtOffset(0, v7, *(_QWORD *)(v6 + 8));
    v8 = IppChecksumDatagram(
           *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL),
           *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 24LL),
           **(_QWORD **)(*(_QWORD *)(a3 + 216) + 16LL),
           a3 + 224,
           *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
           a2,
           0);
    IppFillChecksumAtOffset(v8, v7, *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL));
    *(_BYTE *)(a3 + 178) &= ~8u;
  }
}
