/*
 * XREFs of McTemplateU0qjj_EtwEventWriteTransfer @ 0x1801655E0
 * Callers:
 *     PerfSetCounterSetInfo @ 0x180074F70 (PerfSetCounterSetInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18016550C (McGenEventWrite_EtwEventWriteTransfer.c)
 */

ULONG __fastcall McTemplateU0qjj_EtwEventWriteTransfer(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  struct _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-50h] BYREF
  int *v7; // [rsp+40h] [rbp-40h]
  __int64 v8; // [rsp+48h] [rbp-38h]
  __int64 v9; // [rsp+50h] [rbp-30h]
  __int64 v10; // [rsp+58h] [rbp-28h]
  __int64 v11; // [rsp+60h] [rbp-20h]
  __int64 v12; // [rsp+68h] [rbp-18h]
  int v13; // [rsp+A0h] [rbp+20h] BYREF

  v13 = a3;
  v9 = a4;
  v8 = 4LL;
  v7 = &v13;
  v11 = a5;
  v10 = 16LL;
  v12 = 16LL;
  return McGenEventWrite_EtwEventWriteTransfer(PCW_EVENT_PROVIDER_Context, &CounterSetRegisterFail, 4LL, 4u, &v6);
}
