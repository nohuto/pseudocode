/*
 * XREFs of ?xxxProcessShowWindowEvent@@YAXPEAUtagWND@@W4QEVENT_SHOWINDOW_MESSAGE_ID@@_K_J@Z
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     WPUpdateCheckPointSettings
 */

RECT *__fastcall xxxProcessShowWindowEvent(struct tagWND *a1, int a2, int a3, int a4)
{
  unsigned int v7; // r8d
  RECT *result; // rax

  v7 = a4 & 0x10000;
  if ( a2 == 1 )
  {
    v7 |= a3;
  }
  result = (RECT *)xxxShowWindowEx(a1, a4, v7);
  if ( !a2 && (a3 & 4) != 0 )
  {
    result = (RECT *)*((_QWORD *)a1 + 5);
    if ( (result[1].bottom & 0x20000000) != 0 )
    {
      return WPUpdateCheckPointSettings(a1, a3);
    }
  }
  return result;
}
