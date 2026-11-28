/*
 * XREFs of TcpRetransmitSynTcbSend @ 0x1C012EFA8
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0030C00 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpSynTcbReceive @ 0x1C0096598 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpSynTcbSend @ 0x1C009698C (TcpSynTcbSend.c)
 */

void __fastcall TcpRetransmitSynTcbSend(__int64 a1, __int64 a2)
{
  char v2; // al
  char v3; // dl

  v2 = *(_BYTE *)(a1 + 138);
  --*(_DWORD *)(a1 + 140);
  v3 = v2;
  if ( v2 < 0 && *(_BYTE *)(a1 + 137) > 1u )
  {
    v3 = v2 & 0x7F;
    *(_BYTE *)(a1 + 138) = v2 & 0x7F;
  }
  if ( (v3 & 0x40) != 0
    && ((*(_DWORD *)(a1 + 176) & 0xFFFFFF) == 2 || !*(_BYTE *)(*(_QWORD *)(a1 + 72) + 217LL))
    && *(_BYTE *)(a1 + 137) > 1u )
  {
    *(_BYTE *)(a1 + 170) = 0;
    *(_BYTE *)(a1 + 138) = v3 & 0xBF;
  }
  LOBYTE(a2) = 18;
  TcpSynTcbSend((unsigned __int16 *)a1, a2, 2u);
}
