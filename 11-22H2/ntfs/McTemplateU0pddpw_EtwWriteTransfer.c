/*
 * XREFs of McTemplateU0pddpw_EtwWriteTransfer @ 0x1C003DE22
 * Callers:
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsInsertHashEntry @ 0x1C016C134 (NtfsInsertHashEntry.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0pddpw_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        __int16 a7,
        __int64 a8)
{
  _BYTE v9[16]; // [rsp+30h] [rbp-49h] BYREF
  __int64 *v10; // [rsp+40h] [rbp-39h]
  __int64 v11; // [rsp+48h] [rbp-31h]
  int *v12; // [rsp+50h] [rbp-29h]
  __int64 v13; // [rsp+58h] [rbp-21h]
  char *v14; // [rsp+60h] [rbp-19h]
  __int64 v15; // [rsp+68h] [rbp-11h]
  char *v16; // [rsp+70h] [rbp-9h]
  __int64 v17; // [rsp+78h] [rbp-1h]
  _DWORD *v18; // [rsp+80h] [rbp+7h]
  __int64 v19; // [rsp+88h] [rbp+Fh]
  __int64 v20; // [rsp+90h] [rbp+17h]
  _DWORD v21[2]; // [rsp+98h] [rbp+1Fh] BYREF
  __int64 v22; // [rsp+D0h] [rbp+57h] BYREF
  int v23; // [rsp+D8h] [rbp+5Fh] BYREF

  v23 = a4;
  v22 = a3;
  v11 = 8LL;
  v13 = 4LL;
  v10 = &v22;
  v15 = 4LL;
  v12 = &v23;
  v17 = 8LL;
  v14 = &a5;
  v19 = 2LL;
  v16 = &a6;
  v18 = v21;
  v20 = a8;
  v21[1] = 0;
  v21[0] = (unsigned __int16)(2 * a7);
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &hashsup_c914, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)v9);
}
