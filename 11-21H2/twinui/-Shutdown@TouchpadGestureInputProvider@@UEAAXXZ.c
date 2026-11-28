/*
 * XREFs of ?Shutdown@TouchpadGestureInputProvider@@UEAAXXZ @ 0x1800162A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegisterShellPTPListener@TouchpadGestureInputProvider@@AEAAJ_N@Z @ 0x18002F6BC (-_RegisterShellPTPListener@TouchpadGestureInputProvider@@AEAAJ_N@Z.c)
 */

void __fastcall TouchpadGestureInputProvider::Shutdown(TouchpadGestureInputProvider *this)
{
  DestroyInteractionContext(*((_QWORD *)this + 5));
  *((_QWORD *)this + 5) = 0LL;
  TouchpadGestureInputProvider::_RegisterShellPTPListener(this, 0);
  DestroyWindow(*((HWND *)this + 3));
  *((_QWORD *)this + 3) = 0LL;
}
