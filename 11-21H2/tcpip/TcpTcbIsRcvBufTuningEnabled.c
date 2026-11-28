/*
 * XREFs of TcpTcbIsRcvBufTuningEnabled @ 0x1C00A0E54
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C00A0CB8 (TcpApplySynOptionsToSynTcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpTcbIsRcvBufTuningEnabled(__int64 a1, __int64 a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a1 + 192);
  if ( v2 == -2 )
    v2 = *(_DWORD *)(a1 + 188);
  return v2 && (!a2 || (*(_BYTE *)(a2 + 696) & 0x18) != 8);
}
