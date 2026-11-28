/*
 * XREFs of sub_18016B304 @ 0x18016B304
 * Callers:
 *     sub_1800ECB80 @ 0x1800ECB80 (sub_1800ECB80.c)
 * Callees:
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

ULONG __fastcall sub_18016B304(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        const CHAR **a8,
        __int64 a9,
        const CHAR **a10,
        __int64 a11,
        const WCHAR **a12,
        __int64 a13,
        const CHAR **a14,
        __int64 a15,
        const CHAR **a16,
        const WCHAR **a17,
        __int64 a18,
        const CHAR **a19,
        const WCHAR **a20)
{
  __int64 v22; // rcx
  int v24; // r10d
  const WCHAR *v25; // rdx
  __int64 v26; // rax
  int v27; // r8d
  const CHAR *v28; // r8
  __int64 v29; // rax
  int v30; // eax
  const WCHAR *v31; // r8
  __int64 v32; // rax
  int v33; // r9d
  const CHAR *v34; // r8
  __int64 v35; // rax
  int v36; // eax
  const CHAR *v37; // r8
  __int64 v38; // rax
  int v39; // eax
  const WCHAR *v40; // r8
  __int64 v41; // rax
  const CHAR *v42; // r8
  __int64 v43; // rax
  int v44; // eax
  const CHAR *v45; // r8
  int v46; // ecx
  _BYTE v48[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v49; // [rsp+50h] [rbp-B0h]
  __int64 v50; // [rsp+58h] [rbp-A8h]
  __int64 v51; // [rsp+60h] [rbp-A0h]
  __int64 v52; // [rsp+68h] [rbp-98h]
  __int64 v53; // [rsp+70h] [rbp-90h]
  __int64 v54; // [rsp+78h] [rbp-88h]
  const CHAR *v55; // [rsp+80h] [rbp-80h]
  int v56; // [rsp+88h] [rbp-78h]
  int v57; // [rsp+8Ch] [rbp-74h]
  __int64 v58; // [rsp+90h] [rbp-70h]
  __int64 v59; // [rsp+98h] [rbp-68h]
  const CHAR *v60; // [rsp+A0h] [rbp-60h]
  int v61; // [rsp+A8h] [rbp-58h]
  int v62; // [rsp+ACh] [rbp-54h]
  __int64 v63; // [rsp+B0h] [rbp-50h]
  __int64 v64; // [rsp+B8h] [rbp-48h]
  const WCHAR *v65; // [rsp+C0h] [rbp-40h]
  int v66; // [rsp+C8h] [rbp-38h]
  int v67; // [rsp+CCh] [rbp-34h]
  __int64 v68; // [rsp+D0h] [rbp-30h]
  __int64 v69; // [rsp+D8h] [rbp-28h]
  const CHAR *v70; // [rsp+E0h] [rbp-20h]
  int v71; // [rsp+E8h] [rbp-18h]
  int v72; // [rsp+ECh] [rbp-14h]
  __int64 v73; // [rsp+F0h] [rbp-10h]
  __int64 v74; // [rsp+F8h] [rbp-8h]
  const CHAR *v75; // [rsp+100h] [rbp+0h]
  int v76; // [rsp+108h] [rbp+8h]
  int v77; // [rsp+10Ch] [rbp+Ch]
  const WCHAR *v78; // [rsp+110h] [rbp+10h]
  int v79; // [rsp+118h] [rbp+18h]
  int v80; // [rsp+11Ch] [rbp+1Ch]
  __int64 v81; // [rsp+120h] [rbp+20h]
  __int64 v82; // [rsp+128h] [rbp+28h]
  const CHAR *v83; // [rsp+130h] [rbp+30h]
  int v84; // [rsp+138h] [rbp+38h]
  int v85; // [rsp+13Ch] [rbp+3Ch]
  const WCHAR *v86; // [rsp+140h] [rbp+40h]
  int v87; // [rsp+148h] [rbp+48h]
  int v88; // [rsp+14Ch] [rbp+4Ch]

  v22 = -1LL;
  v24 = 2;
  v25 = *a20;
  if ( *a20 )
  {
    v26 = -1LL;
    do
      ++v26;
    while ( v25[v26] );
    v27 = 2 * v26 + 2;
  }
  else
  {
    v25 = &localAppDataRelativePath;
    v27 = 2;
  }
  v87 = v27;
  v86 = v25;
  v88 = 0;
  v28 = *a19;
  if ( *a19 )
  {
    v29 = -1LL;
    do
      ++v29;
    while ( v28[v29] );
    v30 = v29 + 1;
  }
  else
  {
    v28 = pszBase;
    v30 = 1;
  }
  v84 = v30;
  v81 = a18;
  v83 = v28;
  v85 = 0;
  v82 = 4LL;
  v31 = *a17;
  if ( *a17 )
  {
    v32 = -1LL;
    do
      ++v32;
    while ( v31[v32] );
    v33 = 2 * v32 + 2;
  }
  else
  {
    v31 = &localAppDataRelativePath;
    v33 = 2;
  }
  v78 = v31;
  v79 = v33;
  v80 = 0;
  v34 = *a16;
  if ( *a16 )
  {
    v35 = -1LL;
    do
      ++v35;
    while ( v34[v35] );
    v36 = v35 + 1;
  }
  else
  {
    v34 = pszBase;
    v36 = 1;
  }
  v76 = v36;
  v73 = a15;
  v75 = v34;
  v77 = 0;
  v74 = 4LL;
  v37 = *a14;
  if ( *a14 )
  {
    v38 = -1LL;
    do
      ++v38;
    while ( v37[v38] );
    v39 = v38 + 1;
  }
  else
  {
    v37 = pszBase;
    v39 = 1;
  }
  v71 = v39;
  v68 = a13;
  v70 = v37;
  v72 = 0;
  v69 = 4LL;
  v40 = *a12;
  if ( *a12 )
  {
    v41 = -1LL;
    do
      ++v41;
    while ( v40[v41] );
    v24 = 2 * v41 + 2;
  }
  else
  {
    v40 = &localAppDataRelativePath;
  }
  v63 = a11;
  v65 = v40;
  v66 = v24;
  v67 = 0;
  v42 = *a10;
  v64 = 4LL;
  if ( v42 )
  {
    v43 = -1LL;
    do
      ++v43;
    while ( v42[v43] );
    v44 = v43 + 1;
  }
  else
  {
    v42 = pszBase;
    v44 = 1;
  }
  v61 = v44;
  v58 = a9;
  v60 = v42;
  v62 = 0;
  v59 = 4LL;
  v45 = *a8;
  if ( *a8 )
  {
    do
      ++v22;
    while ( v45[v22] );
    v46 = v22 + 1;
  }
  else
  {
    v45 = pszBase;
    v46 = 1;
  }
  v53 = a7;
  v51 = a6;
  v49 = a5;
  v55 = v45;
  v56 = v46;
  v57 = 0;
  v54 = 4LL;
  v52 = 8LL;
  v50 = 8LL;
  return sub_180018604(a1, a2, a3, 0LL, 0x12u, (PEVENT_DATA_DESCRIPTOR)v48);
}
