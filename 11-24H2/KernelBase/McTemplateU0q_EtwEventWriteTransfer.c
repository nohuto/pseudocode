/*
 * XREFs of McTemplateU0q_EtwEventWriteTransfer @ 0x18012461C
 * Callers:
 *     PerfpNotificationCallback @ 0x180097D30 (PerfpNotificationCallback.c)
 *     PerfpNotifyAndCollect @ 0x180097E64 (PerfpNotifyAndCollect.c)
 *     PerfpEnumerateInstances @ 0x180099248 (PerfpEnumerateInstances.c)
 *     PerfpValidateCounter @ 0x18009B1F0 (PerfpValidateCounter.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18009B7F8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0q_EtwEventWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+4Ch] [rbp-1Ch]
  int v7; // [rsp+80h] [rbp+18h] BYREF

  v7 = a3;
  v4[2] = &v7;
  v6 = 0;
  v5 = 4;
  return McGenEventWrite_EtwEventWriteTransfer(PCW_EVENT_PROVIDER_Context, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
}
