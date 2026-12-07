/*
 * XREFs of WPP_SF_sd
 * Callers:
 *     ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ
 * Callees:
 *     <none>
 */

__int64 WPP_SF_sd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v4; // rax
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( aCsessionQueryr[v4] );
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
           86LL,
           "CSession::QueryRemoteSessionType",
           v4 + 1,
           va,
           4LL,
           0LL);
}
