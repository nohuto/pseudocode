/*
 * XREFs of McTemplateU0jx_EtwEventWriteTransfer @ 0x180165CBC
 * Callers:
 *     PerfpNotifyAndCollect @ 0x180166D44 (PerfpNotifyAndCollect.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18016550C (McGenEventWrite_EtwEventWriteTransfer.c)
 */

ULONG McTemplateU0jx_EtwEventWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  struct _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-48h] BYREF
  __int64 v5; // [rsp+40h] [rbp-38h]
  int v6; // [rsp+48h] [rbp-30h]
  int v7; // [rsp+4Ch] [rbp-2Ch]
  va_list v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+5Ch] [rbp-1Ch]
  va_list va; // [rsp+98h] [rbp+20h] BYREF

  va_start(va, a3);
  v5 = a3;
  v7 = 0;
  v6 = 16;
  va_copy(v8, va);
  v10 = 0;
  v9 = 8;
  return McGenEventWrite_EtwEventWriteTransfer(PCW_EVENT_PROVIDER_Context, &QueryCollected, a3, 3u, &v4);
}
