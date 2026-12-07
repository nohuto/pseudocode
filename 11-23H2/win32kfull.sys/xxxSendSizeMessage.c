/*
 * XREFs of xxxSendSizeMessage
 * Callers:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     xxxCreateWindowEx
 *     xxxRealDefWindowProc
 * Callees:
 *     _GetClientRect
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxSendSizeMessage(ULONG_PTR BugCheckParameter2)
{
  __m128i v3; // [rsp+50h] [rbp-18h] BYREF

  v3 = 0LL;
  GetClientRect(BugCheckParameter2, &v3);
  _InterlockedIncrement(&glSendMessage);
  return xxxSendTransformableMessageTimeout(BugCheckParameter2, 0, 0, 0LL, 1, 0);
}
