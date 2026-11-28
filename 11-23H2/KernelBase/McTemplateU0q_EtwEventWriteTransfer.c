/*
 * XREFs of McTemplateU0q_EtwEventWriteTransfer @ 0x180165D38
 * Callers:
 *     PerfpNotificationCallback @ 0x1800F6A40 (PerfpNotificationCallback.c)
 *     PerfpEnumerateInstances @ 0x180166530 (PerfpEnumerateInstances.c)
 *     PerfpNotifyAndCollect @ 0x180166D44 (PerfpNotifyAndCollect.c)
 *     PerfpValidateCounter @ 0x180167184 (PerfpValidateCounter.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18016550C (McGenEventWrite_EtwEventWriteTransfer.c)
 */

ULONG __fastcall McTemplateU0q_EtwEventWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3)
{
  struct _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-38h] BYREF
  int *v5; // [rsp+40h] [rbp-28h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]
  int v8; // [rsp+80h] [rbp+18h] BYREF

  v8 = a3;
  v5 = &v8;
  v7 = 0;
  v6 = 4;
  return McGenEventWrite_EtwEventWriteTransfer(PCW_EVENT_PROVIDER_Context, a2, a3, 2u, &v4);
}
