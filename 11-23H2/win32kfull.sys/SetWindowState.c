/*
 * XREFs of SetWindowState
 * Callers:
 *     NtUserSetWindowState
 * Callees:
 *     ?ValidateState@@YAHK@Z
 *     SetOrClrWF
 */

__int64 __fastcall SetWindowState(__int64 a1, __int16 a2)
{
  unsigned __int16 v2; // r10
  struct tagWND *v3; // r11

  if ( *(_QWORD *)(*(_QWORD *)(a1 + 16) + 432LL) == *(_QWORD *)(gptiCurrent + 432LL) && ValidateState(a2) )
  {
    SetOrClrWF(1, v3, v2, 1);
  }
  return 1LL;
}
