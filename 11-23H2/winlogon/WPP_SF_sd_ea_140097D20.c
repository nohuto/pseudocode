/*
 * XREFs of WPP_SF_sd @ 0x140097D20
 * Callers:
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x14000B77C (-QueryRemoteSessionType@CSession@@AEAA-AW4_SESSIONTYPE@@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sd(__int64 a1)
{
  __int64 v1; // rax

  v1 = -1LL;
  do
    ++v1;
  while ( aCsessionQueryr[v1] );
  return EtwTraceMessage(a1, 43LL, &WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
}
