/*
 * XREFs of CrmLogSrvActivityWindowClosedReasonSubscribeStart
 * Callers:
 *     CrmSrvActivityWindowClosedReasonSubscribe
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

int CrmLogSrvActivityWindowClosedReasonSubscribeStart()
{
  __int64 v0; // rax
  _EVENT_DATA_DESCRIPTOR v2; // [rsp+30h] [rbp-48h] BYREF
  UUID *v3; // [rsp+50h] [rbp-28h]
  int v4; // [rsp+58h] [rbp-20h]
  int v5; // [rsp+5Ch] [rbp-1Ch]

  if ( (unsigned int)dword_1800E92E8 > 5 && (qword_1800E92F8 & 1) != 0 )
  {
    v0 = qword_1800E9300 & 1;
    if ( v0 == qword_1800E9300 )
    {
      v5 = 0;
      v3 = &Uuid;
      v4 = 16;
      LODWORD(v0) = tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E92E8, byte_1800D2EE4, 0LL, 0LL, 3u, &v2);
    }
  }
  return v0;
}
