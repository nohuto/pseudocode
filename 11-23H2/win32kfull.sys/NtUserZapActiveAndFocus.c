/*
 * XREFs of NtUserZapActiveAndFocus
 * Callers:
 *     <none>
 * Callees:
 *     ?zzzInputFocusLostWindowEventImpl@@YAXPEAUtagWND@@PEAUtagQ@@W4INPUTFOCUSEVENTSOURCE@@@Z
 */

LOGICAL NtUserZapActiveAndFocus(void)
{
  __int64 v0; // rbx
  struct tagWND *v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9

  EnterCrit(0LL, 0LL);
  v0 = *(_QWORD *)(gptiCurrent + 440LL);
  tagQ::SetActiveWindow(v0, 0LL);
  v1 = (struct tagWND *)tagQ::UnlockFocusWnd(v0);
  if ( v1 )
  {
    v3 = gpqForeground;
    v2 = gpqForeground;
    if ( v0 == gpqForeground )
    {
      zzzInputFocusLostWindowEventImpl(v1, gpqForeground, 11);
    }
  }
  UserSessionSwitchLeaveCrit(v3, v2, v4, v5);
  return 1;
}
