/*
 * XREFs of McTemplateK0jqzr1txzzzxxxxxxxxxzxzxxzqqqqqq_EtwWriteTransfer @ 0x1C00678A4
 * Callers:
 *     NtfsDiskSpaceUsageWorker @ 0x1C019B6E0 (NtfsDiskSpaceUsageWorker.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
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
  const wchar_t *v32; // rcx
  int v33; // edx
  __int64 v34; // rax
  __int64 v35; // r8
  int v36; // r9d
  const wchar_t *v37; // rcx
  __int64 v38; // r8
  int v39; // r9d
  const wchar_t *v40; // r8
  __int64 v41; // rcx
  int v42; // r9d
  const wchar_t *v43; // r8
  __int64 v44; // rcx
  int v45; // r9d
  const wchar_t *v46; // rcx
  __int64 v47; // r8
  int v48; // r9d
  const wchar_t *v49; // rcx
  bool v50; // zf
  _BYTE v52[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v53; // [rsp+40h] [rbp-C0h]
  __int64 v54; // [rsp+48h] [rbp-B8h]
  int *v55; // [rsp+50h] [rbp-B0h]
  __int64 v56; // [rsp+58h] [rbp-A8h]
  __int64 v57; // [rsp+60h] [rbp-A0h]
  int v58; // [rsp+68h] [rbp-98h]
  int v59; // [rsp+6Ch] [rbp-94h]
  char *v60; // [rsp+70h] [rbp-90h]
  __int64 v61; // [rsp+78h] [rbp-88h]
  char *v62; // [rsp+80h] [rbp-80h]
  __int64 v63; // [rsp+88h] [rbp-78h]
  const wchar_t *v64; // [rsp+90h] [rbp-70h]
  int v65; // [rsp+98h] [rbp-68h]
  int v66; // [rsp+9Ch] [rbp-64h]
  const wchar_t *v67; // [rsp+A0h] [rbp-60h]
  int v68; // [rsp+A8h] [rbp-58h]
  int v69; // [rsp+ACh] [rbp-54h]
  const wchar_t *v70; // [rsp+B0h] [rbp-50h]
  int v71; // [rsp+B8h] [rbp-48h]
  int v72; // [rsp+BCh] [rbp-44h]
  char *v73; // [rsp+C0h] [rbp-40h]
  __int64 v74; // [rsp+C8h] [rbp-38h]
  char *v75; // [rsp+D0h] [rbp-30h]
  __int64 v76; // [rsp+D8h] [rbp-28h]
  char *v77; // [rsp+E0h] [rbp-20h]
  __int64 v78; // [rsp+E8h] [rbp-18h]
  char *v79; // [rsp+F0h] [rbp-10h]
  __int64 v80; // [rsp+F8h] [rbp-8h]
  char *v81; // [rsp+100h] [rbp+0h]
  __int64 v82; // [rsp+108h] [rbp+8h]
  char *v83; // [rsp+110h] [rbp+10h]
  __int64 v84; // [rsp+118h] [rbp+18h]
  char *v85; // [rsp+120h] [rbp+20h]
  __int64 v86; // [rsp+128h] [rbp+28h]
  char *v87; // [rsp+130h] [rbp+30h]
  __int64 v88; // [rsp+138h] [rbp+38h]
  char *v89; // [rsp+140h] [rbp+40h]
  __int64 v90; // [rsp+148h] [rbp+48h]
  const wchar_t *v91; // [rsp+150h] [rbp+50h]
  int v92; // [rsp+158h] [rbp+58h]
  int v93; // [rsp+15Ch] [rbp+5Ch]
  char *v94; // [rsp+160h] [rbp+60h]
  __int64 v95; // [rsp+168h] [rbp+68h]
  const wchar_t *v96; // [rsp+170h] [rbp+70h]
  int v97; // [rsp+178h] [rbp+78h]
  int v98; // [rsp+17Ch] [rbp+7Ch]
  char *v99; // [rsp+180h] [rbp+80h]
  __int64 v100; // [rsp+188h] [rbp+88h]
  char *v101; // [rsp+190h] [rbp+90h]
  __int64 v102; // [rsp+198h] [rbp+98h]
  const wchar_t *v103; // [rsp+1A0h] [rbp+A0h]
  int v104; // [rsp+1A8h] [rbp+A8h]
  int v105; // [rsp+1ACh] [rbp+ACh]
  char *v106; // [rsp+1B0h] [rbp+B0h]
  __int64 v107; // [rsp+1B8h] [rbp+B8h]
  char *v108; // [rsp+1C0h] [rbp+C0h]
  __int64 v109; // [rsp+1C8h] [rbp+C8h]
  char *v110; // [rsp+1D0h] [rbp+D0h]
  __int64 v111; // [rsp+1D8h] [rbp+D8h]
  char *v112; // [rsp+1E0h] [rbp+E0h]
  __int64 v113; // [rsp+1E8h] [rbp+E8h]
  char *v114; // [rsp+1F0h] [rbp+F0h]
  __int64 v115; // [rsp+1F8h] [rbp+F8h]
  char *v116; // [rsp+200h] [rbp+100h]
  __int64 v117; // [rsp+208h] [rbp+108h]

  v32 = a9;
  v55 = &a5;
  v57 = a6;
  v53 = a4;
  v58 = 2 * a5;
  v33 = 10;
  v54 = 16LL;
  v60 = &a7;
  v62 = &a8;
  v34 = -1LL;
  v56 = 4LL;
  v59 = 0;
  v61 = 4LL;
  v63 = 8LL;
  if ( a9 )
  {
    v35 = -1LL;
    do
      ++v35;
    while ( a9[v35] );
    v36 = 2 * v35 + 2;
  }
  else
  {
    v36 = 10;
  }
  v65 = v36;
  v66 = 0;
  if ( !a9 )
    v32 = L"NULL";
  v64 = v32;
  v37 = a10;
  if ( a10 )
  {
    v38 = -1LL;
    do
      ++v38;
    while ( a10[v38] );
    v39 = 2 * v38 + 2;
  }
  else
  {
    v39 = 10;
  }
  v40 = a11;
  v68 = v39;
  if ( !a10 )
    v37 = L"NULL";
  v69 = 0;
  v67 = v37;
  if ( a11 )
  {
    v41 = -1LL;
    do
      ++v41;
    while ( a11[v41] );
    v42 = 2 * v41 + 2;
  }
  else
  {
    v42 = 10;
  }
  v71 = v42;
  v72 = 0;
  v73 = &a12;
  if ( !a11 )
    v40 = L"NULL";
  v70 = v40;
  v43 = a21;
  v75 = &a13;
  v77 = &a14;
  v79 = &a15;
  v81 = &a16;
  v83 = &a17;
  v85 = &a18;
  v87 = &a19;
  v89 = &a20;
  v74 = 8LL;
  v76 = 8LL;
  v78 = 8LL;
  v80 = 8LL;
  v82 = 8LL;
  v84 = 8LL;
  v86 = 8LL;
  v88 = 8LL;
  v90 = 8LL;
  if ( a21 )
  {
    v44 = -1LL;
    do
      ++v44;
    while ( a21[v44] );
    v45 = 2 * v44 + 2;
  }
  else
  {
    v45 = 10;
  }
  v92 = v45;
  v94 = &a22;
  v46 = a23;
  if ( !a21 )
    v43 = L"NULL";
  v93 = 0;
  v91 = v43;
  v95 = 8LL;
  if ( a23 )
  {
    v47 = -1LL;
    do
      ++v47;
    while ( a23[v47] );
    v48 = 2 * v47 + 2;
  }
  else
  {
    v48 = 10;
  }
  v97 = v48;
  v98 = 0;
  if ( !a23 )
    v46 = L"NULL";
  v100 = 8LL;
  v96 = v46;
  v99 = &a24;
  v101 = &a25;
  v49 = a26;
  v102 = 8LL;
  v50 = a26 == 0LL;
  if ( a26 )
  {
    do
      ++v34;
    while ( a26[v34] );
    v33 = 2 * v34 + 2;
    v50 = a26 == 0LL;
  }
  if ( v50 )
    v49 = L"NULL";
  v104 = v33;
  v103 = v49;
  v106 = &a27;
  v105 = 0;
  v108 = &a28;
  v107 = 4LL;
  v110 = &a29;
  v109 = 4LL;
  v112 = &a30;
  v111 = 4LL;
  v114 = &a31;
  v116 = &a32;
  v113 = 4LL;
  v115 = 4LL;
  v117 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_FREE_DISK_SPACE_TP,
           0LL,
           0x1Eu,
           (PEVENT_DATA_DESCRIPTOR)v52);
}
