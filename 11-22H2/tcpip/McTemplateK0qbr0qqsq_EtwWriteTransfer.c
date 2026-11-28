/*
 * XREFs of McTemplateK0qbr0qqsq_EtwWriteTransfer @ 0x1C018C844
 * Callers:
 *     IppTraceAddressChangeNotificationEvent @ 0x1C0093668 (IppTraceAddressChangeNotificationEvent.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0092170 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qbr0qqsq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        char a6,
        char a7,
        const char *a8,
        char a9)
{
  const char *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  _BYTE v13[16]; // [rsp+30h] [rbp-51h] BYREF
  int *v14; // [rsp+40h] [rbp-41h]
  __int64 v15; // [rsp+48h] [rbp-39h]
  __int64 v16; // [rsp+50h] [rbp-31h]
  int v17; // [rsp+58h] [rbp-29h]
  int v18; // [rsp+5Ch] [rbp-25h]
  char *v19; // [rsp+60h] [rbp-21h]
  __int64 v20; // [rsp+68h] [rbp-19h]
  char *v21; // [rsp+70h] [rbp-11h]
  __int64 v22; // [rsp+78h] [rbp-9h]
  const char *v23; // [rsp+80h] [rbp-1h]
  int v24; // [rsp+88h] [rbp+7h]
  int v25; // [rsp+8Ch] [rbp+Bh]
  char *v26; // [rsp+90h] [rbp+Fh]
  __int64 v27; // [rsp+98h] [rbp+17h]
  int v28; // [rsp+D8h] [rbp+57h] BYREF

  v28 = a4;
  v9 = a8;
  v14 = &v28;
  v16 = a5;
  v19 = &a6;
  v21 = &a7;
  v15 = 4LL;
  v17 = a4;
  v18 = 0;
  v20 = 4LL;
  v22 = 4LL;
  if ( a8 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a8[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5;
  }
  v24 = v11;
  v25 = 0;
  if ( !a8 )
    v9 = "NULL";
  v27 = 4LL;
  v23 = v9;
  v26 = &a9;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &IP_ADDRESS_CHANGE_NOTIFICATION,
           &MICROSOFT_TCPIP_PROVIDER,
           7u,
           (PEVENT_DATA_DESCRIPTOR)v13);
}
