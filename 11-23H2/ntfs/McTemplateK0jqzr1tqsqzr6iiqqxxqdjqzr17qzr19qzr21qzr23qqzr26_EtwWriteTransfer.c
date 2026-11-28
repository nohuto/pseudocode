/*
 * XREFs of McTemplateK0jqzr1tqsqzr6iiqqxxqdjqzr17qzr19qzr21qzr23qqzr26_EtwWriteTransfer @ 0x1C0060100
 * Callers:
 *     NtfsIoPerfLogFileObjectInfo @ 0x1C026F220 (NtfsIoPerfLogFileObjectInfo.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1tqsqzr6iiqqxxqdjqzr17qzr19qzr21qzr23qqzr26_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        char a8,
        const char *a9,
        int a10,
        __int64 a11,
        int a12,
        char a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19,
        __int64 a20,
        int a21,
        __int64 a22,
        int a23,
        __int64 a24,
        int a25,
        __int64 a26,
        int a27,
        __int64 a28,
        char a29,
        int a30,
        __int64 a31)
{
  const char *v31; // rcx
  __int64 v32; // rax
  int v33; // eax
  __int64 v35; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v36[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+50h] [rbp-B0h]
  __int64 v38; // [rsp+58h] [rbp-A8h]
  int *v39; // [rsp+60h] [rbp-A0h]
  __int64 v40; // [rsp+68h] [rbp-98h]
  __int64 v41; // [rsp+70h] [rbp-90h]
  int v42; // [rsp+78h] [rbp-88h]
  int v43; // [rsp+7Ch] [rbp-84h]
  char *v44; // [rsp+80h] [rbp-80h]
  __int64 v45; // [rsp+88h] [rbp-78h]
  char *v46; // [rsp+90h] [rbp-70h]
  __int64 v47; // [rsp+98h] [rbp-68h]
  const char *v48; // [rsp+A0h] [rbp-60h]
  int v49; // [rsp+A8h] [rbp-58h]
  int v50; // [rsp+ACh] [rbp-54h]
  int *v51; // [rsp+B0h] [rbp-50h]
  __int64 v52; // [rsp+B8h] [rbp-48h]
  __int64 v53; // [rsp+C0h] [rbp-40h]
  int v54; // [rsp+C8h] [rbp-38h]
  int v55; // [rsp+CCh] [rbp-34h]
  __int64 *v56; // [rsp+D0h] [rbp-30h]
  __int64 v57; // [rsp+D8h] [rbp-28h]
  char *v58; // [rsp+E0h] [rbp-20h]
  __int64 v59; // [rsp+E8h] [rbp-18h]
  char *v60; // [rsp+F0h] [rbp-10h]
  __int64 v61; // [rsp+F8h] [rbp-8h]
  char *v62; // [rsp+100h] [rbp+0h]
  __int64 v63; // [rsp+108h] [rbp+8h]
  char *v64; // [rsp+110h] [rbp+10h]
  __int64 v65; // [rsp+118h] [rbp+18h]
  char *v66; // [rsp+120h] [rbp+20h]
  __int64 v67; // [rsp+128h] [rbp+28h]
  char *v68; // [rsp+130h] [rbp+30h]
  __int64 v69; // [rsp+138h] [rbp+38h]
  char *v70; // [rsp+140h] [rbp+40h]
  __int64 v71; // [rsp+148h] [rbp+48h]
  __int64 v72; // [rsp+150h] [rbp+50h]
  __int64 v73; // [rsp+158h] [rbp+58h]
  int *v74; // [rsp+160h] [rbp+60h]
  __int64 v75; // [rsp+168h] [rbp+68h]
  __int64 v76; // [rsp+170h] [rbp+70h]
  int v77; // [rsp+178h] [rbp+78h]
  int v78; // [rsp+17Ch] [rbp+7Ch]
  int *v79; // [rsp+180h] [rbp+80h]
  __int64 v80; // [rsp+188h] [rbp+88h]
  __int64 v81; // [rsp+190h] [rbp+90h]
  int v82; // [rsp+198h] [rbp+98h]
  int v83; // [rsp+19Ch] [rbp+9Ch]
  int *v84; // [rsp+1A0h] [rbp+A0h]
  __int64 v85; // [rsp+1A8h] [rbp+A8h]
  __int64 v86; // [rsp+1B0h] [rbp+B0h]
  int v87; // [rsp+1B8h] [rbp+B8h]
  int v88; // [rsp+1BCh] [rbp+BCh]
  int *v89; // [rsp+1C0h] [rbp+C0h]
  __int64 v90; // [rsp+1C8h] [rbp+C8h]
  __int64 v91; // [rsp+1D0h] [rbp+D0h]
  int v92; // [rsp+1D8h] [rbp+D8h]
  int v93; // [rsp+1DCh] [rbp+DCh]
  char *v94; // [rsp+1E0h] [rbp+E0h]
  __int64 v95; // [rsp+1E8h] [rbp+E8h]
  int *v96; // [rsp+1F0h] [rbp+F0h]
  __int64 v97; // [rsp+1F8h] [rbp+F8h]
  __int64 v98; // [rsp+200h] [rbp+100h]
  int v99; // [rsp+208h] [rbp+108h]
  int v100; // [rsp+20Ch] [rbp+10Ch]

  v31 = a9;
  v39 = &a5;
  v41 = a6;
  v35 = 0LL;
  v42 = 2 * a5;
  v44 = &a7;
  v46 = &a8;
  v37 = a4;
  v38 = 16LL;
  v40 = 4LL;
  v43 = 0;
  v45 = 4LL;
  v47 = 4LL;
  if ( a9 )
  {
    v32 = -1LL;
    do
      ++v32;
    while ( a9[v32] );
    v33 = v32 + 1;
  }
  else
  {
    v33 = 5;
  }
  v49 = v33;
  v50 = 0;
  v51 = &a10;
  v53 = a11;
  if ( !a9 )
    v31 = "NULL";
  v48 = v31;
  v54 = 2 * a10;
  v56 = &v35;
  v58 = &a13;
  v60 = &a14;
  v62 = &a15;
  v64 = &a16;
  v66 = &a17;
  v68 = &a18;
  v70 = &a19;
  v72 = a20;
  v74 = &a21;
  v76 = a22;
  v52 = 4LL;
  v77 = 2 * a21;
  v79 = &a23;
  v81 = a24;
  v55 = 0;
  v82 = 2 * a23;
  v84 = &a25;
  v86 = a26;
  v57 = 8LL;
  v87 = 2 * a25;
  v89 = &a27;
  v91 = a28;
  v59 = 8LL;
  v92 = 2 * a27;
  v94 = &a29;
  v61 = 4LL;
  v63 = 4LL;
  v65 = 8LL;
  v67 = 8LL;
  v69 = 4LL;
  v71 = 4LL;
  v73 = 16LL;
  v75 = 4LL;
  v78 = 0;
  v80 = 4LL;
  v83 = 0;
  v85 = 4LL;
  v88 = 0;
  v90 = 4LL;
  v93 = 0;
  v95 = 4LL;
  v97 = 4LL;
  v96 = &a30;
  v98 = a31;
  v100 = 0;
  v99 = 2 * a30;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_READ_WRITE_FAILURE,
           0LL,
           0x1Du,
           (PEVENT_DATA_DESCRIPTOR)v36);
}
