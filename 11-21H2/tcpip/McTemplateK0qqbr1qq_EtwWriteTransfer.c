/*
 * XREFs of McTemplateK0qqbr1qq_EtwWriteTransfer @ 0x1C00941C0
 * Callers:
 *     IppTraceWolAddress @ 0x1C00940BC (IppTraceWolAddress.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C008E7D8 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqbr1qq_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        char a7,
        char a8)
{
  _BYTE v9[16]; // [rsp+30h] [rbp-39h] BYREF
  int *v10; // [rsp+40h] [rbp-29h]
  __int64 v11; // [rsp+48h] [rbp-21h]
  int *v12; // [rsp+50h] [rbp-19h]
  __int64 v13; // [rsp+58h] [rbp-11h]
  __int64 v14; // [rsp+60h] [rbp-9h]
  int v15; // [rsp+68h] [rbp-1h]
  int v16; // [rsp+6Ch] [rbp+3h]
  char *v17; // [rsp+70h] [rbp+7h]
  __int64 v18; // [rsp+78h] [rbp+Fh]
  char *v19; // [rsp+80h] [rbp+17h]
  __int64 v20; // [rsp+88h] [rbp+1Fh]
  int v21; // [rsp+C8h] [rbp+5Fh] BYREF

  v21 = a4;
  v11 = 4LL;
  v16 = 0;
  v10 = &v21;
  v13 = 4LL;
  v12 = &a5;
  v14 = a6;
  v15 = a5;
  v17 = &a7;
  v19 = &a8;
  v18 = 4LL;
  v20 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &IP_ADDRESS_WOL_STATE_CHANGE,
           &MICROSOFT_TCPIP_PROVIDER,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v9);
}
