/*
 * XREFs of ?GetStore@Feedback@@YA?AUtagSTORE@1@PEAUtagWND@@W4tagFEEDBACK_TYPE@@@Z
 * Callers:
 *     FeedbackClearWindowSetting
 *     FeedbackGetWindowSetting
 *     FeedbackSetWindowSetting
 * Callees:
 *     _GetProp
 */

__int64 *__fastcall Feedback::GetStore(__int64 *a1, __int64 a2)
{
  a1[1] = 0LL;
  *a1 = a2;
  *((_DWORD *)a1 + 2) = GetProp(a2, gatomFeedbackSettings, 1u);
  return a1;
}
