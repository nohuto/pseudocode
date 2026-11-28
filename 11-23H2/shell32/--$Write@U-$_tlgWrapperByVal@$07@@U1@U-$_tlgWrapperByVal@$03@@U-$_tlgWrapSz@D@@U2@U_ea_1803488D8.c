/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U4@U4@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564566666@Z @ 0x1803488D8
 * Callers:
 *     ?Stop@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x18034C7CC (-Stop@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG000@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18007C3F8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        const char **a8,
        __int64 a9,
        const char **a10,
        __int64 a11,
        const WCHAR **a12,
        __int64 a13,
        const char **a14,
        __int64 a15,
        const char **a16,
        const WCHAR **a17,
        __int64 a18,
        const char **a19,
        const WCHAR **a20,
        const WCHAR **a21,
        const WCHAR **a22,
        const WCHAR **a23,
        const WCHAR **a24)
{
  __int64 v26; // rcx
  int v28; // r10d
  const WCHAR *v29; // rdx
  __int64 v30; // rax
  int v31; // r8d
  const WCHAR *v32; // rdx
  __int64 v33; // rax
  int v34; // r8d
  const WCHAR *v35; // rdx
  __int64 v36; // rax
  int v37; // r8d
  const WCHAR *v38; // rdx
  __int64 v39; // rax
  int v40; // r8d
  const WCHAR *v41; // rdx
  __int64 v42; // rax
  int v43; // r8d
  const char *v44; // r8
  __int64 v45; // rax
  int v46; // eax
  const WCHAR *v47; // r8
  __int64 v48; // rax
  int v49; // r9d
  const char *v50; // r8
  __int64 v51; // rax
  int v52; // eax
  const char *v53; // r8
  __int64 v54; // rax
  int v55; // eax
  const WCHAR *v56; // r8
  __int64 v57; // rax
  const char *v58; // r8
  __int64 v59; // rax
  int v60; // eax
  const char *v61; // r8
  int v62; // ecx
  _BYTE v64[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v65; // [rsp+50h] [rbp-B0h]
  __int64 v66; // [rsp+58h] [rbp-A8h]
  __int64 v67; // [rsp+60h] [rbp-A0h]
  __int64 v68; // [rsp+68h] [rbp-98h]
  __int64 v69; // [rsp+70h] [rbp-90h]
  __int64 v70; // [rsp+78h] [rbp-88h]
  const char *v71; // [rsp+80h] [rbp-80h]
  int v72; // [rsp+88h] [rbp-78h]
  int v73; // [rsp+8Ch] [rbp-74h]
  __int64 v74; // [rsp+90h] [rbp-70h]
  __int64 v75; // [rsp+98h] [rbp-68h]
  const char *v76; // [rsp+A0h] [rbp-60h]
  int v77; // [rsp+A8h] [rbp-58h]
  int v78; // [rsp+ACh] [rbp-54h]
  __int64 v79; // [rsp+B0h] [rbp-50h]
  __int64 v80; // [rsp+B8h] [rbp-48h]
  const WCHAR *v81; // [rsp+C0h] [rbp-40h]
  int v82; // [rsp+C8h] [rbp-38h]
  int v83; // [rsp+CCh] [rbp-34h]
  __int64 v84; // [rsp+D0h] [rbp-30h]
  __int64 v85; // [rsp+D8h] [rbp-28h]
  const char *v86; // [rsp+E0h] [rbp-20h]
  int v87; // [rsp+E8h] [rbp-18h]
  int v88; // [rsp+ECh] [rbp-14h]
  __int64 v89; // [rsp+F0h] [rbp-10h]
  __int64 v90; // [rsp+F8h] [rbp-8h]
  const char *v91; // [rsp+100h] [rbp+0h]
  int v92; // [rsp+108h] [rbp+8h]
  int v93; // [rsp+10Ch] [rbp+Ch]
  const WCHAR *v94; // [rsp+110h] [rbp+10h]
  int v95; // [rsp+118h] [rbp+18h]
  int v96; // [rsp+11Ch] [rbp+1Ch]
  __int64 v97; // [rsp+120h] [rbp+20h]
  __int64 v98; // [rsp+128h] [rbp+28h]
  const char *v99; // [rsp+130h] [rbp+30h]
  int v100; // [rsp+138h] [rbp+38h]
  int v101; // [rsp+13Ch] [rbp+3Ch]
  const WCHAR *v102; // [rsp+140h] [rbp+40h]
  int v103; // [rsp+148h] [rbp+48h]
  int v104; // [rsp+14Ch] [rbp+4Ch]
  const WCHAR *v105; // [rsp+150h] [rbp+50h]
  int v106; // [rsp+158h] [rbp+58h]
  int v107; // [rsp+15Ch] [rbp+5Ch]
  const WCHAR *v108; // [rsp+160h] [rbp+60h]
  int v109; // [rsp+168h] [rbp+68h]
  int v110; // [rsp+16Ch] [rbp+6Ch]
  const WCHAR *v111; // [rsp+170h] [rbp+70h]
  int v112; // [rsp+178h] [rbp+78h]
  int v113; // [rsp+17Ch] [rbp+7Ch]
  const WCHAR *v114; // [rsp+180h] [rbp+80h]
  int v115; // [rsp+188h] [rbp+88h]
  int v116; // [rsp+18Ch] [rbp+8Ch]

  v26 = -1LL;
  v28 = 2;
  v29 = *a24;
  if ( *a24 )
  {
    v30 = -1LL;
    do
      ++v30;
    while ( v29[v30] );
    v31 = 2 * v30 + 2;
  }
  else
  {
    v29 = &pszStart;
    v31 = 2;
  }
  v114 = v29;
  v115 = v31;
  v116 = 0;
  v32 = *a23;
  if ( *a23 )
  {
    v33 = -1LL;
    do
      ++v33;
    while ( v32[v33] );
    v34 = 2 * v33 + 2;
  }
  else
  {
    v32 = &pszStart;
    v34 = 2;
  }
  v111 = v32;
  v112 = v34;
  v113 = 0;
  v35 = *a22;
  if ( *a22 )
  {
    v36 = -1LL;
    do
      ++v36;
    while ( v35[v36] );
    v37 = 2 * v36 + 2;
  }
  else
  {
    v35 = &pszStart;
    v37 = 2;
  }
  v108 = v35;
  v109 = v37;
  v110 = 0;
  v38 = *a21;
  if ( *a21 )
  {
    v39 = -1LL;
    do
      ++v39;
    while ( v38[v39] );
    v40 = 2 * v39 + 2;
  }
  else
  {
    v38 = &pszStart;
    v40 = 2;
  }
  v105 = v38;
  v106 = v40;
  v107 = 0;
  v41 = *a20;
  if ( *a20 )
  {
    v42 = -1LL;
    do
      ++v42;
    while ( v41[v42] );
    v43 = 2 * v42 + 2;
  }
  else
  {
    v41 = &pszStart;
    v43 = 2;
  }
  v103 = v43;
  v102 = v41;
  v104 = 0;
  v44 = *a19;
  if ( *a19 )
  {
    v45 = -1LL;
    do
      ++v45;
    while ( v44[v45] );
    v46 = v45 + 1;
  }
  else
  {
    v44 = byte_1807316C6;
    v46 = 1;
  }
  v100 = v46;
  v97 = a18;
  v99 = v44;
  v101 = 0;
  v98 = 4LL;
  v47 = *a17;
  if ( *a17 )
  {
    v48 = -1LL;
    do
      ++v48;
    while ( v47[v48] );
    v49 = 2 * v48 + 2;
  }
  else
  {
    v47 = &pszStart;
    v49 = 2;
  }
  v94 = v47;
  v95 = v49;
  v96 = 0;
  v50 = *a16;
  if ( *a16 )
  {
    v51 = -1LL;
    do
      ++v51;
    while ( v50[v51] );
    v52 = v51 + 1;
  }
  else
  {
    v50 = byte_1807316C6;
    v52 = 1;
  }
  v92 = v52;
  v89 = a15;
  v91 = v50;
  v93 = 0;
  v90 = 4LL;
  v53 = *a14;
  if ( *a14 )
  {
    v54 = -1LL;
    do
      ++v54;
    while ( v53[v54] );
    v55 = v54 + 1;
  }
  else
  {
    v53 = byte_1807316C6;
    v55 = 1;
  }
  v87 = v55;
  v84 = a13;
  v86 = v53;
  v88 = 0;
  v85 = 4LL;
  v56 = *a12;
  if ( *a12 )
  {
    v57 = -1LL;
    do
      ++v57;
    while ( v56[v57] );
    v28 = 2 * v57 + 2;
  }
  else
  {
    v56 = &pszStart;
  }
  v79 = a11;
  v81 = v56;
  v82 = v28;
  v83 = 0;
  v58 = *a10;
  v80 = 4LL;
  if ( v58 )
  {
    v59 = -1LL;
    do
      ++v59;
    while ( v58[v59] );
    v60 = v59 + 1;
  }
  else
  {
    v58 = byte_1807316C6;
    v60 = 1;
  }
  v77 = v60;
  v74 = a9;
  v76 = v58;
  v78 = 0;
  v75 = 4LL;
  v61 = *a8;
  if ( *a8 )
  {
    do
      ++v26;
    while ( v61[v26] );
    v62 = v26 + 1;
  }
  else
  {
    v61 = byte_1807316C6;
    v62 = 1;
  }
  v69 = a7;
  v67 = a6;
  v65 = a5;
  v71 = v61;
  v72 = v62;
  v73 = 0;
  v70 = 4LL;
  v68 = 8LL;
  v66 = 8LL;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, 0LL, 0x16u, (PEVENT_DATA_DESCRIPTOR)v64);
}
