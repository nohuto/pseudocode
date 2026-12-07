/*
 * XREFs of InitializeFeedbackData
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_KEVENT *InitializeFeedbackData()
{
  _KEVENT *result; // rax

  result = (_KEVENT *)CreateKernelEvent(1LL, 0LL);
  Feedback::gpevtPointerCursorOperation = result;
  return result;
}
