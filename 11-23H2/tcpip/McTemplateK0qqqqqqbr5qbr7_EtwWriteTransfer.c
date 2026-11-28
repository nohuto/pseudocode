/*
 * XREFs of McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer @ 0x1C01A075C
 * Callers:
 *     LogEtwIcmpMessage @ 0x1C0017624 (LogEtwIcmpMessage.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C001D3B0 (Icmpv6ReceiveDatagrams.c)
 *     IppSendControl @ 0x1C00838AC (IppSendControl.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00928F0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqqqqqbr5qbr7_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        int a9,
        __int64 a10,
        int a11,
        __int64 a12)
{
  _BYTE v13[16]; // [rsp+30h] [rbp-99h] BYREF
  int *v14; // [rsp+40h] [rbp-89h]
  __int64 v15; // [rsp+48h] [rbp-81h]
  char *v16; // [rsp+50h] [rbp-79h]
  __int64 v17; // [rsp+58h] [rbp-71h]
  char *v18; // [rsp+60h] [rbp-69h]
  __int64 v19; // [rsp+68h] [rbp-61h]
  char *v20; // [rsp+70h] [rbp-59h]
  __int64 v21; // [rsp+78h] [rbp-51h]
  char *v22; // [rsp+80h] [rbp-49h]
  __int64 v23; // [rsp+88h] [rbp-41h]
  int *v24; // [rsp+90h] [rbp-39h]
  __int64 v25; // [rsp+98h] [rbp-31h]
  __int64 v26; // [rsp+A0h] [rbp-29h]
  int v27; // [rsp+A8h] [rbp-21h]
  int v28; // [rsp+ACh] [rbp-1Dh]
  int *v29; // [rsp+B0h] [rbp-19h]
  __int64 v30; // [rsp+B8h] [rbp-11h]
  __int64 v31; // [rsp+C0h] [rbp-9h]
  int v32; // [rsp+C8h] [rbp-1h]
  int v33; // [rsp+CCh] [rbp+3h]
  int v34; // [rsp+108h] [rbp+3Fh] BYREF

  v34 = a4;
  v15 = 4LL;
  v28 = 0;
  v14 = &v34;
  v33 = 0;
  v16 = &a5;
  v17 = 4LL;
  v18 = &a6;
  v19 = 4LL;
  v20 = &a7;
  v21 = 4LL;
  v22 = &a8;
  v24 = &a9;
  v26 = a10;
  v27 = a9;
  v29 = &a11;
  v31 = a12;
  v32 = a11;
  v23 = 4LL;
  v25 = 4LL;
  v30 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &ICMP_SEND_RECV,
           &MICROSOFT_TCPIP_PROVIDER,
           0xAu,
           (PEVENT_DATA_DESCRIPTOR)v13);
}
