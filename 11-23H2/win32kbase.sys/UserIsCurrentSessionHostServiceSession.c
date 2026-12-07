/*
 * XREFs of UserIsCurrentSessionHostServiceSession
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall UserIsCurrentSessionHostServiceSession(__int64 a1)
{
  int v1; // ecx
  _BOOL8 result; // rax

  v1 = *(_DWORD *)SGDGetUserSessionState(a1);
  result = 0LL;
  if ( v1 == gServiceSessionId )
  {
    return gServiceSessionId == 0;
  }
  return result;
}
