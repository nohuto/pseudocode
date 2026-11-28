/*
 * XREFs of McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qqzr17pd_EtwWriteTransfer @ 0x1C0050D7C
 * Callers:
 *     NtfsDismountVolume @ 0x1C016FB20 (NtfsDismountVolume.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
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
        char a23,
        char a24)
{
  _BYTE v25[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v28; // [rsp+50h] [rbp-B0h]
  __int64 v29; // [rsp+58h] [rbp-A8h]
  __int64 v30; // [rsp+60h] [rbp-A0h]
  int v31; // [rsp+68h] [rbp-98h]
  int v32; // [rsp+6Ch] [rbp-94h]
  unsigned __int16 *v33; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+78h] [rbp-88h]
  __int64 v35; // [rsp+80h] [rbp-80h]
  int v36; // [rsp+88h] [rbp-78h]
  int v37; // [rsp+8Ch] [rbp-74h]
  unsigned __int16 *v38; // [rsp+90h] [rbp-70h]
  __int64 v39; // [rsp+98h] [rbp-68h]
  __int64 v40; // [rsp+A0h] [rbp-60h]
  int v41; // [rsp+A8h] [rbp-58h]
  int v42; // [rsp+ACh] [rbp-54h]
  __int64 v43; // [rsp+B0h] [rbp-50h]
  __int64 v44; // [rsp+B8h] [rbp-48h]
  int *v45; // [rsp+C0h] [rbp-40h]
  __int64 v46; // [rsp+C8h] [rbp-38h]
  __int64 v47; // [rsp+D0h] [rbp-30h]
  int v48; // [rsp+D8h] [rbp-28h]
  int v49; // [rsp+DCh] [rbp-24h]
  int *v50; // [rsp+E0h] [rbp-20h]
  __int64 v51; // [rsp+E8h] [rbp-18h]
  __int64 v52; // [rsp+F0h] [rbp-10h]
  int v53; // [rsp+F8h] [rbp-8h]
  int v54; // [rsp+FCh] [rbp-4h]
  int *v55; // [rsp+100h] [rbp+0h]
  __int64 v56; // [rsp+108h] [rbp+8h]
  __int64 v57; // [rsp+110h] [rbp+10h]
  int v58; // [rsp+118h] [rbp+18h]
  int v59; // [rsp+11Ch] [rbp+1Ch]
  int *v60; // [rsp+120h] [rbp+20h]
  __int64 v61; // [rsp+128h] [rbp+28h]
  __int64 v62; // [rsp+130h] [rbp+30h]
  int v63; // [rsp+138h] [rbp+38h]
  int v64; // [rsp+13Ch] [rbp+3Ch]
  char *v65; // [rsp+140h] [rbp+40h]
  __int64 v66; // [rsp+148h] [rbp+48h]
  int *v67; // [rsp+150h] [rbp+50h]
  __int64 v68; // [rsp+158h] [rbp+58h]
  __int64 v69; // [rsp+160h] [rbp+60h]
  int v70; // [rsp+168h] [rbp+68h]
  int v71; // [rsp+16Ch] [rbp+6Ch]
  char *v72; // [rsp+170h] [rbp+70h]
  __int64 v73; // [rsp+178h] [rbp+78h]
  char *v74; // [rsp+180h] [rbp+80h]
  __int64 v75; // [rsp+188h] [rbp+88h]

  v26 = a4;
  v28 = &a5;
  v30 = a6;
  v27 = 16LL;
  v31 = 2 * a5;
  v33 = &a7;
  v35 = a8;
  v29 = 2LL;
  v36 = 2 * a7;
  v38 = &a9;
  v40 = a10;
  v32 = 0;
  v41 = 2 * a9;
  v43 = a11;
  v45 = &a12;
  v47 = a13;
  v34 = 2LL;
  v48 = 2 * a12;
  v50 = &a14;
  v52 = a15;
  v37 = 0;
  v53 = 2 * a14;
  v55 = &a16;
  v57 = a17;
  v39 = 2LL;
  v58 = 2 * a16;
  v60 = &a18;
  v62 = a19;
  v42 = 0;
  v63 = 2 * a18;
  v65 = &a20;
  v67 = &a21;
  v69 = a22;
  v44 = 16LL;
  v70 = 2 * a21;
  v46 = 4LL;
  v49 = 0;
  v51 = 4LL;
  v54 = 0;
  v56 = 4LL;
  v59 = 0;
  v61 = 4LL;
  v64 = 0;
  v66 = 4LL;
  v68 = 4LL;
  v71 = 0;
  v73 = 8LL;
  v72 = &a23;
  v75 = 4LL;
  v74 = &a24;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &DISMOUNT_FAILED,
           a3,
           0x16u,
           (PEVENT_DATA_DESCRIPTOR)v25);
}
