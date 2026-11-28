/*
 * XREFs of TcpSendTrackerMergeTransmits @ 0x1C002A988
 * Callers:
 *     TcpSendTrackerGetNextRetransmits @ 0x1C0028588 (TcpSendTrackerGetNextRetransmits.c)
 *     TcpSendTrackerRto @ 0x1C002A688 (TcpSendTrackerRto.c)
 *     TcpSendTrackerMarkTransmits @ 0x1C002AC1C (TcpSendTrackerMarkTransmits.c)
 * Callees:
 *     TcpSendTrackerFreeTransmit @ 0x1C002AB94 (TcpSendTrackerFreeTransmit.c)
 */

char __fastcall TcpSendTrackerMergeTransmits(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  char v3; // r10
  unsigned int v4; // ebx
  unsigned int v5; // r9d
  int v6; // r11d

  v3 = 0;
  if ( (*(_BYTE *)(a1 - 184) & 7) != 6 )
  {
    v4 = a2[2];
    v5 = a3[2];
    v6 = (v4 >> 1) & 3;
    if ( v6 == ((v5 >> 1) & 3)
      && (((unsigned __int8)v4 ^ (unsigned __int8)v5) & 1) == 0
      && ((v4 ^ v5) & 0xFFFFFFF8) == 0
      && (v6 != 2 || a2[3] == a3[3]) )
    {
      a2[1] = a3[1];
      if ( *(_DWORD **)(a1 + 32) == a3 )
        *(_QWORD *)(a1 + 32) = a2;
      if ( *(_DWORD **)(a1 + 40) == a3 )
        *(_QWORD *)(a1 + 40) = a2;
      if ( (a3[2] & 6) == 2 )
        --*(_DWORD *)(a1 + 92);
      TcpSendTrackerFreeTransmit(a1, a3);
      return 1;
    }
  }
  return v3;
}
