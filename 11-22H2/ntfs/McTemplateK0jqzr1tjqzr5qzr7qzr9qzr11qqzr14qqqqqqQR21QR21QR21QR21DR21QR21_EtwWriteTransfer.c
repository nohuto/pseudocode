/*
 * XREFs of McTemplateK0jqzr1tjqzr5qzr7qzr9qzr11qqzr14qqqqqqQR21QR21QR21QR21DR21QR21_EtwWriteTransfer @ 0x1C005FB20
 * Callers:
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C018915C (NtfsTelemetryPeriodicIoFailureSummary.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1tjqzr5qzr7qzr9qzr11qqzr14qqqqqqQR21QR21QR21QR21DR21QR21_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        __int64 a12,
        int a13,
        __int64 a14,
        int a15,
        __int64 a16,
        char a17,
        int a18,
        __int64 a19,
        char a20,
        char a21,
        char a22,
        char a23,
        char a24,
        int a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31)
{
  _BYTE v32[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v33; // [rsp+40h] [rbp-C0h]
  __int64 v34; // [rsp+48h] [rbp-B8h]
  int *v35; // [rsp+50h] [rbp-B0h]
  __int64 v36; // [rsp+58h] [rbp-A8h]
  __int64 v37; // [rsp+60h] [rbp-A0h]
  int v38; // [rsp+68h] [rbp-98h]
  int v39; // [rsp+6Ch] [rbp-94h]
  char *v40; // [rsp+70h] [rbp-90h]
  __int64 v41; // [rsp+78h] [rbp-88h]
  __int64 v42; // [rsp+80h] [rbp-80h]
  __int64 v43; // [rsp+88h] [rbp-78h]
  int *v44; // [rsp+90h] [rbp-70h]
  __int64 v45; // [rsp+98h] [rbp-68h]
  __int64 v46; // [rsp+A0h] [rbp-60h]
  int v47; // [rsp+A8h] [rbp-58h]
  int v48; // [rsp+ACh] [rbp-54h]
  int *v49; // [rsp+B0h] [rbp-50h]
  __int64 v50; // [rsp+B8h] [rbp-48h]
  __int64 v51; // [rsp+C0h] [rbp-40h]
  int v52; // [rsp+C8h] [rbp-38h]
  int v53; // [rsp+CCh] [rbp-34h]
  int *v54; // [rsp+D0h] [rbp-30h]
  __int64 v55; // [rsp+D8h] [rbp-28h]
  __int64 v56; // [rsp+E0h] [rbp-20h]
  int v57; // [rsp+E8h] [rbp-18h]
  int v58; // [rsp+ECh] [rbp-14h]
  int *v59; // [rsp+F0h] [rbp-10h]
  __int64 v60; // [rsp+F8h] [rbp-8h]
  __int64 v61; // [rsp+100h] [rbp+0h]
  int v62; // [rsp+108h] [rbp+8h]
  int v63; // [rsp+10Ch] [rbp+Ch]
  char *v64; // [rsp+110h] [rbp+10h]
  __int64 v65; // [rsp+118h] [rbp+18h]
  int *v66; // [rsp+120h] [rbp+20h]
  __int64 v67; // [rsp+128h] [rbp+28h]
  __int64 v68; // [rsp+130h] [rbp+30h]
  int v69; // [rsp+138h] [rbp+38h]
  int v70; // [rsp+13Ch] [rbp+3Ch]
  char *v71; // [rsp+140h] [rbp+40h]
  __int64 v72; // [rsp+148h] [rbp+48h]
  char *v73; // [rsp+150h] [rbp+50h]
  __int64 v74; // [rsp+158h] [rbp+58h]
  char *v75; // [rsp+160h] [rbp+60h]
  __int64 v76; // [rsp+168h] [rbp+68h]
  char *v77; // [rsp+170h] [rbp+70h]
  __int64 v78; // [rsp+178h] [rbp+78h]
  char *v79; // [rsp+180h] [rbp+80h]
  __int64 v80; // [rsp+188h] [rbp+88h]
  int *v81; // [rsp+190h] [rbp+90h]
  __int64 v82; // [rsp+198h] [rbp+98h]
  __int64 v83; // [rsp+1A0h] [rbp+A0h]
  int v84; // [rsp+1A8h] [rbp+A8h]
  int v85; // [rsp+1ACh] [rbp+ACh]
  __int64 v86; // [rsp+1B0h] [rbp+B0h]
  int v87; // [rsp+1B8h] [rbp+B8h]
  int v88; // [rsp+1BCh] [rbp+BCh]
  __int64 v89; // [rsp+1C0h] [rbp+C0h]
  int v90; // [rsp+1C8h] [rbp+C8h]
  int v91; // [rsp+1CCh] [rbp+CCh]
  __int64 v92; // [rsp+1D0h] [rbp+D0h]
  int v93; // [rsp+1D8h] [rbp+D8h]
  int v94; // [rsp+1DCh] [rbp+DCh]
  __int64 v95; // [rsp+1E0h] [rbp+E0h]
  int v96; // [rsp+1E8h] [rbp+E8h]
  int v97; // [rsp+1ECh] [rbp+ECh]
  __int64 v98; // [rsp+1F0h] [rbp+F0h]
  int v99; // [rsp+1F8h] [rbp+F8h]
  int v100; // [rsp+1FCh] [rbp+FCh]

  v33 = a4;
  v34 = 16LL;
  v35 = &a5;
  v37 = a6;
  v36 = 4LL;
  v38 = 2 * a5;
  v40 = &a7;
  v42 = a8;
  v44 = &a9;
  v46 = a10;
  v39 = 0;
  v47 = 2 * a9;
  v49 = &a11;
  v51 = a12;
  v41 = 4LL;
  v52 = 2 * a11;
  v54 = &a13;
  v56 = a14;
  v43 = 16LL;
  v57 = 2 * a13;
  v59 = &a15;
  v61 = a16;
  v45 = 4LL;
  v62 = 2 * a15;
  v64 = &a17;
  v66 = &a18;
  v68 = a19;
  v48 = 0;
  v69 = 2 * a18;
  v71 = &a20;
  v73 = &a21;
  v75 = &a22;
  v77 = &a23;
  v79 = &a24;
  v50 = 4LL;
  v53 = 0;
  v55 = 4LL;
  v58 = 0;
  v60 = 4LL;
  v63 = 0;
  v65 = 4LL;
  v67 = 4LL;
  v70 = 0;
  v72 = 4LL;
  v74 = 4LL;
  v76 = 4LL;
  v78 = 4LL;
  v80 = 4LL;
  v82 = 4LL;
  v81 = &a25;
  v83 = a26;
  v85 = 0;
  v88 = 0;
  v91 = 0;
  v94 = 0;
  v86 = a27;
  v89 = a28;
  v92 = a29;
  v95 = a30;
  v98 = a31;
  v84 = 4 * a25;
  v87 = 4 * a25;
  v90 = 4 * a25;
  v93 = 4 * a25;
  v96 = 4 * a25;
  v99 = 4 * a25;
  v97 = 0;
  v100 = 0;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_IO_FAILURE_SUMMARY,
           0LL,
           0x1Du,
           (PEVENT_DATA_DESCRIPTOR)v32);
}
