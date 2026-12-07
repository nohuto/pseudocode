/*
 * XREFs of _GetIMEShowStatus
 * Callers:
 *     NtUserGetIMEShowStatus
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall GetIMEShowStatus(__int64 a1, __int64 a2, __int64 a3)
{
  return *(_DWORD *)(SGDGetUserSessionState(a1, a2, a3) + 13968) != 0;
}
