/*
 * XREFs of McTemplateK0qhqxqbr4_EtwWriteTransfer @ 0x1C01C8ED0
 * Callers:
 *     RssCreateAdapter @ 0x1C02528A0 (RssCreateAdapter.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0092170 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qhqxqbr4_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        const GUID *a3,
        int a4,
        int a5,
        char a6,
        int a7,
        int a8,
        __int64 a9)
{
  __int16 v10; // [rsp+30h] [rbp-61h] BYREF
  __int64 v11; // [rsp+38h] [rbp-59h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-51h] BYREF
  int *v13; // [rsp+50h] [rbp-41h]
  __int64 v14; // [rsp+58h] [rbp-39h]
  __int16 *v15; // [rsp+60h] [rbp-31h]
  __int64 v16; // [rsp+68h] [rbp-29h]
  char *v17; // [rsp+70h] [rbp-21h]
  __int64 v18; // [rsp+78h] [rbp-19h]
  __int64 *v19; // [rsp+80h] [rbp-11h]
  __int64 v20; // [rsp+88h] [rbp-9h]
  int *v21; // [rsp+90h] [rbp-1h]
  __int64 v22; // [rsp+98h] [rbp+7h]
  __int64 v23; // [rsp+A0h] [rbp+Fh]
  int v24; // [rsp+A8h] [rbp+17h]
  int v25; // [rsp+ACh] [rbp+1Bh]
  int v26; // [rsp+E8h] [rbp+57h] BYREF

  v26 = a4;
  v14 = 4LL;
  v11 = 0LL;
  v13 = &v26;
  v10 = 0;
  v15 = &v10;
  v17 = &a6;
  v19 = &v11;
  v21 = &a8;
  v23 = a9;
  v24 = a8;
  v25 = 0;
  v16 = 2LL;
  v18 = 4LL;
  v20 = 8LL;
  v22 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, &RSS_PORT_PROCESSORS_V1, a3, 7u, (PEVENT_DATA_DESCRIPTOR)v12);
}
