/*
 * XREFs of McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer @ 0x1C013E664
 * Callers:
 *     InetLogPacketDrop @ 0x1C00DC832 (InetLogPacketDrop.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00928F0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqqbr2qbr4qq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        int a6,
        __int64 a7,
        int a8,
        __int64 a9,
        char a10)
{
  int v11; // [rsp+30h] [rbp-91h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-81h] BYREF
  int *v13; // [rsp+50h] [rbp-71h]
  __int64 v14; // [rsp+58h] [rbp-69h]
  char *v15; // [rsp+60h] [rbp-61h]
  __int64 v16; // [rsp+68h] [rbp-59h]
  int *v17; // [rsp+70h] [rbp-51h]
  __int64 v18; // [rsp+78h] [rbp-49h]
  __int64 v19; // [rsp+80h] [rbp-41h]
  int v20; // [rsp+88h] [rbp-39h]
  int v21; // [rsp+8Ch] [rbp-35h]
  int *v22; // [rsp+90h] [rbp-31h]
  __int64 v23; // [rsp+98h] [rbp-29h]
  __int64 v24; // [rsp+A0h] [rbp-21h]
  int v25; // [rsp+A8h] [rbp-19h]
  int v26; // [rsp+ACh] [rbp-15h]
  char *v27; // [rsp+B0h] [rbp-11h]
  __int64 v28; // [rsp+B8h] [rbp-9h]
  int *v29; // [rsp+C0h] [rbp-1h]
  __int64 v30; // [rsp+C8h] [rbp+7h]
  int v31; // [rsp+108h] [rbp+47h] BYREF

  v31 = a4;
  v11 = 1;
  v21 = 0;
  v13 = &v31;
  v26 = 0;
  v15 = &a5;
  v14 = 4LL;
  v17 = &a6;
  v19 = a7;
  v20 = a6;
  v22 = &a8;
  v24 = a9;
  v25 = a8;
  v27 = &a10;
  v29 = &v11;
  v16 = 4LL;
  v18 = 4LL;
  v23 = 4LL;
  v28 = 4LL;
  v30 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &TCPIP_TRANSPORT_PACKET_DROPS,
           &MICROSOFT_TCPIP_PROVIDER,
           9u,
           (PEVENT_DATA_DESCRIPTOR)v12);
}
