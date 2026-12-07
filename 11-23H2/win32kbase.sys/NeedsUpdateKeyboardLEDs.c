/*
 * XREFs of ?NeedsUpdateKeyboardLEDs@@YA_NXZ
 * Callers:
 *     ?WaitAndDispatch@LegacyInputDispatcher@@QEAAJXZ
 * Callees:
 *     <none>
 */

char __fastcall NeedsUpdateKeyboardLEDs(__int64 a1)
{
  __int64 v1; // rcx
  char v2; // bl

  v2 = 0;
  if ( *(_QWORD *)(SGDGetUserSessionState(a1) + 12672) )
  {
    return (*(_DWORD *)(SGDGetUserSessionState(v1) + 12616) & 7) != 0;
  }
  return v2;
}
