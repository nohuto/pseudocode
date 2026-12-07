/*
 * XREFs of PopSessionConnected
 * Callers:
 *     PopSessionConnectionChange
 * Callees:
 *     PopAdaptiveGetSessionStateUnsafe
 *     PopDiagTraceAdaptiveOverrideTriggered
 *     PopDiagTraceSessionStates
 *     PopSetSessionDisplayStatus
 */

char __fastcall PopSessionConnected(int a1, __int64 a2, __int64 a3)
{
  PopDiagTraceSessionStates(&POP_ETW_ADPM_SESSION_CONNECTED, a1, *(unsigned __int8 *)(a2 + 1));
  if ( *(_BYTE *)(a2 + 1) )
  {
    PopConsoleSession = 1;
    dword_140C39DD8 = a1;
  }
  PopSetSessionDisplayStatus(a1, 1, 0);
  if ( PopAdaptiveBootContext )
  {
    dword_140C39E0C = 0;
    byte_140C39DF8 = 1;
    qword_140C39E00 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                     * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
    dword_140C39E08 = 2;
    PopDiagTraceAdaptiveOverrideTriggered(qword_140C39E00, 1LL, 2LL, 0LL);
  }
  return PopAdaptiveGetSessionStateUnsafe(a1, a2 + 8, a3);
}
