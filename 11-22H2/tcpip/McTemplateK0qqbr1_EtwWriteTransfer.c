/*
 * XREFs of McTemplateK0qqbr1_EtwWriteTransfer @ 0x1C0192D98
 * Callers:
 *     IppSendRedirect @ 0x1C0192ABC (IppSendRedirect.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0092170 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqbr1_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6)
{
  int v7; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v8[16]; // [rsp+40h] [rbp-9h] BYREF
  int *v9; // [rsp+50h] [rbp+7h]
  __int64 v10; // [rsp+58h] [rbp+Fh]
  int *v11; // [rsp+60h] [rbp+17h]
  __int64 v12; // [rsp+68h] [rbp+1Fh]
  __int64 v13; // [rsp+70h] [rbp+27h]
  __int64 v14; // [rsp+78h] [rbp+2Fh]
  int v15; // [rsp+B8h] [rbp+6Fh] BYREF

  v15 = a4;
  v9 = &v15;
  v7 = 16;
  v11 = &v7;
  v13 = a6;
  v14 = 16LL;
  v10 = 4LL;
  v12 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &TCPIP_IP_REDIRECT_PATH_RATE_LIMIT,
           &MICROSOFT_TCPIP_PROVIDER,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v8);
}
