/*
 * XREFs of McTemplateK0jqzr1txzzzxxxxxxxxxzxzxqqq_EtwWriteTransfer @ 0x1C0035510
 * Callers:
 *     NtfsDiskSpaceUsageWorker @ 0x1C01B6E40 (NtfsDiskSpaceUsageWorker.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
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
  const wchar_t *v27; // r10
  const wchar_t *v28; // rbx
  const wchar_t *v29; // r11
  const wchar_t *v30; // rdi
  const wchar_t *v31; // rdx
  int v32; // r8d
  __int64 v33; // rax
  __int64 v34; // rcx
  int v35; // r9d
  __int64 v36; // rcx
  int v37; // r9d
  __int64 v38; // rcx
  int v39; // edx
  __int64 v40; // rcx
  int v41; // edx
  bool v42; // zf
  _BYTE v44[16]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v45; // [rsp+48h] [rbp-C0h]
  __int64 v46; // [rsp+50h] [rbp-B8h]
  int *v47; // [rsp+58h] [rbp-B0h]
  __int64 v48; // [rsp+60h] [rbp-A8h]
  __int64 v49; // [rsp+68h] [rbp-A0h]
  __int64 v50; // [rsp+70h] [rbp-98h]
  char *v51; // [rsp+78h] [rbp-90h]
  __int64 v52; // [rsp+80h] [rbp-88h]
  char *v53; // [rsp+88h] [rbp-80h]
  __int64 v54; // [rsp+90h] [rbp-78h]
  const wchar_t *v55; // [rsp+98h] [rbp-70h]
  int v56; // [rsp+A0h] [rbp-68h]
  int v57; // [rsp+A4h] [rbp-64h]
  const wchar_t *v58; // [rsp+A8h] [rbp-60h]
  int v59; // [rsp+B0h] [rbp-58h]
  int v60; // [rsp+B4h] [rbp-54h]
  const wchar_t *v61; // [rsp+B8h] [rbp-50h]
  int v62; // [rsp+C0h] [rbp-48h]
  int v63; // [rsp+C4h] [rbp-44h]
  char *v64; // [rsp+C8h] [rbp-40h]
  __int64 v65; // [rsp+D0h] [rbp-38h]
  char *v66; // [rsp+D8h] [rbp-30h]
  __int64 v67; // [rsp+E0h] [rbp-28h]
  char *v68; // [rsp+E8h] [rbp-20h]
  __int64 v69; // [rsp+F0h] [rbp-18h]
  char *v70; // [rsp+F8h] [rbp-10h]
  __int64 v71; // [rsp+100h] [rbp-8h]
  char *v72; // [rsp+108h] [rbp+0h]
  __int64 v73; // [rsp+110h] [rbp+8h]
  char *v74; // [rsp+118h] [rbp+10h]
  __int64 v75; // [rsp+120h] [rbp+18h]
  char *v76; // [rsp+128h] [rbp+20h]
  __int64 v77; // [rsp+130h] [rbp+28h]
  char *v78; // [rsp+138h] [rbp+30h]
  __int64 v79; // [rsp+140h] [rbp+38h]
  char *v80; // [rsp+148h] [rbp+40h]
  __int64 v81; // [rsp+150h] [rbp+48h]
  const wchar_t *v82; // [rsp+158h] [rbp+50h]
  int v83; // [rsp+160h] [rbp+58h]
  int v84; // [rsp+164h] [rbp+5Ch]
  char *v85; // [rsp+168h] [rbp+60h]
  __int64 v86; // [rsp+170h] [rbp+68h]
  const wchar_t *v87; // [rsp+178h] [rbp+70h]
  int v88; // [rsp+180h] [rbp+78h]
  int v89; // [rsp+184h] [rbp+7Ch]
  char *v90; // [rsp+188h] [rbp+80h]
  __int64 v91; // [rsp+190h] [rbp+88h]
  char *v92; // [rsp+198h] [rbp+90h]
  __int64 v93; // [rsp+1A0h] [rbp+98h]
  char *v94; // [rsp+1A8h] [rbp+A0h]
  __int64 v95; // [rsp+1B0h] [rbp+A8h]
  char *v96; // [rsp+1B8h] [rbp+B0h]
  __int64 v97; // [rsp+1C0h] [rbp+B8h]

  v27 = a9;
  v28 = a23;
  v29 = a21;
  v30 = a11;
  v31 = a10;
  v47 = &a5;
  v32 = 10;
  v49 = a6;
  v45 = a4;
  v50 = (unsigned int)(2 * a5);
  v51 = &a7;
  v53 = &a8;
  v33 = -1LL;
  v46 = 16LL;
  v48 = 4LL;
  v52 = 4LL;
  v54 = 8LL;
  if ( a9 )
  {
    v34 = -1LL;
    do
      ++v34;
    while ( a9[v34] );
    v35 = 2 * v34 + 2;
  }
  else
  {
    v35 = 10;
  }
  v56 = v35;
  v57 = 0;
  if ( !a9 )
    v27 = L"NULL";
  v55 = v27;
  if ( a10 )
  {
    v36 = -1LL;
    do
      ++v36;
    while ( a10[v36] );
    v37 = 2 * v36 + 2;
  }
  else
  {
    v37 = 10;
  }
  v59 = v37;
  v60 = 0;
  if ( !a10 )
    v31 = L"NULL";
  v58 = v31;
  if ( a11 )
  {
    v38 = -1LL;
    do
      ++v38;
    while ( a11[v38] );
    v39 = 2 * v38 + 2;
  }
  else
  {
    v39 = 10;
  }
  v62 = v39;
  v64 = &a12;
  v63 = 0;
  v66 = &a13;
  if ( !a11 )
    v30 = L"NULL";
  v61 = v30;
  v68 = &a14;
  v70 = &a15;
  v72 = &a16;
  v74 = &a17;
  v76 = &a18;
  v78 = &a19;
  v80 = &a20;
  v65 = 8LL;
  v67 = 8LL;
  v69 = 8LL;
  v71 = 8LL;
  v73 = 8LL;
  v75 = 8LL;
  v77 = 8LL;
  v79 = 8LL;
  v81 = 8LL;
  if ( a21 )
  {
    v40 = -1LL;
    do
      ++v40;
    while ( a21[v40] );
    v41 = 2 * v40 + 2;
  }
  else
  {
    v41 = 10;
  }
  v83 = v41;
  v84 = 0;
  if ( !a21 )
    v29 = L"NULL";
  v85 = &a22;
  v82 = v29;
  v86 = 8LL;
  v42 = a23 == 0LL;
  if ( a23 )
  {
    do
      ++v33;
    while ( a23[v33] );
    v32 = 2 * v33 + 2;
    v42 = a23 == 0LL;
  }
  if ( v42 )
    v28 = L"NULL";
  v88 = v32;
  v87 = v28;
  v90 = &a24;
  v89 = 0;
  v92 = &a25;
  v91 = 8LL;
  v94 = &a26;
  v93 = 4LL;
  v96 = &a27;
  v95 = 4LL;
  v97 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_FREE_DISK_SPACE,
           0LL,
           0x19u,
           (PEVENT_DATA_DESCRIPTOR)v44);
}
