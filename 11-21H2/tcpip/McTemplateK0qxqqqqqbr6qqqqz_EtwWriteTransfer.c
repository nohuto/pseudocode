/*
 * XREFs of McTemplateK0qxqqqqqbr6qqqqz_EtwWriteTransfer @ 0x1C01B3678
 * Callers:
 *     FlpInterfaceRundown @ 0x1C00BE664 (FlpInterfaceRundown.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C008E7D8 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qxqqqqqbr6qqqqz_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        int a10,
        __int64 a11,
        char a12,
        char a13,
        char a14,
        char a15,
        const wchar_t *a16)
{
  const wchar_t *v16; // rcx
  __int64 v17; // rax
  int v18; // edx
  _BYTE v20[16]; // [rsp+30h] [rbp-D0h] BYREF
  int *v21; // [rsp+40h] [rbp-C0h]
  __int64 v22; // [rsp+48h] [rbp-B8h]
  char *v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  char *v25; // [rsp+60h] [rbp-A0h]
  __int64 v26; // [rsp+68h] [rbp-98h]
  char *v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  char *v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  char *v31; // [rsp+90h] [rbp-70h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  int *v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  __int64 v35; // [rsp+B0h] [rbp-50h]
  int v36; // [rsp+B8h] [rbp-48h]
  int v37; // [rsp+BCh] [rbp-44h]
  char *v38; // [rsp+C0h] [rbp-40h]
  __int64 v39; // [rsp+C8h] [rbp-38h]
  char *v40; // [rsp+D0h] [rbp-30h]
  __int64 v41; // [rsp+D8h] [rbp-28h]
  char *v42; // [rsp+E0h] [rbp-20h]
  __int64 v43; // [rsp+E8h] [rbp-18h]
  char *v44; // [rsp+F0h] [rbp-10h]
  __int64 v45; // [rsp+F8h] [rbp-8h]
  const wchar_t *v46; // [rsp+100h] [rbp+0h]
  int v47; // [rsp+108h] [rbp+8h]
  int v48; // [rsp+10Ch] [rbp+Ch]
  int v49; // [rsp+148h] [rbp+48h] BYREF

  v49 = a4;
  v16 = a16;
  v21 = &v49;
  v22 = 4LL;
  v23 = &a5;
  v25 = &a6;
  v27 = &a7;
  v29 = &a8;
  v31 = &a9;
  v33 = &a10;
  v35 = a11;
  v36 = a10;
  v38 = &a12;
  v40 = &a13;
  v42 = &a14;
  v44 = &a15;
  v24 = 8LL;
  v26 = 4LL;
  v28 = 4LL;
  v30 = 4LL;
  v32 = 4LL;
  v34 = 4LL;
  v37 = 0;
  v39 = 4LL;
  v41 = 4LL;
  v43 = 4LL;
  v45 = 4LL;
  if ( a16 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( a16[v17] );
    v18 = 2 * v17 + 2;
  }
  else
  {
    v18 = 10;
  }
  v47 = v18;
  v48 = 0;
  if ( !a16 )
    v16 = L"NULL";
  v46 = v16;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &TCPIP_FRAMING_INTERFACE_RUNDOWN,
           &MICROSOFT_TCPIP_PROVIDER,
           0xEu,
           (PEVENT_DATA_DESCRIPTOR)v20);
}
