/*
 * XREFs of McTemplateK0qxqqqbr4qqxqqqqxqqq_EtwWriteTransfer @ 0x1C0180EA4
 * Callers:
 *     IppInterfaceRundown @ 0x1C00CAC50 (IppInterfaceRundown.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00928F0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qxqqqbr4qqxqqqqxqqq_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7,
        int a8,
        __int64 a9,
        char a10,
        char a11,
        int a12,
        char a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19,
        char a20)
{
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v22[16]; // [rsp+40h] [rbp-C0h] BYREF
  int *v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  char *v25; // [rsp+60h] [rbp-A0h]
  __int64 v26; // [rsp+68h] [rbp-98h]
  char *v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  char *v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  int *v31; // [rsp+90h] [rbp-70h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  __int64 v33; // [rsp+A0h] [rbp-60h]
  int v34; // [rsp+A8h] [rbp-58h]
  int v35; // [rsp+ACh] [rbp-54h]
  char *v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  char *v38; // [rsp+C0h] [rbp-40h]
  __int64 v39; // [rsp+C8h] [rbp-38h]
  __int64 *v40; // [rsp+D0h] [rbp-30h]
  __int64 v41; // [rsp+D8h] [rbp-28h]
  char *v42; // [rsp+E0h] [rbp-20h]
  __int64 v43; // [rsp+E8h] [rbp-18h]
  char *v44; // [rsp+F0h] [rbp-10h]
  __int64 v45; // [rsp+F8h] [rbp-8h]
  char *v46; // [rsp+100h] [rbp+0h]
  __int64 v47; // [rsp+108h] [rbp+8h]
  char *v48; // [rsp+110h] [rbp+10h]
  __int64 v49; // [rsp+118h] [rbp+18h]
  char *v50; // [rsp+120h] [rbp+20h]
  __int64 v51; // [rsp+128h] [rbp+28h]
  char *v52; // [rsp+130h] [rbp+30h]
  __int64 v53; // [rsp+138h] [rbp+38h]
  char *v54; // [rsp+140h] [rbp+40h]
  __int64 v55; // [rsp+148h] [rbp+48h]
  char *v56; // [rsp+150h] [rbp+50h]
  __int64 v57; // [rsp+158h] [rbp+58h]
  int v58; // [rsp+198h] [rbp+98h] BYREF

  v58 = a4;
  v24 = 4LL;
  v21 = 0LL;
  v23 = &v58;
  v35 = 0;
  v25 = &a5;
  v26 = 8LL;
  v27 = &a6;
  v28 = 4LL;
  v29 = &a7;
  v31 = &a8;
  v33 = a9;
  v34 = a8;
  v36 = &a10;
  v38 = &a11;
  v40 = &v21;
  v42 = &a13;
  v44 = &a14;
  v46 = &a15;
  v48 = &a16;
  v50 = &a17;
  v52 = &a18;
  v54 = &a19;
  v56 = &a20;
  v30 = 4LL;
  v32 = 4LL;
  v37 = 4LL;
  v39 = 4LL;
  v41 = 8LL;
  v43 = 4LL;
  v45 = 4LL;
  v47 = 4LL;
  v49 = 4LL;
  v51 = 8LL;
  v53 = 4LL;
  v55 = 4LL;
  v57 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &IP_INTERFACE_RUNDOWN_V6,
           &MICROSOFT_TCPIP_PROVIDER,
           0x12u,
           (PEVENT_DATA_DESCRIPTOR)v22);
}
