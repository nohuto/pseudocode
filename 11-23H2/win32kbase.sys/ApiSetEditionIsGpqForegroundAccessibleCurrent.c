/*
 * XREFs of ApiSetEditionIsGpqForegroundAccessibleCurrent
 * Callers:
 *     NtUserGetAsyncKeyState
 *     NtUserGetKeyboardState
 *     NtUserGetKeyState
 *     xxxProcessKeyEvent
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionIsGpqForegroundAccessibleCurrent(unsigned int a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( qword_1C028E4E0 && (int)qword_1C028E4E0() >= 0 && qword_1C028E4E8 )
  {
    return (unsigned int)qword_1C028E4E8(a1);
  }
  return v1;
}
