/*
 * XREFs of McTemplateU0qj_EtwEventWriteTransfer @ 0x180136E20
 * Callers:
 *     PerfStartProviderEx @ 0x1800B2900 (PerfStartProviderEx.c)
 *     PerfStopProvider @ 0x1800B2B90 (PerfStopProvider.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180136DBC (McGenEventWrite_EtwEventWriteTransfer.c)
 */

ULONG __fastcall McTemplateU0qj_EtwEventWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, __int64 a4)
{
  struct _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-48h] BYREF
  int *v6; // [rsp+40h] [rbp-38h]
  int v7; // [rsp+48h] [rbp-30h]
  int v8; // [rsp+4Ch] [rbp-2Ch]
  __int64 v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+5Ch] [rbp-1Ch]
  int v12; // [rsp+90h] [rbp+18h] BYREF

  v12 = a3;
  v6 = &v12;
  v8 = 0;
  v7 = 4;
  v9 = a4;
  v11 = 0;
  v10 = 16;
  return McGenEventWrite_EtwEventWriteTransfer(a1, a2, a3, 3u, &v5);
}
