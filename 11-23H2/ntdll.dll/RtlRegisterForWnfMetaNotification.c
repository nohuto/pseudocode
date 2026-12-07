/*
 * XREFs of RtlRegisterForWnfMetaNotification
 * Callers:
 *     RtlWaitForWnfMetaNotification
 * Callees:
 *     RtlpSubscribeWnfStateChangeNotificationInternal
 */

__int64 __fastcall RtlRegisterForWnfMetaNotification(PVOID *a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  *a1 = 0LL;
  if ( !a3 || (a3 & 0x11) != 0 )
  {
    return 3221225485LL;
  }
  else
  {
    return RtlpSubscribeWnfStateChangeNotificationInternal(a1, a2, -1, a4, a5, 0LL, 0, 1, a3);
  }
}
