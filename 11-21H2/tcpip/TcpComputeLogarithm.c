/*
 * XREFs of TcpComputeLogarithm @ 0x1C00B28D4
 * Callers:
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0073500 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyCheckQuota @ 0x1C00B33D4 (TcpTcbReassemblyCheckQuota.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C0133F38 (TcpComputeProbeRtoTcbSend.c)
 *     TcpMaxSackCount @ 0x1C0141C0C (TcpMaxSackCount.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpComputeLogarithm(int a1)
{
  char v2; // r8

  if ( !a1 )
    return 0;
  v2 = (a1 & 0xFFFF0000) != 0 ? 32 : 16;
  if ( ((255 << ((a1 & 0xFFFF0000) != 0 ? 24 : 8)) & a1) == 0 )
  {
    do
      v2 -= 8;
    while ( ((255 << (v2 - 8)) & a1) == 0 );
  }
  for ( ; !_bittest(&a1, (unsigned __int8)(v2 - 1)); --v2 )
    ;
  return v2 - 1;
}
