/*
 * XREFs of McTemplateK0jqzr1txzzzxxxxxxxxxzxzxxzqqqqqq_EtwWriteTransfer @ 0x1C006ABFC
 * Callers:
 *     NtfsDiskSpaceUsageWorker @ 0x1C01B6E40 (NtfsDiskSpaceUsageWorker.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1txzzzxxxxxxxxxzxzxxzqqqqqq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        char a8,
        const wchar_t *a9,
        const wchar_t *a10,
        const wchar_t *a11,
        char a12,
        char a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19,
        char a20,
        const wchar_t *a21,
        char a22,
        const wchar_t *a23,
        char a24,
        char a25,
        const wchar_t *a26,
        char a27,
        char a28,
        char a29,
        char a30,
        char a31,
        char a32)
{
  const wchar_t *v32; // r10
  const wchar_t *v33; // rsi
  const wchar_t *v34; // r11
  const wchar_t *v35; // rbx
  const wchar_t *v36; // rdi
  const wchar_t *v37; // r8
  int v38; // edx
  __int64 v39; // rax
  __int64 v40; // rcx
  int v41; // r9d
  __int64 v42; // rcx
  int v43; // r9d
  __int64 v44; // rcx
  int v45; // r8d
  __int64 v46; // rcx
  int v47; // r8d
  __int64 v48; // rcx
  int v49; // r8d
  bool v50; // zf
  _BYTE v52[16]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v53; // [rsp+48h] [rbp-C0h]
  __int64 v54; // [rsp+50h] [rbp-B8h]
  int *v55; // [rsp+58h] [rbp-B0h]
  __int64 v56; // [rsp+60h] [rbp-A8h]
  __int64 v57; // [rsp+68h] [rbp-A0h]
  __int64 v58; // [rsp+70h] [rbp-98h]
  char *v59; // [rsp+78h] [rbp-90h]
  __int64 v60; // [rsp+80h] [rbp-88h]
  char *v61; // [rsp+88h] [rbp-80h]
  __int64 v62; // [rsp+90h] [rbp-78h]
  const wchar_t *v63; // [rsp+98h] [rbp-70h]
  int v64; // [rsp+A0h] [rbp-68h]
  int v65; // [rsp+A4h] [rbp-64h]
  const wchar_t *v66; // [rsp+A8h] [rbp-60h]
  int v67; // [rsp+B0h] [rbp-58h]
  int v68; // [rsp+B4h] [rbp-54h]
  const wchar_t *v69; // [rsp+B8h] [rbp-50h]
  int v70; // [rsp+C0h] [rbp-48h]
  int v71; // [rsp+C4h] [rbp-44h]
  char *v72; // [rsp+C8h] [rbp-40h]
  __int64 v73; // [rsp+D0h] [rbp-38h]
  char *v74; // [rsp+D8h] [rbp-30h]
  __int64 v75; // [rsp+E0h] [rbp-28h]
  char *v76; // [rsp+E8h] [rbp-20h]
  __int64 v77; // [rsp+F0h] [rbp-18h]
  char *v78; // [rsp+F8h] [rbp-10h]
  __int64 v79; // [rsp+100h] [rbp-8h]
  char *v80; // [rsp+108h] [rbp+0h]
  __int64 v81; // [rsp+110h] [rbp+8h]
  char *v82; // [rsp+118h] [rbp+10h]
  __int64 v83; // [rsp+120h] [rbp+18h]
  char *v84; // [rsp+128h] [rbp+20h]
  __int64 v85; // [rsp+130h] [rbp+28h]
  char *v86; // [rsp+138h] [rbp+30h]
  __int64 v87; // [rsp+140h] [rbp+38h]
  char *v88; // [rsp+148h] [rbp+40h]
  __int64 v89; // [rsp+150h] [rbp+48h]
  const wchar_t *v90; // [rsp+158h] [rbp+50h]
  int v91; // [rsp+160h] [rbp+58h]
  int v92; // [rsp+164h] [rbp+5Ch]
  char *v93; // [rsp+168h] [rbp+60h]
  __int64 v94; // [rsp+170h] [rbp+68h]
  const wchar_t *v95; // [rsp+178h] [rbp+70h]
  int v96; // [rsp+180h] [rbp+78h]
  int v97; // [rsp+184h] [rbp+7Ch]
  char *v98; // [rsp+188h] [rbp+80h]
  __int64 v99; // [rsp+190h] [rbp+88h]
  char *v100; // [rsp+198h] [rbp+90h]
  __int64 v101; // [rsp+1A0h] [rbp+98h]
  const wchar_t *v102; // [rsp+1A8h] [rbp+A0h]
  int v103; // [rsp+1B0h] [rbp+A8h]
  int v104; // [rsp+1B4h] [rbp+ACh]
  char *v105; // [rsp+1B8h] [rbp+B0h]
  __int64 v106; // [rsp+1C0h] [rbp+B8h]
  char *v107; // [rsp+1C8h] [rbp+C0h]
  __int64 v108; // [rsp+1D0h] [rbp+C8h]
  char *v109; // [rsp+1D8h] [rbp+D0h]
  __int64 v110; // [rsp+1E0h] [rbp+D8h]
  char *v111; // [rsp+1E8h] [rbp+E0h]
  __int64 v112; // [rsp+1F0h] [rbp+E8h]
  char *v113; // [rsp+1F8h] [rbp+F0h]
  __int64 v114; // [rsp+200h] [rbp+F8h]
  char *v115; // [rsp+208h] [rbp+100h]
  __int64 v116; // [rsp+210h] [rbp+108h]

  v32 = a9;
  v33 = a26;
  v34 = a23;
  v35 = a21;
  v36 = a11;
  v37 = a10;
  v38 = 10;
  v55 = &a5;
  v57 = a6;
  v53 = a4;
  v58 = (unsigned int)(2 * a5);
  v59 = &a7;
  v61 = &a8;
  v39 = -1LL;
  v54 = 16LL;
  v56 = 4LL;
  v60 = 4LL;
  v62 = 8LL;
  if ( a9 )
  {
    v40 = -1LL;
    do
      ++v40;
    while ( a9[v40] );
    v41 = 2 * v40 + 2;
  }
  else
  {
    v41 = 10;
  }
  v64 = v41;
  v65 = 0;
  if ( !a9 )
    v32 = L"NULL";
  v63 = v32;
  if ( a10 )
  {
    v42 = -1LL;
    do
      ++v42;
    while ( a10[v42] );
    v43 = 2 * v42 + 2;
  }
  else
  {
    v43 = 10;
  }
  v67 = v43;
  v68 = 0;
  if ( !a10 )
    v37 = L"NULL";
  v66 = v37;
  if ( a11 )
  {
    v44 = -1LL;
    do
      ++v44;
    while ( a11[v44] );
    v45 = 2 * v44 + 2;
  }
  else
  {
    v45 = 10;
  }
  v70 = v45;
  v72 = &a12;
  v71 = 0;
  v74 = &a13;
  if ( !a11 )
    v36 = L"NULL";
  v69 = v36;
  v76 = &a14;
  v78 = &a15;
  v80 = &a16;
  v82 = &a17;
  v84 = &a18;
  v86 = &a19;
  v88 = &a20;
  v73 = 8LL;
  v75 = 8LL;
  v77 = 8LL;
  v79 = 8LL;
  v81 = 8LL;
  v83 = 8LL;
  v85 = 8LL;
  v87 = 8LL;
  v89 = 8LL;
  if ( a21 )
  {
    v46 = -1LL;
    do
      ++v46;
    while ( a21[v46] );
    v47 = 2 * v46 + 2;
  }
  else
  {
    v47 = 10;
  }
  v91 = v47;
  v92 = 0;
  if ( !a21 )
    v35 = L"NULL";
  v93 = &a22;
  v90 = v35;
  v94 = 8LL;
  if ( a23 )
  {
    v48 = -1LL;
    do
      ++v48;
    while ( a23[v48] );
    v49 = 2 * v48 + 2;
  }
  else
  {
    v49 = 10;
  }
  v96 = v49;
  v97 = 0;
  if ( !a23 )
    v34 = L"NULL";
  v98 = &a24;
  v95 = v34;
  v100 = &a25;
  v99 = 8LL;
  v101 = 8LL;
  v50 = a26 == 0LL;
  if ( a26 )
  {
    do
      ++v39;
    while ( a26[v39] );
    v38 = 2 * v39 + 2;
    v50 = a26 == 0LL;
  }
  if ( v50 )
    v33 = L"NULL";
  v103 = v38;
  v102 = v33;
  v105 = &a27;
  v104 = 0;
  v107 = &a28;
  v106 = 4LL;
  v109 = &a29;
  v108 = 4LL;
  v111 = &a30;
  v110 = 4LL;
  v113 = &a31;
  v115 = &a32;
  v112 = 4LL;
  v114 = 4LL;
  v116 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_FREE_DISK_SPACE_TP,
           0LL,
           0x1Eu,
           (PEVENT_DATA_DESCRIPTOR)v52);
}
