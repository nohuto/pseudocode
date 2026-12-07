/*
 * XREFs of CrmLogSrvActivityWindowClosedReasonUnsubscribeStart
 * Callers:
 *     CrmSrvActivityWindowClosedReasonUnsubscribe
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void CrmLogSrvActivityWindowClosedReasonUnsubscribeStart()
{
  __int64 v0; // rcx
  _EVENT_DATA_DESCRIPTOR v1; // [rsp+30h] [rbp-48h] BYREF
  UUID *v2; // [rsp+50h] [rbp-28h]
  int v3; // [rsp+58h] [rbp-20h]
  int v4; // [rsp+5Ch] [rbp-1Ch]

  if ( (unsigned int)dword_1800DB250 > 5 && tlgKeywordOn((__int64)&dword_1800DB250, 1LL) )
  {
    v4 = 0;
    v2 = &Uuid;
    v3 = 16;
    tlgWriteTransfer_EventWriteTransfer(v0, (unsigned __int8 *)dword_1800BE846, 0LL, 0LL, 3u, &v1);
  }
}
