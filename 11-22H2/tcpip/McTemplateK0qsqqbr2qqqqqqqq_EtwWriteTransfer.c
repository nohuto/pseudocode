/*
 * XREFs of McTemplateK0qsqqbr2qqqqqqqq_EtwWriteTransfer @ 0x1C018CC50
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0019874 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0019DE8 (IppHandleAddressLifetimeTimeout.c)
 *     IppTraceAddressLifetimes @ 0x1C00AB0AC (IppTraceAddressLifetimes.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0092170 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qsqqbr2qqqqqqqq_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        const char *a5,
        int a6,
        char a7,
        __int64 a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        char a14,
        char a15,
        char a16)
{
  const char *v17; // rcx
  __int64 v18; // rax
  int v19; // eax
  _BYTE v21[16]; // [rsp+30h] [rbp-D0h] BYREF
  int *v22; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+48h] [rbp-B8h]
  const char *v24; // [rsp+50h] [rbp-B0h]
  int v25; // [rsp+58h] [rbp-A8h]
  int v26; // [rsp+5Ch] [rbp-A4h]
  int *v27; // [rsp+60h] [rbp-A0h]
  __int64 v28; // [rsp+68h] [rbp-98h]
  char *v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+78h] [rbp-88h]
  __int64 v31; // [rsp+80h] [rbp-80h]
  int v32; // [rsp+88h] [rbp-78h]
  int v33; // [rsp+8Ch] [rbp-74h]
  char *v34; // [rsp+90h] [rbp-70h]
  __int64 v35; // [rsp+98h] [rbp-68h]
  char *v36; // [rsp+A0h] [rbp-60h]
  __int64 v37; // [rsp+A8h] [rbp-58h]
  char *v38; // [rsp+B0h] [rbp-50h]
  __int64 v39; // [rsp+B8h] [rbp-48h]
  char *v40; // [rsp+C0h] [rbp-40h]
  __int64 v41; // [rsp+C8h] [rbp-38h]
  char *v42; // [rsp+D0h] [rbp-30h]
  __int64 v43; // [rsp+D8h] [rbp-28h]
  char *v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  char *v46; // [rsp+F0h] [rbp-10h]
  __int64 v47; // [rsp+F8h] [rbp-8h]
  char *v48; // [rsp+100h] [rbp+0h]
  __int64 v49; // [rsp+108h] [rbp+8h]
  int v50; // [rsp+148h] [rbp+48h] BYREF

  v50 = a4;
  v23 = 4LL;
  v17 = a5;
  v22 = &v50;
  if ( a5 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( a5[v18] );
    v19 = v18 + 1;
  }
  else
  {
    v19 = 5;
  }
  v25 = v19;
  v26 = 0;
  v33 = 0;
  v27 = &a6;
  if ( !a5 )
    v17 = "NULL";
  v28 = 4LL;
  v24 = v17;
  v29 = &a7;
  v31 = a8;
  v32 = a6;
  v34 = &a9;
  v36 = &a10;
  v38 = &a11;
  v40 = &a12;
  v42 = &a13;
  v44 = &a14;
  v46 = &a15;
  v48 = &a16;
  v30 = 4LL;
  v35 = 4LL;
  v37 = 4LL;
  v39 = 4LL;
  v41 = 4LL;
  v43 = 4LL;
  v45 = 4LL;
  v47 = 4LL;
  v49 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &IP_ADDRESS_LIFETIME,
           &MICROSOFT_TCPIP_PROVIDER,
           0xEu,
           (PEVENT_DATA_DESCRIPTOR)v21);
}
