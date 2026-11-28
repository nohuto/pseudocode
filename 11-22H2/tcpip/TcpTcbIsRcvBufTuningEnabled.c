/*
 * XREFs of TcpTcbIsRcvBufTuningEnabled @ 0x1C0098F34
 * Callers:
 *     TcpApplySynOptionsToSynTcb @ 0x1C0098E2C (TcpApplySynOptionsToSynTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A5EE0 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpTcbIsRcvBufTuningEnabled(__int64 a1, __int64 a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a1 + 192);
  if ( v2 == -2 )
    v2 = *(_DWORD *)(a1 + 188);
  if ( !v2 )
    return 0;
  if ( a2 )
    return (*(_BYTE *)(a2 + 800) & 0x18) != 8;
  return 1;
}
