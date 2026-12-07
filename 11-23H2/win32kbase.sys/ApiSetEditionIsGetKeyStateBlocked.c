/*
 * XREFs of ApiSetEditionIsGetKeyStateBlocked
 * Callers:
 *     AllocQueue
 *     NtUserGetKeyboardState
 *     NtUserGetKeyState
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 ApiSetEditionIsGetKeyStateBlocked()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( qword_1C028D2D0 && (int)qword_1C028D2D0() >= 0 && qword_1C028D2D8 )
  {
    return (unsigned int)qword_1C028D2D8();
  }
  return v0;
}
