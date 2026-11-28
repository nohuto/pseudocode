/*
 * XREFs of ?_RegisterShellPTPListener@TouchpadGestureInputProvider@@AEAAJ_N@Z @ 0x18002F6BC
 * Callers:
 *     ?Shutdown@TouchpadGestureInputProvider@@UEAAXXZ @ 0x1800162A0 (-Shutdown@TouchpadGestureInputProvider@@UEAAXXZ.c)
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z @ 0x18002F448 (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QEAAJPEAUITouchpadGestureHandler@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TouchpadGestureInputProvider::_RegisterShellPTPListener(
        TouchpadGestureInputProvider *this,
        unsigned __int8 a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)RegisterShellPTPListener(*((_QWORD *)this + 3), a2) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x58,
             (unsigned int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v2);
}
