/*
 * XREFs of McTemplateU0qjj_EtwEventWriteTransfer @ 0x18009BF54
 * Callers:
 *     PerfSetCounterSetInfo @ 0x18009A770 (PerfSetCounterSetInfo.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18009B7F8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qjj_EtwEventWriteTransfer(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  _BYTE v6[16]; // [rsp+30h] [rbp-50h] BYREF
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
  return McGenEventWrite_EtwEventWriteTransfer(
           PCW_EVENT_PROVIDER_Context,
           &CounterSetRegisterFail,
           4LL,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v6);
}
