/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U4@U4@U4@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645646664@Z @ 0x180348D2C
 * Callers:
 *     ?Stop@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXKPEBG00_N@Z @ 0x18034D2A0 (-Stop@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXKPEBG00_N@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180083028 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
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
        __int64 a25)
{
  __int64 v27; // rcx
  int v29; // r10d
  const WCHAR *v30; // rdx
  __int64 v31; // rax
  int v32; // r8d
  const WCHAR *v33; // rdx
  __int64 v34; // rax
  int v35; // r8d
  const WCHAR *v36; // rdx
  __int64 v37; // rax
  int v38; // r8d
  const WCHAR *v39; // rdx
  __int64 v40; // rax
  int v41; // r8d
  const char *v42; // r8
  __int64 v43; // rax
  int v44; // eax
  const WCHAR *v45; // r8
  __int64 v46; // rax
  int v47; // r9d
  const char *v48; // r8
  __int64 v49; // rax
  int v50; // eax
  const char *v51; // r8
  __int64 v52; // rax
  int v53; // eax
  const WCHAR *v54; // r8
  __int64 v55; // rax
  const char *v56; // r8
  __int64 v57; // rax
  int v58; // eax
  const char *v59; // r8
  int v60; // ecx
  _BYTE v62[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v63; // [rsp+50h] [rbp-B0h]
  __int64 v64; // [rsp+58h] [rbp-A8h]
  __int64 v65; // [rsp+60h] [rbp-A0h]
  __int64 v66; // [rsp+68h] [rbp-98h]
  __int64 v67; // [rsp+70h] [rbp-90h]
  __int64 v68; // [rsp+78h] [rbp-88h]
  const char *v69; // [rsp+80h] [rbp-80h]
  int v70; // [rsp+88h] [rbp-78h]
  int v71; // [rsp+8Ch] [rbp-74h]
  __int64 v72; // [rsp+90h] [rbp-70h]
  __int64 v73; // [rsp+98h] [rbp-68h]
  const char *v74; // [rsp+A0h] [rbp-60h]
  int v75; // [rsp+A8h] [rbp-58h]
  int v76; // [rsp+ACh] [rbp-54h]
  __int64 v77; // [rsp+B0h] [rbp-50h]
  __int64 v78; // [rsp+B8h] [rbp-48h]
  const WCHAR *v79; // [rsp+C0h] [rbp-40h]
  int v80; // [rsp+C8h] [rbp-38h]
  int v81; // [rsp+CCh] [rbp-34h]
  __int64 v82; // [rsp+D0h] [rbp-30h]
  __int64 v83; // [rsp+D8h] [rbp-28h]
  const char *v84; // [rsp+E0h] [rbp-20h]
  int v85; // [rsp+E8h] [rbp-18h]
  int v86; // [rsp+ECh] [rbp-14h]
  __int64 v87; // [rsp+F0h] [rbp-10h]
  __int64 v88; // [rsp+F8h] [rbp-8h]
  const char *v89; // [rsp+100h] [rbp+0h]
  int v90; // [rsp+108h] [rbp+8h]
  int v91; // [rsp+10Ch] [rbp+Ch]
  const WCHAR *v92; // [rsp+110h] [rbp+10h]
  int v93; // [rsp+118h] [rbp+18h]
  int v94; // [rsp+11Ch] [rbp+1Ch]
  __int64 v95; // [rsp+120h] [rbp+20h]
  __int64 v96; // [rsp+128h] [rbp+28h]
  const char *v97; // [rsp+130h] [rbp+30h]
  int v98; // [rsp+138h] [rbp+38h]
  int v99; // [rsp+13Ch] [rbp+3Ch]
  const WCHAR *v100; // [rsp+140h] [rbp+40h]
  int v101; // [rsp+148h] [rbp+48h]
  int v102; // [rsp+14Ch] [rbp+4Ch]
  __int64 v103; // [rsp+150h] [rbp+50h]
  __int64 v104; // [rsp+158h] [rbp+58h]
  const WCHAR *v105; // [rsp+160h] [rbp+60h]
  int v106; // [rsp+168h] [rbp+68h]
  int v107; // [rsp+16Ch] [rbp+6Ch]
  const WCHAR *v108; // [rsp+170h] [rbp+70h]
  int v109; // [rsp+178h] [rbp+78h]
  int v110; // [rsp+17Ch] [rbp+7Ch]
  const WCHAR *v111; // [rsp+180h] [rbp+80h]
  int v112; // [rsp+188h] [rbp+88h]
  int v113; // [rsp+18Ch] [rbp+8Ch]
  __int64 v114; // [rsp+190h] [rbp+90h]
  __int64 v115; // [rsp+198h] [rbp+98h]

  v114 = a25;
  v115 = 4LL;
  v27 = -1LL;
  v29 = 2;
  v30 = *a24;
  if ( *a24 )
  {
    v31 = -1LL;
    do
      ++v31;
    while ( v30[v31] );
    v32 = 2 * v31 + 2;
  }
  else
  {
    v30 = &pszStart;
    v32 = 2;
  }
  v111 = v30;
  v112 = v32;
  v113 = 0;
  v33 = *a23;
  if ( *a23 )
  {
    v34 = -1LL;
    do
      ++v34;
    while ( v33[v34] );
    v35 = 2 * v34 + 2;
  }
  else
  {
    v33 = &pszStart;
    v35 = 2;
  }
  v108 = v33;
  v109 = v35;
  v110 = 0;
  v36 = *a22;
  if ( *a22 )
  {
    v37 = -1LL;
    do
      ++v37;
    while ( v36[v37] );
    v38 = 2 * v37 + 2;
  }
  else
  {
    v36 = &pszStart;
    v38 = 2;
  }
  v103 = a21;
  v105 = v36;
  v106 = v38;
  v107 = 0;
  v39 = *a20;
  v104 = 4LL;
  if ( v39 )
  {
    v40 = -1LL;
    do
      ++v40;
    while ( v39[v40] );
    v41 = 2 * v40 + 2;
  }
  else
  {
    v39 = &pszStart;
    v41 = 2;
  }
  v101 = v41;
  v100 = v39;
  v102 = 0;
  v42 = *a19;
  if ( *a19 )
  {
    v43 = -1LL;
    do
      ++v43;
    while ( v42[v43] );
    v44 = v43 + 1;
  }
  else
  {
    v42 = byte_1807317AC;
    v44 = 1;
  }
  v98 = v44;
  v95 = a18;
  v97 = v42;
  v99 = 0;
  v96 = 4LL;
  v45 = *a17;
  if ( *a17 )
  {
    v46 = -1LL;
    do
      ++v46;
    while ( v45[v46] );
    v47 = 2 * v46 + 2;
  }
  else
  {
    v45 = &pszStart;
    v47 = 2;
  }
  v92 = v45;
  v93 = v47;
  v94 = 0;
  v48 = *a16;
  if ( *a16 )
  {
    v49 = -1LL;
    do
      ++v49;
    while ( v48[v49] );
    v50 = v49 + 1;
  }
  else
  {
    v48 = byte_1807317AC;
    v50 = 1;
  }
  v90 = v50;
  v87 = a15;
  v89 = v48;
  v91 = 0;
  v88 = 4LL;
  v51 = *a14;
  if ( *a14 )
  {
    v52 = -1LL;
    do
      ++v52;
    while ( v51[v52] );
    v53 = v52 + 1;
  }
  else
  {
    v51 = byte_1807317AC;
    v53 = 1;
  }
  v85 = v53;
  v82 = a13;
  v84 = v51;
  v86 = 0;
  v83 = 4LL;
  v54 = *a12;
  if ( *a12 )
  {
    v55 = -1LL;
    do
      ++v55;
    while ( v54[v55] );
    v29 = 2 * v55 + 2;
  }
  else
  {
    v54 = &pszStart;
  }
  v77 = a11;
  v79 = v54;
  v80 = v29;
  v81 = 0;
  v56 = *a10;
  v78 = 4LL;
  if ( v56 )
  {
    v57 = -1LL;
    do
      ++v57;
    while ( v56[v57] );
    v58 = v57 + 1;
  }
  else
  {
    v56 = byte_1807317AC;
    v58 = 1;
  }
  v75 = v58;
  v72 = a9;
  v74 = v56;
  v76 = 0;
  v73 = 4LL;
  v59 = *a8;
  if ( *a8 )
  {
    do
      ++v27;
    while ( v59[v27] );
    v60 = v27 + 1;
  }
  else
  {
    v59 = byte_1807317AC;
    v60 = 1;
  }
  v67 = a7;
  v65 = a6;
  v63 = a5;
  v69 = v59;
  v70 = v60;
  v71 = 0;
  v68 = 4LL;
  v66 = 8LL;
  v64 = 8LL;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, 0LL, 0x17u, (PEVENT_DATA_DESCRIPTOR)v62);
}
