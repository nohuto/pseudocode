/*
 * XREFs of McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxx_EtwWriteTransfer @ 0x1C0053A28
 * Callers:
 *     NtfsChangeVolumeSize @ 0x1C0229FB4 (NtfsChangeVolumeSize.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1xxjqzr6qzr8qzr10qzr12qqzr15hhxxxx_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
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
        __int64 a20,
        char a21,
        char a22,
        char a23,
        char a24,
        char a25,
        char a26)
{
  _BYTE v27[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C0h]
  __int64 v29; // [rsp+48h] [rbp-B8h]
  int *v30; // [rsp+50h] [rbp-B0h]
  __int64 v31; // [rsp+58h] [rbp-A8h]
  __int64 v32; // [rsp+60h] [rbp-A0h]
  int v33; // [rsp+68h] [rbp-98h]
  int v34; // [rsp+6Ch] [rbp-94h]
  char *v35; // [rsp+70h] [rbp-90h]
  __int64 v36; // [rsp+78h] [rbp-88h]
  char *v37; // [rsp+80h] [rbp-80h]
  __int64 v38; // [rsp+88h] [rbp-78h]
  __int64 v39; // [rsp+90h] [rbp-70h]
  __int64 v40; // [rsp+98h] [rbp-68h]
  int *v41; // [rsp+A0h] [rbp-60h]
  __int64 v42; // [rsp+A8h] [rbp-58h]
  __int64 v43; // [rsp+B0h] [rbp-50h]
  int v44; // [rsp+B8h] [rbp-48h]
  int v45; // [rsp+BCh] [rbp-44h]
  int *v46; // [rsp+C0h] [rbp-40h]
  __int64 v47; // [rsp+C8h] [rbp-38h]
  __int64 v48; // [rsp+D0h] [rbp-30h]
  int v49; // [rsp+D8h] [rbp-28h]
  int v50; // [rsp+DCh] [rbp-24h]
  int *v51; // [rsp+E0h] [rbp-20h]
  __int64 v52; // [rsp+E8h] [rbp-18h]
  __int64 v53; // [rsp+F0h] [rbp-10h]
  int v54; // [rsp+F8h] [rbp-8h]
  int v55; // [rsp+FCh] [rbp-4h]
  int *v56; // [rsp+100h] [rbp+0h]
  __int64 v57; // [rsp+108h] [rbp+8h]
  __int64 v58; // [rsp+110h] [rbp+10h]
  int v59; // [rsp+118h] [rbp+18h]
  int v60; // [rsp+11Ch] [rbp+1Ch]
  char *v61; // [rsp+120h] [rbp+20h]
  __int64 v62; // [rsp+128h] [rbp+28h]
  int *v63; // [rsp+130h] [rbp+30h]
  __int64 v64; // [rsp+138h] [rbp+38h]
  __int64 v65; // [rsp+140h] [rbp+40h]
  int v66; // [rsp+148h] [rbp+48h]
  int v67; // [rsp+14Ch] [rbp+4Ch]
  char *v68; // [rsp+150h] [rbp+50h]
  __int64 v69; // [rsp+158h] [rbp+58h]
  char *v70; // [rsp+160h] [rbp+60h]
  __int64 v71; // [rsp+168h] [rbp+68h]
  char *v72; // [rsp+170h] [rbp+70h]
  __int64 v73; // [rsp+178h] [rbp+78h]
  char *v74; // [rsp+180h] [rbp+80h]
  __int64 v75; // [rsp+188h] [rbp+88h]
  char *v76; // [rsp+190h] [rbp+90h]
  __int64 v77; // [rsp+198h] [rbp+98h]
  char *v78; // [rsp+1A0h] [rbp+A0h]
  __int64 v79; // [rsp+1A8h] [rbp+A8h]

  v28 = a4;
  v30 = &a5;
  v32 = a6;
  v29 = 16LL;
  v33 = 2 * a5;
  v35 = &a7;
  v37 = &a8;
  v39 = a9;
  v41 = &a10;
  v43 = a11;
  v31 = 4LL;
  v44 = 2 * a10;
  v46 = &a12;
  v48 = a13;
  v34 = 0;
  v49 = 2 * a12;
  v51 = &a14;
  v53 = a15;
  v36 = 8LL;
  v54 = 2 * a14;
  v56 = &a16;
  v58 = a17;
  v38 = 8LL;
  v59 = 2 * a16;
  v61 = &a18;
  v63 = &a19;
  v65 = a20;
  v40 = 16LL;
  v66 = 2 * a19;
  v68 = &a21;
  v70 = &a22;
  v72 = &a23;
  v74 = &a24;
  v42 = 4LL;
  v45 = 0;
  v47 = 4LL;
  v50 = 0;
  v52 = 4LL;
  v55 = 0;
  v57 = 4LL;
  v60 = 0;
  v62 = 4LL;
  v64 = 4LL;
  v67 = 0;
  v69 = 2LL;
  v71 = 2LL;
  v73 = 8LL;
  v75 = 8LL;
  v77 = 8LL;
  v76 = &a25;
  v79 = 8LL;
  v78 = &a26;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_VOLUME_SIZE_CHANGE_SUCCEEDED,
           0LL,
           0x18u,
           (PEVENT_DATA_DESCRIPTOR)v27);
}
