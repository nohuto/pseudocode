/*
 * XREFs of GetCurrentWin32kSessionId
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCurrentWin32kSessionId(__int64 a1)
{
  return *(unsigned int *)SGDGetUserSessionState(a1);
}
