/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U4@U4@U2@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645666444AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1802E68F4
 * Callers:
 *     ?Stop@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG0JJJ_N@Z @ 0x1802EC364 (-Stop@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG0JJJ_N@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800689DC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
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
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26)
{
  int v28; // r9d
  __int64 v29; // rcx
  const WCHAR *v31; // rdx
  __int64 v32; // rax
  int v33; // r8d
  const WCHAR *v34; // rdx
  __int64 v35; // rax
  int v36; // r8d
  const WCHAR *v37; // rdx
  __int64 v38; // rax
  int v39; // r8d
  const char *v40; // rdx
  __int64 v41; // rax
  int v42; // eax
  const WCHAR *v43; // rdx
  __int64 v44; // rax
  int v45; // r8d
  const char *v46; // rdx
  __int64 v47; // rax
  int v48; // eax
  const char *v49; // rdx
  __int64 v50; // rax
  int v51; // eax
  const WCHAR *v52; // rdx
  __int64 v53; // rax
  const char *v54; // rdx
  __int64 v55; // rax
  int v56; // eax
  const char *v57; // rdx
  int v58; // ecx
  _BYTE v60[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v61; // [rsp+50h] [rbp-B0h]
  __int64 v62; // [rsp+58h] [rbp-A8h]
  __int64 v63; // [rsp+60h] [rbp-A0h]
  __int64 v64; // [rsp+68h] [rbp-98h]
  __int64 v65; // [rsp+70h] [rbp-90h]
  __int64 v66; // [rsp+78h] [rbp-88h]
  const char *v67; // [rsp+80h] [rbp-80h]
  int v68; // [rsp+88h] [rbp-78h]
  int v69; // [rsp+8Ch] [rbp-74h]
  __int64 v70; // [rsp+90h] [rbp-70h]
  __int64 v71; // [rsp+98h] [rbp-68h]
  const char *v72; // [rsp+A0h] [rbp-60h]
  int v73; // [rsp+A8h] [rbp-58h]
  int v74; // [rsp+ACh] [rbp-54h]
  __int64 v75; // [rsp+B0h] [rbp-50h]
  __int64 v76; // [rsp+B8h] [rbp-48h]
  const WCHAR *v77; // [rsp+C0h] [rbp-40h]
  int v78; // [rsp+C8h] [rbp-38h]
  int v79; // [rsp+CCh] [rbp-34h]
  __int64 v80; // [rsp+D0h] [rbp-30h]
  __int64 v81; // [rsp+D8h] [rbp-28h]
  const char *v82; // [rsp+E0h] [rbp-20h]
  int v83; // [rsp+E8h] [rbp-18h]
  int v84; // [rsp+ECh] [rbp-14h]
  __int64 v85; // [rsp+F0h] [rbp-10h]
  __int64 v86; // [rsp+F8h] [rbp-8h]
  const char *v87; // [rsp+100h] [rbp+0h]
  int v88; // [rsp+108h] [rbp+8h]
  int v89; // [rsp+10Ch] [rbp+Ch]
  const WCHAR *v90; // [rsp+110h] [rbp+10h]
  int v91; // [rsp+118h] [rbp+18h]
  int v92; // [rsp+11Ch] [rbp+1Ch]
  __int64 v93; // [rsp+120h] [rbp+20h]
  __int64 v94; // [rsp+128h] [rbp+28h]
  const char *v95; // [rsp+130h] [rbp+30h]
  int v96; // [rsp+138h] [rbp+38h]
  int v97; // [rsp+13Ch] [rbp+3Ch]
  const WCHAR *v98; // [rsp+140h] [rbp+40h]
  int v99; // [rsp+148h] [rbp+48h]
  int v100; // [rsp+14Ch] [rbp+4Ch]
  const WCHAR *v101; // [rsp+150h] [rbp+50h]
  int v102; // [rsp+158h] [rbp+58h]
  int v103; // [rsp+15Ch] [rbp+5Ch]
  const WCHAR *v104; // [rsp+160h] [rbp+60h]
  int v105; // [rsp+168h] [rbp+68h]
  int v106; // [rsp+16Ch] [rbp+6Ch]
  __int64 v107; // [rsp+170h] [rbp+70h]
  __int64 v108; // [rsp+178h] [rbp+78h]
  __int64 v109; // [rsp+180h] [rbp+80h]
  __int64 v110; // [rsp+188h] [rbp+88h]
  __int64 v111; // [rsp+190h] [rbp+90h]
  __int64 v112; // [rsp+198h] [rbp+98h]
  __int64 v113; // [rsp+1A0h] [rbp+A0h]
  __int64 v114; // [rsp+1A8h] [rbp+A8h]

  v113 = a26;
  v111 = a25;
  v109 = a24;
  v28 = 2;
  v29 = -1LL;
  v107 = a23;
  v114 = 1LL;
  v112 = 4LL;
  v110 = 4LL;
  v31 = *a22;
  v108 = 4LL;
  if ( v31 )
  {
    v32 = -1LL;
    do
      ++v32;
    while ( v31[v32] );
    v33 = 2 * v32 + 2;
  }
  else
  {
    v31 = &pszStart;
    v33 = 2;
  }
  v104 = v31;
  v105 = v33;
  v106 = 0;
  v34 = *a21;
  if ( *a21 )
  {
    v35 = -1LL;
    do
      ++v35;
    while ( v34[v35] );
    v36 = 2 * v35 + 2;
  }
  else
  {
    v34 = &pszStart;
    v36 = 2;
  }
  v101 = v34;
  v102 = v36;
  v103 = 0;
  v37 = *a20;
  if ( *a20 )
  {
    v38 = -1LL;
    do
      ++v38;
    while ( v37[v38] );
    v39 = 2 * v38 + 2;
  }
  else
  {
    v37 = &pszStart;
    v39 = 2;
  }
  v98 = v37;
  v99 = v39;
  v100 = 0;
  v40 = *a19;
  if ( *a19 )
  {
    v41 = -1LL;
    do
      ++v41;
    while ( v40[v41] );
    v42 = v41 + 1;
  }
  else
  {
    v40 = byte_18067EDF8;
    v42 = 1;
  }
  v96 = v42;
  v93 = a18;
  v95 = v40;
  v97 = 0;
  v94 = 4LL;
  v43 = *a17;
  if ( *a17 )
  {
    v44 = -1LL;
    do
      ++v44;
    while ( v43[v44] );
    v45 = 2 * v44 + 2;
  }
  else
  {
    v43 = &pszStart;
    v45 = 2;
  }
  v90 = v43;
  v91 = v45;
  v92 = 0;
  v46 = *a16;
  if ( *a16 )
  {
    v47 = -1LL;
    do
      ++v47;
    while ( v46[v47] );
    v48 = v47 + 1;
  }
  else
  {
    v46 = byte_18067EDF8;
    v48 = 1;
  }
  v88 = v48;
  v85 = a15;
  v87 = v46;
  v89 = 0;
  v86 = 4LL;
  v49 = *a14;
  if ( *a14 )
  {
    v50 = -1LL;
    do
      ++v50;
    while ( v49[v50] );
    v51 = v50 + 1;
  }
  else
  {
    v49 = byte_18067EDF8;
    v51 = 1;
  }
  v83 = v51;
  v80 = a13;
  v82 = v49;
  v84 = 0;
  v81 = 4LL;
  v52 = *a12;
  if ( *a12 )
  {
    v53 = -1LL;
    do
      ++v53;
    while ( v52[v53] );
    v28 = 2 * v53 + 2;
  }
  else
  {
    v52 = &pszStart;
  }
  v75 = a11;
  v77 = v52;
  v78 = v28;
  v79 = 0;
  v54 = *a10;
  v76 = 4LL;
  if ( v54 )
  {
    v55 = -1LL;
    do
      ++v55;
    while ( v54[v55] );
    v56 = v55 + 1;
  }
  else
  {
    v54 = byte_18067EDF8;
    v56 = 1;
  }
  v73 = v56;
  v70 = a9;
  v72 = v54;
  v74 = 0;
  v71 = 4LL;
  v57 = *a8;
  if ( *a8 )
  {
    do
      ++v29;
    while ( v57[v29] );
    v58 = v29 + 1;
  }
  else
  {
    v57 = byte_18067EDF8;
    v58 = 1;
  }
  v65 = a7;
  v63 = a6;
  v61 = a5;
  v67 = v57;
  v68 = v58;
  v69 = 0;
  v66 = 4LL;
  v64 = 8LL;
  v62 = 8LL;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, 0LL, 0x18u, (PEVENT_DATA_DESCRIPTOR)v60);
}
