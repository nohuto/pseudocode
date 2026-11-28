/*
 * XREFs of McTemplateK0qqqqhhx_EtwWriteTransfer @ 0x1C012BE80
 * Callers:
 *     InetAcquireWildcardPortUnderLock @ 0x1C005BF9C (InetAcquireWildcardPortUnderLock.c)
 *     InetAcquireSpecificPortUnderLock @ 0x1C00871AC (InetAcquireSpecificPortUnderLock.c)
 *     AcquirePortReservationWithFlags @ 0x1C012A3F8 (AcquirePortReservationWithFlags.c)
 *     SelectPortFromRange @ 0x1C012BFB4 (SelectPortFromRange.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C008E7D8 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqqqhhx_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10)
{
  _BYTE v11[16]; // [rsp+30h] [rbp-69h] BYREF
  int *v12; // [rsp+40h] [rbp-59h]
  __int64 v13; // [rsp+48h] [rbp-51h]
  char *v14; // [rsp+50h] [rbp-49h]
  __int64 v15; // [rsp+58h] [rbp-41h]
  char *v16; // [rsp+60h] [rbp-39h]
  __int64 v17; // [rsp+68h] [rbp-31h]
  char *v18; // [rsp+70h] [rbp-29h]
  __int64 v19; // [rsp+78h] [rbp-21h]
  char *v20; // [rsp+80h] [rbp-19h]
  __int64 v21; // [rsp+88h] [rbp-11h]
  char *v22; // [rsp+90h] [rbp-9h]
  __int64 v23; // [rsp+98h] [rbp-1h]
  char *v24; // [rsp+A0h] [rbp+7h]
  __int64 v25; // [rsp+A8h] [rbp+Fh]
  int v26; // [rsp+E8h] [rbp+4Fh] BYREF

  v26 = a4;
  v13 = 4LL;
  v12 = &v26;
  v15 = 4LL;
  v14 = &a5;
  v17 = 4LL;
  v16 = &a6;
  v19 = 4LL;
  v18 = &a7;
  v21 = 2LL;
  v20 = &a8;
  v22 = &a9;
  v24 = &a10;
  v23 = 2LL;
  v25 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &TCPIP_GLOBAL_PORTTRACKER_RESERVATION,
           &MICROSOFT_TCPIP_PROVIDER,
           8u,
           (PEVENT_DATA_DESCRIPTOR)v11);
}
