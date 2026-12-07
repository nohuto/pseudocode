/*
 * XREFs of zzzInputFocusReceivedWindowEvent
 * Callers:
 *     ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     EditionKeyboardInputDelegationChanged
 *     zzzReattachThreads
 * Callees:
 *     ?zzzInputFocusReceivedWindowEventImpl@@YAXPEAUtagWND@@W4INPUTFOCUSEVENTSOURCE@@@Z
 */

void __fastcall zzzInputFocusReceivedWindowEvent(int a1)
{
  zzzInputFocusReceivedWindowEventImpl(*(struct tagWND **)(gpqForeground + 120LL), a1);
}
