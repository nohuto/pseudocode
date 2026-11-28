/*
 * XREFs of McTemplateK0jqzr1xqzr4_EtwWriteTransfer @ 0x1C002F28C
 * Callers:
 *     NtfsLockSystemFilePages @ 0x1C002EFD8 (NtfsLockSystemFilePages.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1xqzr4_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        int a8,
        __int64 a9)
{
  _BYTE v10[16]; // [rsp+30h] [rbp-51h] BYREF
  __int64 v11; // [rsp+40h] [rbp-41h]
  __int64 v12; // [rsp+48h] [rbp-39h]
  int *v13; // [rsp+50h] [rbp-31h]
  __int64 v14; // [rsp+58h] [rbp-29h]
  __int64 v15; // [rsp+60h] [rbp-21h]
  int v16; // [rsp+68h] [rbp-19h]
  int v17; // [rsp+6Ch] [rbp-15h]
  char *v18; // [rsp+70h] [rbp-11h]
  __int64 v19; // [rsp+78h] [rbp-9h]
  int *v20; // [rsp+80h] [rbp-1h]
  __int64 v21; // [rsp+88h] [rbp+7h]
  __int64 v22; // [rsp+90h] [rbp+Fh]
  int v23; // [rsp+98h] [rbp+17h]
  int v24; // [rsp+9Ch] [rbp+1Bh]

  v11 = a4;
  v17 = 0;
  v13 = &a5;
  v15 = a6;
  v24 = 0;
  v16 = 2 * a5;
  v12 = 16LL;
  v18 = &a7;
  v20 = &a8;
  v22 = a9;
  v14 = 4LL;
  v23 = 2 * a8;
  v19 = 8LL;
  v21 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &SYSTEM_FILE_PAGES_LOCKED,
           a3,
           7u,
           (PEVENT_DATA_DESCRIPTOR)v10);
}
