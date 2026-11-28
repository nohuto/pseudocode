/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x1800E7318
 * Callers:
 *     _lambda_a89f440f4642a2ad9d6e418bd68553bc_::operator() @ 0x18012FD68 (_lambda_a89f440f4642a2ad9d6e418bd68553bc_--operator().c)
 *     ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x180131158 (-ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 *     ?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180159F80 (-NotifyFailure@-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflector.c)
 *     ?NotifyFailure@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18017BD40 (-NotifyFailure@-$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA.c)
 * Callees:
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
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
  __int64 v24; // rcx
  const CHAR *v26; // r8
  __int64 v27; // rax
  int v28; // eax
  const WCHAR *v29; // rdx
  __int64 v30; // rax
  int v31; // eax
  const CHAR *v32; // rdx
  __int64 v33; // rax
  int v34; // eax
  const WCHAR *v35; // rdx
  __int64 v36; // rax
  int v37; // eax
  const CHAR *v38; // rdx
  __int64 v39; // rax
  int v40; // eax
  const CHAR *v41; // rdx
  __int64 v42; // rax
  int v43; // eax
  const WCHAR *v44; // rdx
  __int64 v45; // rax
  int v46; // eax
  const CHAR *v47; // rdx
  __int64 v48; // rax
  int v49; // eax
  const CHAR *v50; // rdx
  int v51; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp-B0h] BYREF
  int v55; // [rsp+58h] [rbp-A8h]
  int v56; // [rsp+5Ch] [rbp-A4h]
  unsigned __int8 *v57; // [rsp+60h] [rbp-A0h]
  int v58; // [rsp+68h] [rbp-98h]
  int v59; // [rsp+6Ch] [rbp-94h]
  __int64 v60; // [rsp+70h] [rbp-90h]
  __int64 v61; // [rsp+78h] [rbp-88h]
  __int64 v62; // [rsp+80h] [rbp-80h]
  __int64 v63; // [rsp+88h] [rbp-78h]
  const CHAR *v64; // [rsp+90h] [rbp-70h]
  int v65; // [rsp+98h] [rbp-68h]
  int v66; // [rsp+9Ch] [rbp-64h]
  __int64 v67; // [rsp+A0h] [rbp-60h]
  __int64 v68; // [rsp+A8h] [rbp-58h]
  const CHAR *v69; // [rsp+B0h] [rbp-50h]
  int v70; // [rsp+B8h] [rbp-48h]
  int v71; // [rsp+BCh] [rbp-44h]
  __int64 v72; // [rsp+C0h] [rbp-40h]
  __int64 v73; // [rsp+C8h] [rbp-38h]
  const WCHAR *v74; // [rsp+D0h] [rbp-30h]
  int v75; // [rsp+D8h] [rbp-28h]
  int v76; // [rsp+DCh] [rbp-24h]
  __int64 v77; // [rsp+E0h] [rbp-20h]
  __int64 v78; // [rsp+E8h] [rbp-18h]
  const CHAR *v79; // [rsp+F0h] [rbp-10h]
  int v80; // [rsp+F8h] [rbp-8h]
  int v81; // [rsp+FCh] [rbp-4h]
  __int64 v82; // [rsp+100h] [rbp+0h]
  __int64 v83; // [rsp+108h] [rbp+8h]
  const CHAR *v84; // [rsp+110h] [rbp+10h]
  int v85; // [rsp+118h] [rbp+18h]
  int v86; // [rsp+11Ch] [rbp+1Ch]
  const WCHAR *v87; // [rsp+120h] [rbp+20h]
  int v88; // [rsp+128h] [rbp+28h]
  int v89; // [rsp+12Ch] [rbp+2Ch]
  __int64 v90; // [rsp+130h] [rbp+30h]
  __int64 v91; // [rsp+138h] [rbp+38h]
  const CHAR *v92; // [rsp+140h] [rbp+40h]
  int v93; // [rsp+148h] [rbp+48h]
  int v94; // [rsp+14Ch] [rbp+4Ch]
  const WCHAR *v95; // [rsp+150h] [rbp+50h]
  int v96; // [rsp+158h] [rbp+58h]
  int v97; // [rsp+15Ch] [rbp+5Ch]
  __int64 v98; // [rsp+160h] [rbp+60h]
  __int64 v99; // [rsp+168h] [rbp+68h]
  __int64 v100; // [rsp+170h] [rbp+70h]
  __int64 v101; // [rsp+178h] [rbp+78h]
  const CHAR *v102; // [rsp+180h] [rbp+80h]
  int v103; // [rsp+188h] [rbp+88h]
  int v104; // [rsp+18Ch] [rbp+8Ch]

  v24 = -1LL;
  v26 = *a22;
  if ( *a22 )
  {
    v27 = -1LL;
    do
      ++v27;
    while ( v26[v27] );
    v28 = v27 + 1;
  }
  else
  {
    v26 = pszBase;
    v28 = 1;
  }
  v103 = v28;
  v100 = a21;
  v98 = a20;
  v102 = v26;
  v104 = 0;
  v101 = 4LL;
  v29 = *a19;
  v99 = 4LL;
  if ( v29 )
  {
    v30 = -1LL;
    do
      ++v30;
    while ( v29[v30] );
    v31 = 2 * v30 + 2;
  }
  else
  {
    v29 = &word_1802A37D8;
    v31 = 2;
  }
  v96 = v31;
  v95 = v29;
  v97 = 0;
  v32 = *a18;
  if ( *a18 )
  {
    v33 = -1LL;
    do
      ++v33;
    while ( v32[v33] );
    v34 = v33 + 1;
  }
  else
  {
    v32 = pszBase;
    v34 = 1;
  }
  v93 = v34;
  v90 = a17;
  v92 = v32;
  v94 = 0;
  v91 = 4LL;
  v35 = *a16;
  if ( *a16 )
  {
    v36 = -1LL;
    do
      ++v36;
    while ( v35[v36] );
    v37 = 2 * v36 + 2;
  }
  else
  {
    v35 = &word_1802A37D8;
    v37 = 2;
  }
  v88 = v37;
  v87 = v35;
  v89 = 0;
  v38 = *a15;
  if ( *a15 )
  {
    v39 = -1LL;
    do
      ++v39;
    while ( v38[v39] );
    v40 = v39 + 1;
  }
  else
  {
    v38 = pszBase;
    v40 = 1;
  }
  v85 = v40;
  v82 = a14;
  v84 = v38;
  v86 = 0;
  v83 = 4LL;
  v41 = *a13;
  if ( *a13 )
  {
    v42 = -1LL;
    do
      ++v42;
    while ( v41[v42] );
    v43 = v42 + 1;
  }
  else
  {
    v41 = pszBase;
    v43 = 1;
  }
  v80 = v43;
  v77 = a12;
  v79 = v41;
  v81 = 0;
  v78 = 4LL;
  v44 = *a11;
  if ( *a11 )
  {
    v45 = -1LL;
    do
      ++v45;
    while ( v44[v45] );
    v46 = 2 * v45 + 2;
  }
  else
  {
    v44 = &word_1802A37D8;
    v46 = 2;
  }
  v75 = v46;
  v72 = a10;
  v74 = v44;
  v76 = 0;
  v73 = 4LL;
  v47 = *a9;
  if ( *a9 )
  {
    v48 = -1LL;
    do
      ++v48;
    while ( v47[v48] );
    v49 = v48 + 1;
  }
  else
  {
    v47 = pszBase;
    v49 = 1;
  }
  v70 = v49;
  v67 = a8;
  v69 = v47;
  v71 = 0;
  v68 = 4LL;
  v50 = *a7;
  if ( *a7 )
  {
    do
      ++v24;
    while ( v50[v24] );
    v51 = v24 + 1;
  }
  else
  {
    v50 = pszBase;
    v51 = 1;
  }
  v62 = a6;
  v60 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  v65 = v51;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData = *(unsigned __int16 **)(a1 + 8);
  v64 = v50;
  v66 = 0;
  v63 = 4LL;
  v61 = 8LL;
  v55 = *UserData;
  v58 = *(unsigned __int16 *)(a2 + 11);
  v57 = a2 + 11;
  v56 = 2;
  v59 = 1;
  return EventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, 0LL, 0x14u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
