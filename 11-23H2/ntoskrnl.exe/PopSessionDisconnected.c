/*
 * XREFs of PopSessionDisconnected
 * Callers:
 *     PopSessionConnectionChange
 * Callees:
 *     memset
 *     PopDiagTraceSessionStates
 *     PopSetSessionDisplayStatus
 *     PopSetSessionUserStatus
 */

__int64 __fastcall PopSessionDisconnected(unsigned int a1, __int64 a2)
{
  __int64 result; // rax

  PopDiagTraceSessionStates(&POP_ETW_ADPM_SESSION_DISCONNECTED, a1, 0);
  if ( dword_140C39DD8 == a1 && a1 != -1 )
  {
    memset(&PopAdaptiveContext, 0, 0x50uLL);
    dword_140C39DD8 = -1;
    dword_140C39DDC = 3;
  }
  PopSetSessionDisplayStatus(a1, 0, 0);
  PopSetSessionUserStatus(a1, 2);
  result = 0LL;
  *(_DWORD *)a2 = 0;
  *(_DWORD *)(a2 + 8) = 0;
  *(_BYTE *)(a2 + 12) = 0;
  return result;
}
