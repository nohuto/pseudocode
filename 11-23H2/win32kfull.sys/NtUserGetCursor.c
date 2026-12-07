/*
 * XREFs of NtUserGetCursor
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 */

HCURSOR NtUserGetCursor(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  HCURSOR v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9

  EnterSharedCrit(v1, v0);
  v2 = 0LL;
  v4 = *((_QWORD *)PtiCurrentShared() + 55);
  if ( *(_QWORD *)(v4 + 384) )
  {
    v4 = *((_QWORD *)PtiCurrentShared() + 55);
    v2 = **(HCURSOR **)(v4 + 384);
  }
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return v2;
}
