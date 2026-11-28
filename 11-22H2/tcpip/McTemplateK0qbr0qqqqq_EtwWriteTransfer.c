/*
 * XREFs of McTemplateK0qbr0qqqqq_EtwWriteTransfer @ 0x1C018C770
 * Callers:
 *     IppTraceDadStateChangeEvent @ 0x1C0092294 (IppTraceDadStateChangeEvent.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0092170 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qbr0qqqqq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10)
{
  _BYTE v11[16]; // [rsp+30h] [rbp-69h] BYREF
  int *v12; // [rsp+40h] [rbp-59h]
  __int64 v13; // [rsp+48h] [rbp-51h]
  __int64 v14; // [rsp+50h] [rbp-49h]
  int v15; // [rsp+58h] [rbp-41h]
  int v16; // [rsp+5Ch] [rbp-3Dh]
  char *v17; // [rsp+60h] [rbp-39h]
  __int64 v18; // [rsp+68h] [rbp-31h]
  char *v19; // [rsp+70h] [rbp-29h]
  __int64 v20; // [rsp+78h] [rbp-21h]
  char *v21; // [rsp+80h] [rbp-19h]
  __int64 v22; // [rsp+88h] [rbp-11h]
  char *v23; // [rsp+90h] [rbp-9h]
  __int64 v24; // [rsp+98h] [rbp-1h]
  char *v25; // [rsp+A0h] [rbp+7h]
  __int64 v26; // [rsp+A8h] [rbp+Fh]
  int v27; // [rsp+E8h] [rbp+4Fh] BYREF

  v27 = a4;
  v15 = a4;
  v16 = 0;
  v12 = &v27;
  v14 = a5;
  v13 = 4LL;
  v17 = &a6;
  v18 = 4LL;
  v19 = &a7;
  v21 = &a8;
  v23 = &a9;
  v25 = &a10;
  v20 = 4LL;
  v22 = 4LL;
  v24 = 4LL;
  v26 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &IP_ADDRESS_DAD_STATE_CHANGE,
           &MICROSOFT_TCPIP_PROVIDER,
           8u,
           (PEVENT_DATA_DESCRIPTOR)v11);
}
