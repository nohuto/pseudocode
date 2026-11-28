/*
 * XREFs of McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzqxxxxxx_EtwWriteTransfer @ 0x1C005CFF0
 * Callers:
 *     NtfsIoPerfWriteIoSummaryToEventLog @ 0x1C0171BCC (NtfsIoPerfWriteIoSummaryToEventLog.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzqxxxxxx_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6,
        char a7,
        __int64 a8,
        unsigned __int16 a9,
        __int64 a10,
        unsigned __int16 a11,
        __int64 a12,
        unsigned __int16 a13,
        __int64 a14,
        unsigned __int16 a15,
        __int64 a16,
        char a17,
        unsigned __int16 a18,
        __int64 a19,
        char a20,
        const wchar_t *a21,
        char a22,
        char a23,
        char a24,
        char a25,
        char a26,
        char a27,
        char a28)
{
  const wchar_t *v28; // rcx
  __int64 v29; // rax
  int v30; // edx
  _BYTE v32[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v33; // [rsp+40h] [rbp-C0h]
  __int64 v34; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v35; // [rsp+50h] [rbp-B0h]
  __int64 v36; // [rsp+58h] [rbp-A8h]
  __int64 v37; // [rsp+60h] [rbp-A0h]
  int v38; // [rsp+68h] [rbp-98h]
  int v39; // [rsp+6Ch] [rbp-94h]
  char *v40; // [rsp+70h] [rbp-90h]
  __int64 v41; // [rsp+78h] [rbp-88h]
  __int64 v42; // [rsp+80h] [rbp-80h]
  __int64 v43; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v44; // [rsp+90h] [rbp-70h]
  __int64 v45; // [rsp+98h] [rbp-68h]
  __int64 v46; // [rsp+A0h] [rbp-60h]
  int v47; // [rsp+A8h] [rbp-58h]
  int v48; // [rsp+ACh] [rbp-54h]
  unsigned __int16 *v49; // [rsp+B0h] [rbp-50h]
  __int64 v50; // [rsp+B8h] [rbp-48h]
  __int64 v51; // [rsp+C0h] [rbp-40h]
  int v52; // [rsp+C8h] [rbp-38h]
  int v53; // [rsp+CCh] [rbp-34h]
  unsigned __int16 *v54; // [rsp+D0h] [rbp-30h]
  __int64 v55; // [rsp+D8h] [rbp-28h]
  __int64 v56; // [rsp+E0h] [rbp-20h]
  int v57; // [rsp+E8h] [rbp-18h]
  int v58; // [rsp+ECh] [rbp-14h]
  unsigned __int16 *v59; // [rsp+F0h] [rbp-10h]
  __int64 v60; // [rsp+F8h] [rbp-8h]
  __int64 v61; // [rsp+100h] [rbp+0h]
  int v62; // [rsp+108h] [rbp+8h]
  int v63; // [rsp+10Ch] [rbp+Ch]
  char *v64; // [rsp+110h] [rbp+10h]
  __int64 v65; // [rsp+118h] [rbp+18h]
  unsigned __int16 *v66; // [rsp+120h] [rbp+20h]
  __int64 v67; // [rsp+128h] [rbp+28h]
  __int64 v68; // [rsp+130h] [rbp+30h]
  int v69; // [rsp+138h] [rbp+38h]
  int v70; // [rsp+13Ch] [rbp+3Ch]
  char *v71; // [rsp+140h] [rbp+40h]
  __int64 v72; // [rsp+148h] [rbp+48h]
  const wchar_t *v73; // [rsp+150h] [rbp+50h]
  int v74; // [rsp+158h] [rbp+58h]
  int v75; // [rsp+15Ch] [rbp+5Ch]
  char *v76; // [rsp+160h] [rbp+60h]
  __int64 v77; // [rsp+168h] [rbp+68h]
  char *v78; // [rsp+170h] [rbp+70h]
  __int64 v79; // [rsp+178h] [rbp+78h]
  char *v80; // [rsp+180h] [rbp+80h]
  __int64 v81; // [rsp+188h] [rbp+88h]
  char *v82; // [rsp+190h] [rbp+90h]
  __int64 v83; // [rsp+198h] [rbp+98h]
  char *v84; // [rsp+1A0h] [rbp+A0h]
  __int64 v85; // [rsp+1A8h] [rbp+A8h]
  char *v86; // [rsp+1B0h] [rbp+B0h]
  __int64 v87; // [rsp+1B8h] [rbp+B8h]
  char *v88; // [rsp+1C0h] [rbp+C0h]
  __int64 v89; // [rsp+1C8h] [rbp+C8h]

  v28 = a21;
  v35 = &a5;
  v37 = a6;
  v33 = a4;
  v38 = 2 * a5;
  v40 = &a7;
  v42 = a8;
  v44 = &a9;
  v46 = a10;
  v34 = 16LL;
  v47 = 2 * a9;
  v49 = &a11;
  v51 = a12;
  v36 = 2LL;
  v52 = 2 * a11;
  v54 = &a13;
  v56 = a14;
  v39 = 0;
  v57 = 2 * a13;
  v59 = &a15;
  v61 = a16;
  v41 = 4LL;
  v62 = 2 * a15;
  v64 = &a17;
  v66 = &a18;
  v68 = a19;
  v43 = 16LL;
  v69 = 2 * a18;
  v71 = &a20;
  v45 = 2LL;
  v48 = 0;
  v50 = 2LL;
  v53 = 0;
  v55 = 2LL;
  v58 = 0;
  v60 = 2LL;
  v63 = 0;
  v65 = 4LL;
  v67 = 2LL;
  v70 = 0;
  v72 = 8LL;
  if ( a21 )
  {
    v29 = -1LL;
    do
      ++v29;
    while ( a21[v29] );
    v30 = 2 * v29 + 2;
  }
  else
  {
    v30 = 10;
  }
  v74 = v30;
  v75 = 0;
  if ( !a21 )
    v28 = L"NULL";
  v77 = 4LL;
  v73 = v28;
  v76 = &a22;
  v79 = 8LL;
  v78 = &a23;
  v81 = 8LL;
  v80 = &a24;
  v83 = 8LL;
  v82 = &a25;
  v84 = &a26;
  v86 = &a27;
  v88 = &a28;
  v85 = 8LL;
  v87 = 8LL;
  v89 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_VCB_EX_RESOURCE_SUMMARY,
           0LL,
           0x1Au,
           (PEVENT_DATA_DESCRIPTOR)v32);
}
