/*
 * XREFs of xxxSendTransformableMessage
 * Callers:
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 *     xxxRealDefWindowProc
 * Callees:
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxSendTransformableMessage(ULONG_PTR a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  _InterlockedIncrement(&glSendMessage);
  return xxxSendTransformableMessageTimeout(a1, 0, 0, 0LL, 1, a5);
}
