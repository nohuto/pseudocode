/*
 * XREFs of CmPostCallbackNotification
 * Callers:
 *     CmpDoQueryKeyName
 * Callees:
 *     CmPostCallbackNotificationEx
 */

__int64 __fastcall CmPostCallbackNotification(int a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  return CmPostCallbackNotificationEx(a1, a2, a3, a4, 0LL, a5);
}
