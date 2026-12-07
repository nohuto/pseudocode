/*
 * XREFs of RawMouseThrottlingTimerActive
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall RawMouseThrottlingTimerActive(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(SGDGetUserSessionState(a1) + 3304);
  if ( v1 )
  {
    return *(_BYTE *)(v1 + 1352);
  }
  else
  {
    return 0;
  }
}
