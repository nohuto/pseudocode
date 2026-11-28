/*
 * XREFs of McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pd_EtwWriteTransfer @ 0x1C00537E8
 * Callers:
 *     NtfsDismountVolume @ 0x1C0179E34 (NtfsDismountVolume.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pd_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6,
        unsigned __int16 a7,
        __int64 a8,
        unsigned __int16 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        __int64 a13,
        int a14,
        __int64 a15,
        int a16,
        __int64 a17,
        int a18,
        __int64 a19,
        char a20,
        int a21,
        __int64 a22,
        int a23,
        char a24)
{
  __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v26[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h]
  __int64 v28; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v29; // [rsp+60h] [rbp-A0h]
  __int64 v30; // [rsp+68h] [rbp-98h]
  __int64 v31; // [rsp+70h] [rbp-90h]
  int v32; // [rsp+78h] [rbp-88h]
  int v33; // [rsp+7Ch] [rbp-84h]
  unsigned __int16 *v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+88h] [rbp-78h]
  __int64 v36; // [rsp+90h] [rbp-70h]
  int v37; // [rsp+98h] [rbp-68h]
  int v38; // [rsp+9Ch] [rbp-64h]
  unsigned __int16 *v39; // [rsp+A0h] [rbp-60h]
  __int64 v40; // [rsp+A8h] [rbp-58h]
  __int64 v41; // [rsp+B0h] [rbp-50h]
  int v42; // [rsp+B8h] [rbp-48h]
  int v43; // [rsp+BCh] [rbp-44h]
  __int64 v44; // [rsp+C0h] [rbp-40h]
  __int64 v45; // [rsp+C8h] [rbp-38h]
  int *v46; // [rsp+D0h] [rbp-30h]
  __int64 v47; // [rsp+D8h] [rbp-28h]
  __int64 v48; // [rsp+E0h] [rbp-20h]
  int v49; // [rsp+E8h] [rbp-18h]
  int v50; // [rsp+ECh] [rbp-14h]
  int *v51; // [rsp+F0h] [rbp-10h]
  __int64 v52; // [rsp+F8h] [rbp-8h]
  __int64 v53; // [rsp+100h] [rbp+0h]
  int v54; // [rsp+108h] [rbp+8h]
  int v55; // [rsp+10Ch] [rbp+Ch]
  int *v56; // [rsp+110h] [rbp+10h]
  __int64 v57; // [rsp+118h] [rbp+18h]
  __int64 v58; // [rsp+120h] [rbp+20h]
  int v59; // [rsp+128h] [rbp+28h]
  int v60; // [rsp+12Ch] [rbp+2Ch]
  int *v61; // [rsp+130h] [rbp+30h]
  __int64 v62; // [rsp+138h] [rbp+38h]
  __int64 v63; // [rsp+140h] [rbp+40h]
  int v64; // [rsp+148h] [rbp+48h]
  int v65; // [rsp+14Ch] [rbp+4Ch]
  char *v66; // [rsp+150h] [rbp+50h]
  __int64 v67; // [rsp+158h] [rbp+58h]
  int *v68; // [rsp+160h] [rbp+60h]
  __int64 v69; // [rsp+168h] [rbp+68h]
  __int64 v70; // [rsp+170h] [rbp+70h]
  int v71; // [rsp+178h] [rbp+78h]
  int v72; // [rsp+17Ch] [rbp+7Ch]
  __int64 *v73; // [rsp+180h] [rbp+80h]
  __int64 v74; // [rsp+188h] [rbp+88h]
  char *v75; // [rsp+190h] [rbp+90h]
  __int64 v76; // [rsp+198h] [rbp+98h]

  v27 = a4;
  v25 = 0LL;
  v29 = &a5;
  v31 = a6;
  v28 = 16LL;
  v32 = 2 * a5;
  v34 = &a7;
  v36 = a8;
  v30 = 2LL;
  v37 = 2 * a7;
  v39 = &a9;
  v41 = a10;
  v33 = 0;
  v42 = 2 * a9;
  v44 = a11;
  v46 = &a12;
  v48 = a13;
  v35 = 2LL;
  v49 = 2 * a12;
  v51 = &a14;
  v53 = a15;
  v38 = 0;
  v54 = 2 * a14;
  v56 = &a16;
  v58 = a17;
  v40 = 2LL;
  v59 = 2 * a16;
  v61 = &a18;
  v63 = a19;
  v43 = 0;
  v64 = 2 * a18;
  v66 = &a20;
  v68 = &a21;
  v70 = a22;
  v45 = 16LL;
  v71 = 2 * a21;
  v47 = 4LL;
  v50 = 0;
  v52 = 4LL;
  v55 = 0;
  v57 = 4LL;
  v60 = 0;
  v62 = 4LL;
  v65 = 0;
  v67 = 4LL;
  v69 = 4LL;
  v72 = 0;
  v73 = &v25;
  v74 = 8LL;
  v75 = &a24;
  v76 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &DISMOUNT_FAILED,
           a3,
           0x16u,
           (PEVENT_DATA_DESCRIPTOR)v26);
}
