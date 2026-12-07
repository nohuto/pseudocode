/*
 * XREFs of NtUserShowSystemCursor
 * Callers:
 *     <none>
 * Callees:
 *     CheckWinstaAttributeAccess
 *     EditionShowSystemCursor
 *     UserSetLastError
 */

__int64 __fastcall NtUserShowSystemCursor(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9

  v2 = a1;
  EnterSharedCrit(a1, a2);
  v3 = 0;
  if ( (unsigned int)CheckWinstaAttributeAccess(16LL) )
  {
    v3 = EditionShowSystemCursor((CursorApiRouter *)v2);
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return v3;
}
