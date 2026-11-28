/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$03@@U2@U2@U3@U3@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@44444AEBU?$_tlgWrapperByVal@$03@@445554@Z @ 0x18026D43C
 * Callers:
 *     ?DialogDismissed_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18027C980 (-DialogDismissed_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18027CE00 (-FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?OptionButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18027F640 (-OptionButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x180281850 (-TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CDC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const char **a6,
        const char **a7,
        const char **a8,
        const char **a9,
        const char **a10,
        const char **a11,
        __int64 a12,
        const char **a13,
        const char **a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        const char **a18)
{
  __int64 v19; // rdx
  const char *v20; // r8
  __int64 v21; // rax
  int v22; // eax
  const char *v23; // r8
  __int64 v24; // rax
  int v25; // eax
  const char *v26; // r8
  __int64 v27; // rax
  int v28; // eax
  const char *v29; // r8
  __int64 v30; // rax
  int v31; // eax
  const char *v32; // r8
  __int64 v33; // rax
  int v34; // eax
  const char *v35; // r8
  __int64 v36; // rax
  int v37; // eax
  const char *v38; // r8
  __int64 v39; // rax
  int v40; // eax
  const char *v41; // r8
  __int64 v42; // rax
  int v43; // eax
  const char *v44; // r8
  int v45; // edx
  _BYTE v47[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v48; // [rsp+50h] [rbp-B0h]
  __int64 v49; // [rsp+58h] [rbp-A8h]
  const char *v50; // [rsp+60h] [rbp-A0h]
  int v51; // [rsp+68h] [rbp-98h]
  int v52; // [rsp+6Ch] [rbp-94h]
  const char *v53; // [rsp+70h] [rbp-90h]
  int v54; // [rsp+78h] [rbp-88h]
  int v55; // [rsp+7Ch] [rbp-84h]
  const char *v56; // [rsp+80h] [rbp-80h]
  int v57; // [rsp+88h] [rbp-78h]
  int v58; // [rsp+8Ch] [rbp-74h]
  const char *v59; // [rsp+90h] [rbp-70h]
  int v60; // [rsp+98h] [rbp-68h]
  int v61; // [rsp+9Ch] [rbp-64h]
  const char *v62; // [rsp+A0h] [rbp-60h]
  int v63; // [rsp+A8h] [rbp-58h]
  int v64; // [rsp+ACh] [rbp-54h]
  const char *v65; // [rsp+B0h] [rbp-50h]
  int v66; // [rsp+B8h] [rbp-48h]
  int v67; // [rsp+BCh] [rbp-44h]
  __int64 v68; // [rsp+C0h] [rbp-40h]
  __int64 v69; // [rsp+C8h] [rbp-38h]
  const char *v70; // [rsp+D0h] [rbp-30h]
  int v71; // [rsp+D8h] [rbp-28h]
  int v72; // [rsp+DCh] [rbp-24h]
  const char *v73; // [rsp+E0h] [rbp-20h]
  int v74; // [rsp+E8h] [rbp-18h]
  int v75; // [rsp+ECh] [rbp-14h]
  __int64 v76; // [rsp+F0h] [rbp-10h]
  __int64 v77; // [rsp+F8h] [rbp-8h]
  __int64 v78; // [rsp+100h] [rbp+0h]
  __int64 v79; // [rsp+108h] [rbp+8h]
  __int64 v80; // [rsp+110h] [rbp+10h]
  __int64 v81; // [rsp+118h] [rbp+18h]
  const char *v82; // [rsp+120h] [rbp+20h]
  int v83; // [rsp+128h] [rbp+28h]
  int v84; // [rsp+12Ch] [rbp+2Ch]

  v19 = -1LL;
  v20 = *a18;
  if ( *a18 )
  {
    v21 = -1LL;
    do
      ++v21;
    while ( v20[v21] );
    v22 = v21 + 1;
  }
  else
  {
    v20 = &byte_180494117;
    v22 = 1;
  }
  v83 = v22;
  v80 = a17;
  v78 = a16;
  v76 = a15;
  v82 = v20;
  v84 = 0;
  v81 = 4LL;
  v23 = *a14;
  v79 = 4LL;
  v77 = 4LL;
  if ( v23 )
  {
    v24 = -1LL;
    do
      ++v24;
    while ( v23[v24] );
    v25 = v24 + 1;
  }
  else
  {
    v23 = &byte_180494117;
    v25 = 1;
  }
  v74 = v25;
  v73 = v23;
  v75 = 0;
  v26 = *a13;
  if ( *a13 )
  {
    v27 = -1LL;
    do
      ++v27;
    while ( v26[v27] );
    v28 = v27 + 1;
  }
  else
  {
    v26 = &byte_180494117;
    v28 = 1;
  }
  v71 = v28;
  v68 = a12;
  v70 = v26;
  v72 = 0;
  v69 = 4LL;
  v29 = *a11;
  if ( *a11 )
  {
    v30 = -1LL;
    do
      ++v30;
    while ( v29[v30] );
    v31 = v30 + 1;
  }
  else
  {
    v29 = &byte_180494117;
    v31 = 1;
  }
  v66 = v31;
  v65 = v29;
  v67 = 0;
  v32 = *a10;
  if ( *a10 )
  {
    v33 = -1LL;
    do
      ++v33;
    while ( v32[v33] );
    v34 = v33 + 1;
  }
  else
  {
    v32 = &byte_180494117;
    v34 = 1;
  }
  v63 = v34;
  v62 = v32;
  v64 = 0;
  v35 = *a9;
  if ( *a9 )
  {
    v36 = -1LL;
    do
      ++v36;
    while ( v35[v36] );
    v37 = v36 + 1;
  }
  else
  {
    v35 = &byte_180494117;
    v37 = 1;
  }
  v60 = v37;
  v59 = v35;
  v61 = 0;
  v38 = *a8;
  if ( *a8 )
  {
    v39 = -1LL;
    do
      ++v39;
    while ( v38[v39] );
    v40 = v39 + 1;
  }
  else
  {
    v38 = &byte_180494117;
    v40 = 1;
  }
  v57 = v40;
  v56 = v38;
  v58 = 0;
  v41 = *a7;
  if ( *a7 )
  {
    v42 = -1LL;
    do
      ++v42;
    while ( v41[v42] );
    v43 = v42 + 1;
  }
  else
  {
    v41 = &byte_180494117;
    v43 = 1;
  }
  v54 = v43;
  v53 = v41;
  v55 = 0;
  v44 = *a6;
  if ( *a6 )
  {
    do
      ++v19;
    while ( v44[v19] );
    v45 = v19 + 1;
  }
  else
  {
    v44 = &byte_180494117;
    v45 = 1;
  }
  v48 = a5;
  v50 = v44;
  v51 = v45;
  v52 = 0;
  v49 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 0x10u, (PEVENT_DATA_DESCRIPTOR)v47);
}
