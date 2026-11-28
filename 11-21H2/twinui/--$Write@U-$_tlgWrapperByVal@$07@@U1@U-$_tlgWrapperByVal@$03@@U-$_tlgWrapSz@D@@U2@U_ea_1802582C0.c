/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U4@U4@U4@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456466644@Z @ 0x1802582C0
 * Callers:
 *     ?Stop@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXKPEBG00_N1@Z @ 0x1802698B8 (-Stop@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXKPEBG00_N1@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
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
        __int64 a21,
        const WCHAR **a22,
        const WCHAR **a23,
        const WCHAR **a24,
        __int64 a25,
        __int64 a26)
{
  __int64 v28; // rcx
  int v30; // r10d
  const WCHAR *v31; // rdx
  __int64 v32; // rax
  int v33; // r8d
  const WCHAR *v34; // rdx
  __int64 v35; // rax
  int v36; // r8d
  const WCHAR *v37; // rdx
  __int64 v38; // rax
  int v39; // r8d
  const WCHAR *v40; // rdx
  __int64 v41; // rax
  int v42; // r8d
  const char *v43; // r8
  __int64 v44; // rax
  int v45; // eax
  const WCHAR *v46; // r8
  __int64 v47; // rax
  int v48; // r9d
  const char *v49; // r8
  __int64 v50; // rax
  int v51; // eax
  const char *v52; // r8
  __int64 v53; // rax
  int v54; // eax
  const WCHAR *v55; // r8
  __int64 v56; // rax
  const char *v57; // r8
  __int64 v58; // rax
  int v59; // eax
  const char *v60; // r8
  int v61; // ecx
  _BYTE v63[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v64; // [rsp+50h] [rbp-B0h]
  __int64 v65; // [rsp+58h] [rbp-A8h]
  __int64 v66; // [rsp+60h] [rbp-A0h]
  __int64 v67; // [rsp+68h] [rbp-98h]
  __int64 v68; // [rsp+70h] [rbp-90h]
  __int64 v69; // [rsp+78h] [rbp-88h]
  const char *v70; // [rsp+80h] [rbp-80h]
  int v71; // [rsp+88h] [rbp-78h]
  int v72; // [rsp+8Ch] [rbp-74h]
  __int64 v73; // [rsp+90h] [rbp-70h]
  __int64 v74; // [rsp+98h] [rbp-68h]
  const char *v75; // [rsp+A0h] [rbp-60h]
  int v76; // [rsp+A8h] [rbp-58h]
  int v77; // [rsp+ACh] [rbp-54h]
  __int64 v78; // [rsp+B0h] [rbp-50h]
  __int64 v79; // [rsp+B8h] [rbp-48h]
  const WCHAR *v80; // [rsp+C0h] [rbp-40h]
  int v81; // [rsp+C8h] [rbp-38h]
  int v82; // [rsp+CCh] [rbp-34h]
  __int64 v83; // [rsp+D0h] [rbp-30h]
  __int64 v84; // [rsp+D8h] [rbp-28h]
  const char *v85; // [rsp+E0h] [rbp-20h]
  int v86; // [rsp+E8h] [rbp-18h]
  int v87; // [rsp+ECh] [rbp-14h]
  __int64 v88; // [rsp+F0h] [rbp-10h]
  __int64 v89; // [rsp+F8h] [rbp-8h]
  const char *v90; // [rsp+100h] [rbp+0h]
  int v91; // [rsp+108h] [rbp+8h]
  int v92; // [rsp+10Ch] [rbp+Ch]
  const WCHAR *v93; // [rsp+110h] [rbp+10h]
  int v94; // [rsp+118h] [rbp+18h]
  int v95; // [rsp+11Ch] [rbp+1Ch]
  __int64 v96; // [rsp+120h] [rbp+20h]
  __int64 v97; // [rsp+128h] [rbp+28h]
  const char *v98; // [rsp+130h] [rbp+30h]
  int v99; // [rsp+138h] [rbp+38h]
  int v100; // [rsp+13Ch] [rbp+3Ch]
  const WCHAR *v101; // [rsp+140h] [rbp+40h]
  int v102; // [rsp+148h] [rbp+48h]
  int v103; // [rsp+14Ch] [rbp+4Ch]
  __int64 v104; // [rsp+150h] [rbp+50h]
  __int64 v105; // [rsp+158h] [rbp+58h]
  const WCHAR *v106; // [rsp+160h] [rbp+60h]
  int v107; // [rsp+168h] [rbp+68h]
  int v108; // [rsp+16Ch] [rbp+6Ch]
  const WCHAR *v109; // [rsp+170h] [rbp+70h]
  int v110; // [rsp+178h] [rbp+78h]
  int v111; // [rsp+17Ch] [rbp+7Ch]
  const WCHAR *v112; // [rsp+180h] [rbp+80h]
  int v113; // [rsp+188h] [rbp+88h]
  int v114; // [rsp+18Ch] [rbp+8Ch]
  __int64 v115; // [rsp+190h] [rbp+90h]
  __int64 v116; // [rsp+198h] [rbp+98h]
  __int64 v117; // [rsp+1A0h] [rbp+A0h]
  __int64 v118; // [rsp+1A8h] [rbp+A8h]

  v117 = a26;
  v115 = a25;
  v28 = -1LL;
  v118 = 4LL;
  v116 = 4LL;
  v30 = 2;
  v31 = *a24;
  if ( *a24 )
  {
    v32 = -1LL;
    do
      ++v32;
    while ( v31[v32] );
    v33 = 2 * v32 + 2;
  }
  else
  {
    v31 = &pszDefault;
    v33 = 2;
  }
  v112 = v31;
  v113 = v33;
  v114 = 0;
  v34 = *a23;
  if ( *a23 )
  {
    v35 = -1LL;
    do
      ++v35;
    while ( v34[v35] );
    v36 = 2 * v35 + 2;
  }
  else
  {
    v34 = &pszDefault;
    v36 = 2;
  }
  v109 = v34;
  v110 = v36;
  v111 = 0;
  v37 = *a22;
  if ( *a22 )
  {
    v38 = -1LL;
    do
      ++v38;
    while ( v37[v38] );
    v39 = 2 * v38 + 2;
  }
  else
  {
    v37 = &pszDefault;
    v39 = 2;
  }
  v104 = a21;
  v106 = v37;
  v107 = v39;
  v108 = 0;
  v40 = *a20;
  v105 = 4LL;
  if ( v40 )
  {
    v41 = -1LL;
    do
      ++v41;
    while ( v40[v41] );
    v42 = 2 * v41 + 2;
  }
  else
  {
    v40 = &pszDefault;
    v42 = 2;
  }
  v102 = v42;
  v101 = v40;
  v103 = 0;
  v43 = *a19;
  if ( *a19 )
  {
    v44 = -1LL;
    do
      ++v44;
    while ( v43[v44] );
    v45 = v44 + 1;
  }
  else
  {
    v43 = &byte_180494977;
    v45 = 1;
  }
  v99 = v45;
  v96 = a18;
  v98 = v43;
  v100 = 0;
  v97 = 4LL;
  v46 = *a17;
  if ( *a17 )
  {
    v47 = -1LL;
    do
      ++v47;
    while ( v46[v47] );
    v48 = 2 * v47 + 2;
  }
  else
  {
    v46 = &pszDefault;
    v48 = 2;
  }
  v93 = v46;
  v94 = v48;
  v95 = 0;
  v49 = *a16;
  if ( *a16 )
  {
    v50 = -1LL;
    do
      ++v50;
    while ( v49[v50] );
    v51 = v50 + 1;
  }
  else
  {
    v49 = &byte_180494977;
    v51 = 1;
  }
  v91 = v51;
  v88 = a15;
  v90 = v49;
  v92 = 0;
  v89 = 4LL;
  v52 = *a14;
  if ( *a14 )
  {
    v53 = -1LL;
    do
      ++v53;
    while ( v52[v53] );
    v54 = v53 + 1;
  }
  else
  {
    v52 = &byte_180494977;
    v54 = 1;
  }
  v86 = v54;
  v83 = a13;
  v85 = v52;
  v87 = 0;
  v84 = 4LL;
  v55 = *a12;
  if ( *a12 )
  {
    v56 = -1LL;
    do
      ++v56;
    while ( v55[v56] );
    v30 = 2 * v56 + 2;
  }
  else
  {
    v55 = &pszDefault;
  }
  v78 = a11;
  v80 = v55;
  v81 = v30;
  v82 = 0;
  v57 = *a10;
  v79 = 4LL;
  if ( v57 )
  {
    v58 = -1LL;
    do
      ++v58;
    while ( v57[v58] );
    v59 = v58 + 1;
  }
  else
  {
    v57 = &byte_180494977;
    v59 = 1;
  }
  v76 = v59;
  v73 = a9;
  v75 = v57;
  v77 = 0;
  v74 = 4LL;
  v60 = *a8;
  if ( *a8 )
  {
    do
      ++v28;
    while ( v60[v28] );
    v61 = v28 + 1;
  }
  else
  {
    v60 = &byte_180494977;
    v61 = 1;
  }
  v68 = a7;
  v66 = a6;
  v64 = a5;
  v70 = v60;
  v71 = v61;
  v72 = 0;
  v69 = 4LL;
  v67 = 8LL;
  v65 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0LL, 0x18u, (PEVENT_DATA_DESCRIPTOR)v63);
}
