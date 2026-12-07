/*
 * XREFs of UpdatesLockedForDwm
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UpdatesLockedForDwm(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( g_bLockUpdatesForDwm )
  {
    return PsGetCurrentProcess(a1, a2, a3) != (_QWORD)g_pepDwm;
  }
  return v3;
}
