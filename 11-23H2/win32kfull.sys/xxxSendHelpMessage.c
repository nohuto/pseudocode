/*
 * XREFs of xxxSendHelpMessage
 * Callers:
 *     xxxHelpLoop
 *     xxxMNKeyDown
 *     xxxRealDefWindowProc
 * Callees:
 *     _GetMessagePos
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxSendHelpMessage(ULONG_PTR BugCheckParameter2)
{
  GetMessagePos();
  _InterlockedAdd(&glSendMessage, 1u);
  return xxxSendTransformableMessageTimeout(BugCheckParameter2, 0, 0, 0LL, 1, 1);
}
