/*
 * XREFs of PtiKbdFromQ
 * Callers:
 *     ?PostRawKeyboardInputToSinks@@YAXKPEAXPEAU_KEYBOARD_INPUT_DATA@@IGH@Z
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::CheckImmersiveForegroundAccess
 *     AllocateHidData
 *     EditionHandleAltTab
 *     EditionHandleAndPostKeyEvent
 *     EditionKeyEventLLHook
 *     HasRawInputForegroundTarget
 *     xxxCallJournalPlaybackHook
 *     xxxProcessHidInput
 * Callees:
 *     <none>
 */

__int64 __fastcall PtiKbdFromQ(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 128);
  if ( v1 )
  {
    return *(_QWORD *)(v1 + 16);
  }
  else
  {
    return *(_QWORD *)(a1 + 104);
  }
}
