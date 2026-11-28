/*
 * XREFs of McTemplateK0jqzr1txqsqzr7iihzxjqzr15qzr17qzr19qzr21qqzr24_EtwWriteTransfer @ 0x1C005DEC0
 * Callers:
 *     NtfsIoPerfLogFileObjectInfo @ 0x1C0265DD0 (NtfsIoPerfLogFileObjectInfo.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1txqsqzr7iihzxjqzr15qzr17qzr19qzr21qqzr24_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        char a8,
        char a9,
        const char *a10,
        int a11,
        __int64 a12,
        int a13,
        char a14,
        char a15,
        const wchar_t *a16,
        char a17,
        __int64 a18,
        int a19,
        __int64 a20,
        int a21,
        __int64 a22,
        int a23,
        __int64 a24,
        int a25,
        __int64 a26,
        char a27,
        int a28,
        __int64 a29)
{
  const char *v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  int v32; // eax
  const wchar_t *v33; // rax
  int v34; // edx
  __int64 v36; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v37[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+50h] [rbp-B0h]
  __int64 v39; // [rsp+58h] [rbp-A8h]
  int *v40; // [rsp+60h] [rbp-A0h]
  __int64 v41; // [rsp+68h] [rbp-98h]
  __int64 v42; // [rsp+70h] [rbp-90h]
  int v43; // [rsp+78h] [rbp-88h]
  int v44; // [rsp+7Ch] [rbp-84h]
  char *v45; // [rsp+80h] [rbp-80h]
  __int64 v46; // [rsp+88h] [rbp-78h]
  char *v47; // [rsp+90h] [rbp-70h]
  __int64 v48; // [rsp+98h] [rbp-68h]
  char *v49; // [rsp+A0h] [rbp-60h]
  __int64 v50; // [rsp+A8h] [rbp-58h]
  const char *v51; // [rsp+B0h] [rbp-50h]
  int v52; // [rsp+B8h] [rbp-48h]
  int v53; // [rsp+BCh] [rbp-44h]
  int *v54; // [rsp+C0h] [rbp-40h]
  __int64 v55; // [rsp+C8h] [rbp-38h]
  __int64 v56; // [rsp+D0h] [rbp-30h]
  int v57; // [rsp+D8h] [rbp-28h]
  int v58; // [rsp+DCh] [rbp-24h]
  __int64 *v59; // [rsp+E0h] [rbp-20h]
  __int64 v60; // [rsp+E8h] [rbp-18h]
  char *v61; // [rsp+F0h] [rbp-10h]
  __int64 v62; // [rsp+F8h] [rbp-8h]
  char *v63; // [rsp+100h] [rbp+0h]
  __int64 v64; // [rsp+108h] [rbp+8h]
  const wchar_t *v65; // [rsp+110h] [rbp+10h]
  int v66; // [rsp+118h] [rbp+18h]
  int v67; // [rsp+11Ch] [rbp+1Ch]
  char *v68; // [rsp+120h] [rbp+20h]
  __int64 v69; // [rsp+128h] [rbp+28h]
  __int64 v70; // [rsp+130h] [rbp+30h]
  __int64 v71; // [rsp+138h] [rbp+38h]
  int *v72; // [rsp+140h] [rbp+40h]
  __int64 v73; // [rsp+148h] [rbp+48h]
  __int64 v74; // [rsp+150h] [rbp+50h]
  int v75; // [rsp+158h] [rbp+58h]
  int v76; // [rsp+15Ch] [rbp+5Ch]
  int *v77; // [rsp+160h] [rbp+60h]
  __int64 v78; // [rsp+168h] [rbp+68h]
  __int64 v79; // [rsp+170h] [rbp+70h]
  int v80; // [rsp+178h] [rbp+78h]
  int v81; // [rsp+17Ch] [rbp+7Ch]
  int *v82; // [rsp+180h] [rbp+80h]
  __int64 v83; // [rsp+188h] [rbp+88h]
  __int64 v84; // [rsp+190h] [rbp+90h]
  int v85; // [rsp+198h] [rbp+98h]
  int v86; // [rsp+19Ch] [rbp+9Ch]
  int *v87; // [rsp+1A0h] [rbp+A0h]
  __int64 v88; // [rsp+1A8h] [rbp+A8h]
  __int64 v89; // [rsp+1B0h] [rbp+B0h]
  int v90; // [rsp+1B8h] [rbp+B8h]
  int v91; // [rsp+1BCh] [rbp+BCh]
  char *v92; // [rsp+1C0h] [rbp+C0h]
  __int64 v93; // [rsp+1C8h] [rbp+C8h]
  int *v94; // [rsp+1D0h] [rbp+D0h]
  __int64 v95; // [rsp+1D8h] [rbp+D8h]
  __int64 v96; // [rsp+1E0h] [rbp+E0h]
  int v97; // [rsp+1E8h] [rbp+E8h]
  int v98; // [rsp+1ECh] [rbp+ECh]

  v29 = a10;
  v40 = &a5;
  v30 = -1LL;
  v42 = a6;
  v36 = 0LL;
  v43 = 2 * a5;
  v45 = &a7;
  v47 = &a8;
  v49 = &a9;
  v38 = a4;
  v39 = 16LL;
  v41 = 4LL;
  v44 = 0;
  v46 = 4LL;
  v48 = 8LL;
  v50 = 4LL;
  if ( a10 )
  {
    v31 = -1LL;
    do
      ++v31;
    while ( a10[v31] );
    v32 = v31 + 1;
  }
  else
  {
    v32 = 5;
  }
  v52 = v32;
  v53 = 0;
  v54 = &a11;
  v56 = a12;
  if ( !a10 )
    v29 = "NULL";
  v51 = v29;
  v57 = 2 * a11;
  v59 = &v36;
  v61 = &a14;
  v63 = &a15;
  v33 = a16;
  v55 = 4LL;
  v58 = 0;
  v60 = 8LL;
  v62 = 8LL;
  v64 = 2LL;
  if ( a16 )
  {
    do
      ++v30;
    while ( a16[v30] );
    v34 = 2 * v30 + 2;
  }
  else
  {
    v34 = 10;
  }
  v66 = v34;
  v67 = 0;
  if ( !a16 )
    v33 = L"NULL";
  v69 = 8LL;
  v65 = v33;
  v71 = 16LL;
  v68 = &a17;
  v70 = a18;
  v73 = 4LL;
  v72 = &a19;
  v74 = a20;
  v76 = 0;
  v75 = 2 * a19;
  v77 = &a21;
  v79 = a22;
  v78 = 4LL;
  v80 = 2 * a21;
  v82 = &a23;
  v84 = a24;
  v81 = 0;
  v85 = 2 * a23;
  v87 = &a25;
  v89 = a26;
  v83 = 4LL;
  v90 = 2 * a25;
  v92 = &a27;
  v94 = &a28;
  v96 = a29;
  v86 = 0;
  v97 = 2 * a28;
  v88 = 4LL;
  v91 = 0;
  v93 = 4LL;
  v95 = 4LL;
  v98 = 0;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_HIGH_IO_LATENCY_NO_BYTES,
           0LL,
           0x1Bu,
           (PEVENT_DATA_DESCRIPTOR)v37);
}
