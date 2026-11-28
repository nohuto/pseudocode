/*
 * XREFs of McTemplateK0qsqqbr3qqbr5qqqq_EtwWriteTransfer @ 0x1C0092004
 * Callers:
 *     IppCreateLocalAddress @ 0x1C00917C4 (IppCreateLocalAddress.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0092170 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateK0qsqqbr3qqbr5qqqq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        const char *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        char a10,
        __int64 a11,
        char a12,
        char a13,
        char a14,
        char a15)
{
  const char *v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  int v20; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v22[16]; // [rsp+40h] [rbp-C0h] BYREF
  int *v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  const char *v25; // [rsp+60h] [rbp-A0h]
  int v26; // [rsp+68h] [rbp-98h]
  int v27; // [rsp+6Ch] [rbp-94h]
  int *v28; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h]
  int *v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  __int64 v32; // [rsp+90h] [rbp-70h]
  __int64 v33; // [rsp+98h] [rbp-68h]
  int *v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+A8h] [rbp-58h]
  char *v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  __int64 v38; // [rsp+C0h] [rbp-40h]
  int v39; // [rsp+C8h] [rbp-38h]
  int v40; // [rsp+CCh] [rbp-34h]
  char *v41; // [rsp+D0h] [rbp-30h]
  __int64 v42; // [rsp+D8h] [rbp-28h]
  char *v43; // [rsp+E0h] [rbp-20h]
  __int64 v44; // [rsp+E8h] [rbp-18h]
  char *v45; // [rsp+F0h] [rbp-10h]
  __int64 v46; // [rsp+F8h] [rbp-8h]
  char *v47; // [rsp+100h] [rbp+0h]
  __int64 v48; // [rsp+108h] [rbp+8h]
  int v49; // [rsp+148h] [rbp+48h] BYREF

  v49 = a4;
  v24 = 4LL;
  v21 = 0;
  v16 = a5;
  v20 = 0;
  v23 = &v49;
  if ( a5 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( a5[v17] );
    v18 = v17 + 1;
  }
  else
  {
    v18 = 5;
  }
  v26 = v18;
  v27 = 0;
  v32 = 0LL;
  v28 = &v20;
  if ( !a5 )
    v16 = "NULL";
  v25 = v16;
  v30 = &v21;
  v33 = 0LL;
  v34 = &a9;
  v40 = 0;
  v36 = &a10;
  v38 = a11;
  v39 = a9;
  v41 = &a12;
  v43 = &a13;
  v45 = &a14;
  v47 = &a15;
  v29 = 4LL;
  v31 = 4LL;
  v35 = 4LL;
  v37 = 4LL;
  v42 = 4LL;
  v44 = 4LL;
  v46 = 4LL;
  v48 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, &IP_ADDRESS_ADDED, &MICROSOFT_TCPIP_PROVIDER, 13LL, v22);
}
