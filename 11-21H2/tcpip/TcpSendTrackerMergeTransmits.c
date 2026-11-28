/*
 * XREFs of TcpSendTrackerMergeTransmits @ 0x1C0065E28
 * Callers:
 *     TcpSendTrackerMarkTransmits @ 0x1C0062674 (TcpSendTrackerMarkTransmits.c)
 *     TcpSendTrackerRto @ 0x1C0065C94 (TcpSendTrackerRto.c)
 *     TcpSendTrackerGetNextRetransmits @ 0x1C00B0B14 (TcpSendTrackerGetNextRetransmits.c)
 * Callees:
 *     TcpSendTrackerFreeTransmit @ 0x1C0065EB8 (TcpSendTrackerFreeTransmit.c)
 */

char __fastcall TcpSendTrackerMergeTransmits(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  unsigned int v3; // r9d
  char v4; // r11
  unsigned int v5; // ebx
  int v6; // r10d

  v3 = a2[2];
  v4 = 0;
  v5 = a3[2];
  v6 = (v3 >> 1) & 3;
  if ( v6 == ((v5 >> 1) & 3)
    && (((unsigned __int8)v5 ^ (unsigned __int8)v3) & 1) == 0
    && ((v5 ^ v3) & 0xFFFFFFF8) == 0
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
  return v4;
}
