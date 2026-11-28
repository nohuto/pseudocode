/*
 * XREFs of McTemplateK0qzr0qzr2djqzr6qzr8qzr10qzr12qqzr15_EtwWriteTransfer @ 0x1C0056414
 * Callers:
 *     NtfsSendLogEvent @ 0x1C024DBF0 (NtfsSendLogEvent.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qzr0qzr2djqzr6qzr8qzr10qzr12qqzr15_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char a8,
        __int64 a9,
        int a10,
        __int64 a11,
        int a12,
        __int64 a13,
        int a14,
        __int64 a15,
        int a16,
        __int64 a17,
        char a18,
        int a19,
        __int64 a20)
{
  _BYTE v21[16]; // [rsp+30h] [rbp-D0h] BYREF
  int *v22; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+48h] [rbp-B8h]
  __int64 v24; // [rsp+50h] [rbp-B0h]
  int v25; // [rsp+58h] [rbp-A8h]
  int v26; // [rsp+5Ch] [rbp-A4h]
  int *v27; // [rsp+60h] [rbp-A0h]
  __int64 v28; // [rsp+68h] [rbp-98h]
  __int64 v29; // [rsp+70h] [rbp-90h]
  int v30; // [rsp+78h] [rbp-88h]
  int v31; // [rsp+7Ch] [rbp-84h]
  char *v32; // [rsp+80h] [rbp-80h]
  __int64 v33; // [rsp+88h] [rbp-78h]
  __int64 v34; // [rsp+90h] [rbp-70h]
  __int64 v35; // [rsp+98h] [rbp-68h]
  int *v36; // [rsp+A0h] [rbp-60h]
  __int64 v37; // [rsp+A8h] [rbp-58h]
  __int64 v38; // [rsp+B0h] [rbp-50h]
  int v39; // [rsp+B8h] [rbp-48h]
  int v40; // [rsp+BCh] [rbp-44h]
  int *v41; // [rsp+C0h] [rbp-40h]
  __int64 v42; // [rsp+C8h] [rbp-38h]
  __int64 v43; // [rsp+D0h] [rbp-30h]
  int v44; // [rsp+D8h] [rbp-28h]
  int v45; // [rsp+DCh] [rbp-24h]
  int *v46; // [rsp+E0h] [rbp-20h]
  __int64 v47; // [rsp+E8h] [rbp-18h]
  __int64 v48; // [rsp+F0h] [rbp-10h]
  int v49; // [rsp+F8h] [rbp-8h]
  int v50; // [rsp+FCh] [rbp-4h]
  int *v51; // [rsp+100h] [rbp+0h]
  __int64 v52; // [rsp+108h] [rbp+8h]
  __int64 v53; // [rsp+110h] [rbp+10h]
  int v54; // [rsp+118h] [rbp+18h]
  int v55; // [rsp+11Ch] [rbp+1Ch]
  char *v56; // [rsp+120h] [rbp+20h]
  __int64 v57; // [rsp+128h] [rbp+28h]
  int *v58; // [rsp+130h] [rbp+30h]
  __int64 v59; // [rsp+138h] [rbp+38h]
  __int64 v60; // [rsp+140h] [rbp+40h]
  int v61; // [rsp+148h] [rbp+48h]
  int v62; // [rsp+14Ch] [rbp+4Ch]
  int v63; // [rsp+188h] [rbp+88h] BYREF

  v63 = a4;
  v23 = 4LL;
  v26 = 0;
  v22 = &v63;
  v24 = a5;
  v25 = 2 * a4;
  v31 = 0;
  v27 = &a6;
  v29 = a7;
  v40 = 0;
  v30 = 2 * a6;
  v32 = &a8;
  v34 = a9;
  v36 = &a10;
  v38 = a11;
  v45 = 0;
  v39 = 2 * a10;
  v41 = &a12;
  v43 = a13;
  v50 = 0;
  v44 = 2 * a12;
  v46 = &a14;
  v48 = a15;
  v55 = 0;
  v49 = 2 * a14;
  v51 = &a16;
  v53 = a17;
  v62 = 0;
  v54 = 2 * a16;
  v28 = 4LL;
  v56 = &a18;
  v58 = &a19;
  v60 = a20;
  v33 = 4LL;
  v61 = 2 * a19;
  v35 = 16LL;
  v37 = 4LL;
  v42 = 4LL;
  v47 = 4LL;
  v52 = 4LL;
  v57 = 4LL;
  v59 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_LOG_FLUSH_FAILED,
           0LL,
           0x12u,
           (PEVENT_DATA_DESCRIPTOR)v21);
}
