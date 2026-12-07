/*
 * XREFs of Simulator_PauseInterpreterCallback
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall Simulator_PauseInterpreterCallback(_KEVENT *a1)
{
  LONG result; // eax

  if ( a1 )
  {
    a1[1].Header.LockNV = 0;
    return KeSetEvent(a1, 0, 0);
  }
  return result;
}
