/*
 * XREFs of McTemplateK0phzr1_EtwWriteTransfer @ 0x1C0058A7C
 * Callers:
 *     NtfsEtwEnableCallback @ 0x1C01C2518 (NtfsEtwEnableCallback.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0phzr1_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6)
{
  __int64 v7; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v8[16]; // [rsp+40h] [rbp-9h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+7h]
  __int64 v10; // [rsp+58h] [rbp+Fh]
  unsigned __int16 *v11; // [rsp+60h] [rbp+17h]
  __int64 v12; // [rsp+68h] [rbp+1Fh]
  __int64 v13; // [rsp+70h] [rbp+27h]
  int v14; // [rsp+78h] [rbp+2Fh]
  int v15; // [rsp+7Ch] [rbp+33h]

  v10 = 8LL;
  v7 = 0LL;
  v9 = &v7;
  v15 = 0;
  v11 = &a5;
  v13 = a6;
  v12 = 2LL;
  v14 = 2 * a5;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_ETW_EVENT_RUNDOWN_VOLUME_INFORMATION,
           a3,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v8);
}
