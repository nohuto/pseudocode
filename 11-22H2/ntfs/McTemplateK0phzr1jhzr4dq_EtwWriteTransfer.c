/*
 * XREFs of McTemplateK0phzr1jhzr4dq_EtwWriteTransfer @ 0x1C0037348
 * Callers:
 *     NtfsRestoreCachedRunsOnKsr @ 0x1C0194E2C (NtfsRestoreCachedRunsOnKsr.c)
 *     NtfsPrepareBitmapCacheForKSR @ 0x1C024A60C (NtfsPrepareBitmapCacheForKSR.c)
 *     NtfsFillKSRDataOnShutdown @ 0x1C026A7C8 (NtfsFillKSRDataOnShutdown.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0phzr1jhzr4dq_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        unsigned __int16 a8,
        __int64 a9,
        char a10,
        char a11)
{
  __int64 v12; // [rsp+30h] [rbp-91h] BYREF
  _BYTE v13[16]; // [rsp+40h] [rbp-81h] BYREF
  __int64 *v14; // [rsp+50h] [rbp-71h]
  __int64 v15; // [rsp+58h] [rbp-69h]
  unsigned __int16 *v16; // [rsp+60h] [rbp-61h]
  __int64 v17; // [rsp+68h] [rbp-59h]
  __int64 v18; // [rsp+70h] [rbp-51h]
  int v19; // [rsp+78h] [rbp-49h]
  int v20; // [rsp+7Ch] [rbp-45h]
  __int64 v21; // [rsp+80h] [rbp-41h]
  __int64 v22; // [rsp+88h] [rbp-39h]
  unsigned __int16 *v23; // [rsp+90h] [rbp-31h]
  __int64 v24; // [rsp+98h] [rbp-29h]
  __int64 v25; // [rsp+A0h] [rbp-21h]
  int v26; // [rsp+A8h] [rbp-19h]
  int v27; // [rsp+ACh] [rbp-15h]
  char *v28; // [rsp+B0h] [rbp-11h]
  __int64 v29; // [rsp+B8h] [rbp-9h]
  char *v30; // [rsp+C0h] [rbp-1h]
  __int64 v31; // [rsp+C8h] [rbp+7h]

  v15 = 8LL;
  v12 = 0LL;
  v14 = &v12;
  v20 = 0;
  v16 = &a5;
  v18 = a6;
  v27 = 0;
  v19 = 2 * a5;
  v21 = a7;
  v23 = &a8;
  v25 = a9;
  v17 = 2LL;
  v26 = 2 * a8;
  v28 = &a10;
  v30 = &a11;
  v22 = 16LL;
  v24 = 2LL;
  v29 = 4LL;
  v31 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(NtfsGeneralEventProvider_Context, a2, a3, 9u, (PEVENT_DATA_DESCRIPTOR)v13);
}
