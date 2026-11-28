/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x18002FC50
 * Callers:
 *     ?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800301A0 (-NotifyFailure@-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflector.c)
 *     ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x18011A52C (-ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000F904 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        const CHAR **a7,
        __int64 a8,
        const CHAR **a9,
        __int64 a10,
        const WCHAR **a11,
        __int64 a12,
        const CHAR **a13,
        __int64 a14,
        const CHAR **a15,
        const WCHAR **a16,
        __int64 a17,
        const CHAR **a18,
        const WCHAR **a19,
        __int64 a20,
        __int64 a21,
        const CHAR **a22)
{
  __int64 v24; // r8
  const CHAR *v25; // rdx
  int v26; // eax
  int v27; // r10d
  const WCHAR *v28; // rdx
  __int64 v29; // rax
  int v30; // r9d
  const CHAR *v31; // rdx
  int v32; // eax
  const WCHAR *v33; // rdx
  __int64 v34; // rax
  int v35; // r9d
  const CHAR *v36; // rdx
  int v37; // eax
  const CHAR *v38; // rdx
  int v39; // eax
  const WCHAR *v40; // rdx
  __int64 v41; // rax
  const CHAR *v42; // rdx
  int v43; // eax
  const CHAR *v44; // rdx
  int v45; // r8d
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rax
  struct _EVENT_DATA_DESCRIPTOR v52; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v53; // [rsp+50h] [rbp-B0h]
  __int64 v54; // [rsp+58h] [rbp-A8h]
  __int64 v55; // [rsp+60h] [rbp-A0h]
  __int64 v56; // [rsp+68h] [rbp-98h]
  const CHAR *v57; // [rsp+70h] [rbp-90h]
  int v58; // [rsp+78h] [rbp-88h]
  int v59; // [rsp+7Ch] [rbp-84h]
  __int64 v60; // [rsp+80h] [rbp-80h]
  __int64 v61; // [rsp+88h] [rbp-78h]
  const CHAR *v62; // [rsp+90h] [rbp-70h]
  int v63; // [rsp+98h] [rbp-68h]
  int v64; // [rsp+9Ch] [rbp-64h]
  __int64 v65; // [rsp+A0h] [rbp-60h]
  __int64 v66; // [rsp+A8h] [rbp-58h]
  const WCHAR *v67; // [rsp+B0h] [rbp-50h]
  int v68; // [rsp+B8h] [rbp-48h]
  int v69; // [rsp+BCh] [rbp-44h]
  __int64 v70; // [rsp+C0h] [rbp-40h]
  __int64 v71; // [rsp+C8h] [rbp-38h]
  const CHAR *v72; // [rsp+D0h] [rbp-30h]
  int v73; // [rsp+D8h] [rbp-28h]
  int v74; // [rsp+DCh] [rbp-24h]
  __int64 v75; // [rsp+E0h] [rbp-20h]
  __int64 v76; // [rsp+E8h] [rbp-18h]
  const CHAR *v77; // [rsp+F0h] [rbp-10h]
  int v78; // [rsp+F8h] [rbp-8h]
  int v79; // [rsp+FCh] [rbp-4h]
  const WCHAR *v80; // [rsp+100h] [rbp+0h]
  int v81; // [rsp+108h] [rbp+8h]
  int v82; // [rsp+10Ch] [rbp+Ch]
  __int64 v83; // [rsp+110h] [rbp+10h]
  __int64 v84; // [rsp+118h] [rbp+18h]
  const CHAR *v85; // [rsp+120h] [rbp+20h]
  int v86; // [rsp+128h] [rbp+28h]
  int v87; // [rsp+12Ch] [rbp+2Ch]
  const WCHAR *v88; // [rsp+130h] [rbp+30h]
  int v89; // [rsp+138h] [rbp+38h]
  int v90; // [rsp+13Ch] [rbp+3Ch]
  __int64 v91; // [rsp+140h] [rbp+40h]
  __int64 v92; // [rsp+148h] [rbp+48h]
  __int64 v93; // [rsp+150h] [rbp+50h]
  __int64 v94; // [rsp+158h] [rbp+58h]
  const CHAR *v95; // [rsp+160h] [rbp+60h]
  int v96; // [rsp+168h] [rbp+68h]
  int v97; // [rsp+16Ch] [rbp+6Ch]

  v24 = -1LL;
  v25 = *a22;
  if ( *a22 )
  {
    v47 = -1LL;
    do
      ++v47;
    while ( v25[v47] );
    v26 = v47 + 1;
  }
  else
  {
    v25 = pszBase;
    v26 = 1;
  }
  v96 = v26;
  v27 = 2;
  v93 = a21;
  v91 = a20;
  v95 = v25;
  v97 = 0;
  v94 = 4LL;
  v28 = *a19;
  v92 = 4LL;
  if ( v28 )
  {
    v29 = -1LL;
    do
      ++v29;
    while ( v28[v29] );
    v30 = 2 * v29 + 2;
  }
  else
  {
    v28 = &word_1802606E0;
    v30 = 2;
  }
  v88 = v28;
  v89 = v30;
  v90 = 0;
  v31 = *a18;
  if ( *a18 )
  {
    v48 = -1LL;
    do
      ++v48;
    while ( v31[v48] );
    v32 = v48 + 1;
  }
  else
  {
    v31 = pszBase;
    v32 = 1;
  }
  v86 = v32;
  v83 = a17;
  v85 = v31;
  v87 = 0;
  v84 = 4LL;
  v33 = *a16;
  if ( *a16 )
  {
    v34 = -1LL;
    do
      ++v34;
    while ( v33[v34] );
    v35 = 2 * v34 + 2;
  }
  else
  {
    v33 = &word_1802606E0;
    v35 = 2;
  }
  v80 = v33;
  v81 = v35;
  v82 = 0;
  v36 = *a15;
  if ( *a15 )
  {
    v49 = -1LL;
    do
      ++v49;
    while ( v36[v49] );
    v37 = v49 + 1;
  }
  else
  {
    v36 = pszBase;
    v37 = 1;
  }
  v78 = v37;
  v75 = a14;
  v77 = v36;
  v79 = 0;
  v76 = 4LL;
  v38 = *a13;
  if ( *a13 )
  {
    v50 = -1LL;
    do
      ++v50;
    while ( v38[v50] );
    v39 = v50 + 1;
  }
  else
  {
    v38 = pszBase;
    v39 = 1;
  }
  v73 = v39;
  v70 = a12;
  v72 = v38;
  v74 = 0;
  v71 = 4LL;
  v40 = *a11;
  if ( *a11 )
  {
    v41 = -1LL;
    do
      ++v41;
    while ( v40[v41] );
    v27 = 2 * v41 + 2;
  }
  else
  {
    v40 = &word_1802606E0;
  }
  v65 = a10;
  v67 = v40;
  v68 = v27;
  v69 = 0;
  v42 = *a9;
  v66 = 4LL;
  if ( v42 )
  {
    v51 = -1LL;
    do
      ++v51;
    while ( v42[v51] );
    v43 = v51 + 1;
  }
  else
  {
    v42 = pszBase;
    v43 = 1;
  }
  v63 = v43;
  v60 = a8;
  v62 = v42;
  v64 = 0;
  v61 = 4LL;
  v44 = *a7;
  if ( *a7 )
  {
    do
      ++v24;
    while ( v44[v24] );
    v45 = v24 + 1;
  }
  else
  {
    v44 = pszBase;
    v45 = 1;
  }
  v55 = a6;
  v53 = a5;
  v57 = v44;
  v58 = v45;
  v59 = 0;
  v56 = 4LL;
  v54 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0LL, 0x14u, &v52);
}
