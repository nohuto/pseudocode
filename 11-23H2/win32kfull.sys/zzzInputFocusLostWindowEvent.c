/*
 * XREFs of zzzInputFocusLostWindowEvent
 * Callers:
 *     xxxDestroyWindow
 *     xxxFreeWindow
 * Callees:
 *     ?zzzInputFocusLostWindowEventImpl@@YAXPEAUtagWND@@PEAUtagQ@@W4INPUTFOCUSEVENTSOURCE@@@Z
 */

void __fastcall zzzInputFocusLostWindowEvent(struct tagWND *a1, int a2)
{
  zzzInputFocusLostWindowEventImpl(a1, gpqForeground, a2);
}
