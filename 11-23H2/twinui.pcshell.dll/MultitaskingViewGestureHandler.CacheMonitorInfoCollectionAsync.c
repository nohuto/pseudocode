/*
 * XREFs of ?CacheMonitorInfoCollectionAsync@MultitaskingViewGestureHandler@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?RuntimeClassInitialize@MultitaskingViewGestureHandler@@QEAAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMultitaskingViewVisibilityService@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     MultitaskingViewGestureHandler::CacheMonitorInfoCollectionAsync$_InitCoro$2
 */

_BYTE *__fastcall MultitaskingViewGestureHandler::CacheMonitorInfoCollectionAsync(__int64 a1, _BYTE *a2)
{
  void *v4; // rax
  int v6; // [rsp+98h] [rbp+10h] BYREF

  v4 = operator new(90LL);
  v6 = 0;
  MultitaskingViewGestureHandler::CacheMonitorInfoCollectionAsync__InitCoro_2(&v6, (__int64)v4, a2, a1);
  return a2;
}
