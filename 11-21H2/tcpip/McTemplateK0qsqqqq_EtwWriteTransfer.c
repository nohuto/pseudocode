/*
 * XREFs of McTemplateK0qsqqqq_EtwWriteTransfer @ 0x1C01726E4
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C00049DC (Ipv6pHandleRouterAdvertisement.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C00946DC (IppLocalityUpdateInterfaceAddressConfig.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C009B6BC (IppUpdateInterfaceConfigurationFlags.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C008E7D8 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qsqqqq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        const char *a5,
        char a6,
        char a7,
        char a8,
        char a9)
{
  const char *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  _BYTE v13[16]; // [rsp+30h] [rbp-51h] BYREF
  int *v14; // [rsp+40h] [rbp-41h]
  __int64 v15; // [rsp+48h] [rbp-39h]
  const char *v16; // [rsp+50h] [rbp-31h]
  int v17; // [rsp+58h] [rbp-29h]
  int v18; // [rsp+5Ch] [rbp-25h]
  char *v19; // [rsp+60h] [rbp-21h]
  __int64 v20; // [rsp+68h] [rbp-19h]
  char *v21; // [rsp+70h] [rbp-11h]
  __int64 v22; // [rsp+78h] [rbp-9h]
  char *v23; // [rsp+80h] [rbp-1h]
  __int64 v24; // [rsp+88h] [rbp+7h]
  char *v25; // [rsp+90h] [rbp+Fh]
  __int64 v26; // [rsp+98h] [rbp+17h]
  int v27; // [rsp+D8h] [rbp+57h] BYREF

  v27 = a4;
  v9 = a5;
  v14 = &v27;
  v15 = 4LL;
  if ( a5 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a5[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5;
  }
  v17 = v11;
  v18 = 0;
  v20 = 4LL;
  v19 = &a6;
  if ( !a5 )
    v9 = "NULL";
  v22 = 4LL;
  v16 = v9;
  v21 = &a7;
  v24 = 4LL;
  v23 = &a8;
  v26 = 4LL;
  v25 = &a9;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &IP_UPDATE_INTERFACE_CONFIG_FLAGS,
           &MICROSOFT_TCPIP_PROVIDER,
           7u,
           (PEVENT_DATA_DESCRIPTOR)v13);
}
