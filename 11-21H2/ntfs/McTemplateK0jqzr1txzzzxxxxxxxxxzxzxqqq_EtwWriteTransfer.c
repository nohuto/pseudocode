/*
 * XREFs of McTemplateK0jqzr1txzzzxxxxxxxxxzxzxqqq_EtwWriteTransfer @ 0x1C0033FAC
 * Callers:
 *     NtfsDiskSpaceUsageWorker @ 0x1C019B6E0 (NtfsDiskSpaceUsageWorker.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1txzzzxxxxxxxxxzxzxqqq_EtwWriteTransfer(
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
        char a26,
        char a27)
{
  const wchar_t *v27; // rcx
  int v28; // r8d
  __int64 v29; // rax
  __int64 v30; // rdx
  int v31; // r9d
  const wchar_t *v32; // rcx
  __int64 v33; // rdx
  int v34; // r9d
  const wchar_t *v35; // rdx
  __int64 v36; // rcx
  int v37; // r9d
  const wchar_t *v38; // rdx
  __int64 v39; // rcx
  int v40; // r9d
  const wchar_t *v41; // rcx
  bool v42; // zf
  _BYTE v44[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v45; // [rsp+40h] [rbp-C0h]
  __int64 v46; // [rsp+48h] [rbp-B8h]
  int *v47; // [rsp+50h] [rbp-B0h]
  __int64 v48; // [rsp+58h] [rbp-A8h]
  __int64 v49; // [rsp+60h] [rbp-A0h]
  int v50; // [rsp+68h] [rbp-98h]
  int v51; // [rsp+6Ch] [rbp-94h]
  char *v52; // [rsp+70h] [rbp-90h]
  __int64 v53; // [rsp+78h] [rbp-88h]
  char *v54; // [rsp+80h] [rbp-80h]
  __int64 v55; // [rsp+88h] [rbp-78h]
  const wchar_t *v56; // [rsp+90h] [rbp-70h]
  int v57; // [rsp+98h] [rbp-68h]
  int v58; // [rsp+9Ch] [rbp-64h]
  const wchar_t *v59; // [rsp+A0h] [rbp-60h]
  int v60; // [rsp+A8h] [rbp-58h]
  int v61; // [rsp+ACh] [rbp-54h]
  const wchar_t *v62; // [rsp+B0h] [rbp-50h]
  int v63; // [rsp+B8h] [rbp-48h]
  int v64; // [rsp+BCh] [rbp-44h]
  char *v65; // [rsp+C0h] [rbp-40h]
  __int64 v66; // [rsp+C8h] [rbp-38h]
  char *v67; // [rsp+D0h] [rbp-30h]
  __int64 v68; // [rsp+D8h] [rbp-28h]
  char *v69; // [rsp+E0h] [rbp-20h]
  __int64 v70; // [rsp+E8h] [rbp-18h]
  char *v71; // [rsp+F0h] [rbp-10h]
  __int64 v72; // [rsp+F8h] [rbp-8h]
  char *v73; // [rsp+100h] [rbp+0h]
  __int64 v74; // [rsp+108h] [rbp+8h]
  char *v75; // [rsp+110h] [rbp+10h]
  __int64 v76; // [rsp+118h] [rbp+18h]
  char *v77; // [rsp+120h] [rbp+20h]
  __int64 v78; // [rsp+128h] [rbp+28h]
  char *v79; // [rsp+130h] [rbp+30h]
  __int64 v80; // [rsp+138h] [rbp+38h]
  char *v81; // [rsp+140h] [rbp+40h]
  __int64 v82; // [rsp+148h] [rbp+48h]
  const wchar_t *v83; // [rsp+150h] [rbp+50h]
  int v84; // [rsp+158h] [rbp+58h]
  int v85; // [rsp+15Ch] [rbp+5Ch]
  char *v86; // [rsp+160h] [rbp+60h]
  __int64 v87; // [rsp+168h] [rbp+68h]
  const wchar_t *v88; // [rsp+170h] [rbp+70h]
  int v89; // [rsp+178h] [rbp+78h]
  int v90; // [rsp+17Ch] [rbp+7Ch]
  char *v91; // [rsp+180h] [rbp+80h]
  __int64 v92; // [rsp+188h] [rbp+88h]
  char *v93; // [rsp+190h] [rbp+90h]
  __int64 v94; // [rsp+198h] [rbp+98h]
  char *v95; // [rsp+1A0h] [rbp+A0h]
  __int64 v96; // [rsp+1A8h] [rbp+A8h]
  char *v97; // [rsp+1B0h] [rbp+B0h]
  __int64 v98; // [rsp+1B8h] [rbp+B8h]

  v27 = a9;
  v47 = &a5;
  v49 = a6;
  v45 = a4;
  v50 = 2 * a5;
  v28 = 10;
  v46 = 16LL;
  v52 = &a7;
  v54 = &a8;
  v29 = -1LL;
  v48 = 4LL;
  v51 = 0;
  v53 = 4LL;
  v55 = 8LL;
  if ( a9 )
  {
    v30 = -1LL;
    do
      ++v30;
    while ( a9[v30] );
    v31 = 2 * v30 + 2;
  }
  else
  {
    v31 = 10;
  }
  v57 = v31;
  v58 = 0;
  if ( !a9 )
    v27 = L"NULL";
  v56 = v27;
  v32 = a10;
  if ( a10 )
  {
    v33 = -1LL;
    do
      ++v33;
    while ( a10[v33] );
    v34 = 2 * v33 + 2;
  }
  else
  {
    v34 = 10;
  }
  v35 = a11;
  v60 = v34;
  if ( !a10 )
    v32 = L"NULL";
  v61 = 0;
  v59 = v32;
  if ( a11 )
  {
    v36 = -1LL;
    do
      ++v36;
    while ( a11[v36] );
    v37 = 2 * v36 + 2;
  }
  else
  {
    v37 = 10;
  }
  v63 = v37;
  v64 = 0;
  v65 = &a12;
  if ( !a11 )
    v35 = L"NULL";
  v62 = v35;
  v38 = a21;
  v67 = &a13;
  v69 = &a14;
  v71 = &a15;
  v73 = &a16;
  v75 = &a17;
  v77 = &a18;
  v79 = &a19;
  v81 = &a20;
  v66 = 8LL;
  v68 = 8LL;
  v70 = 8LL;
  v72 = 8LL;
  v74 = 8LL;
  v76 = 8LL;
  v78 = 8LL;
  v80 = 8LL;
  v82 = 8LL;
  if ( a21 )
  {
    v39 = -1LL;
    do
      ++v39;
    while ( a21[v39] );
    v40 = 2 * v39 + 2;
  }
  else
  {
    v40 = 10;
  }
  v84 = v40;
  v86 = &a22;
  v41 = a23;
  if ( !a21 )
    v38 = L"NULL";
  v85 = 0;
  v83 = v38;
  v87 = 8LL;
  v42 = a23 == 0LL;
  if ( a23 )
  {
    do
      ++v29;
    while ( a23[v29] );
    v28 = 2 * v29 + 2;
    v42 = a23 == 0LL;
  }
  if ( v42 )
    v41 = L"NULL";
  v89 = v28;
  v88 = v41;
  v91 = &a24;
  v90 = 0;
  v93 = &a25;
  v92 = 8LL;
  v95 = &a26;
  v94 = 4LL;
  v97 = &a27;
  v96 = 4LL;
  v98 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_FREE_DISK_SPACE,
           0LL,
           0x19u,
           (PEVENT_DATA_DESCRIPTOR)v44);
}
