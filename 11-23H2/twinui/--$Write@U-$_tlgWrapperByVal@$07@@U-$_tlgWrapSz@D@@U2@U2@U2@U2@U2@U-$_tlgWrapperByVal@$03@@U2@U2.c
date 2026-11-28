/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$03@@U2@U2@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@44444AEBU?$_tlgWrapperByVal@$03@@4454@Z @ 0x18026D1E4
 * Callers:
 *     ?DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18027CB34 (-DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CDC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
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
        const char **a16)
{
  __int64 v17; // rdx
  const char *v18; // r8
  __int64 v19; // rax
  int v20; // eax
  const char *v21; // r8
  __int64 v22; // rax
  int v23; // eax
  const char *v24; // r8
  __int64 v25; // rax
  int v26; // eax
  const char *v27; // r8
  __int64 v28; // rax
  int v29; // eax
  const char *v30; // r8
  __int64 v31; // rax
  int v32; // eax
  const char *v33; // r8
  __int64 v34; // rax
  int v35; // eax
  const char *v36; // r8
  __int64 v37; // rax
  int v38; // eax
  const char *v39; // r8
  __int64 v40; // rax
  int v41; // eax
  const char *v42; // r8
  int v43; // edx
  _BYTE v45[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v46; // [rsp+50h] [rbp-B0h]
  __int64 v47; // [rsp+58h] [rbp-A8h]
  const char *v48; // [rsp+60h] [rbp-A0h]
  int v49; // [rsp+68h] [rbp-98h]
  int v50; // [rsp+6Ch] [rbp-94h]
  const char *v51; // [rsp+70h] [rbp-90h]
  int v52; // [rsp+78h] [rbp-88h]
  int v53; // [rsp+7Ch] [rbp-84h]
  const char *v54; // [rsp+80h] [rbp-80h]
  int v55; // [rsp+88h] [rbp-78h]
  int v56; // [rsp+8Ch] [rbp-74h]
  const char *v57; // [rsp+90h] [rbp-70h]
  int v58; // [rsp+98h] [rbp-68h]
  int v59; // [rsp+9Ch] [rbp-64h]
  const char *v60; // [rsp+A0h] [rbp-60h]
  int v61; // [rsp+A8h] [rbp-58h]
  int v62; // [rsp+ACh] [rbp-54h]
  const char *v63; // [rsp+B0h] [rbp-50h]
  int v64; // [rsp+B8h] [rbp-48h]
  int v65; // [rsp+BCh] [rbp-44h]
  __int64 v66; // [rsp+C0h] [rbp-40h]
  __int64 v67; // [rsp+C8h] [rbp-38h]
  const char *v68; // [rsp+D0h] [rbp-30h]
  int v69; // [rsp+D8h] [rbp-28h]
  int v70; // [rsp+DCh] [rbp-24h]
  const char *v71; // [rsp+E0h] [rbp-20h]
  int v72; // [rsp+E8h] [rbp-18h]
  int v73; // [rsp+ECh] [rbp-14h]
  __int64 v74; // [rsp+F0h] [rbp-10h]
  __int64 v75; // [rsp+F8h] [rbp-8h]
  const char *v76; // [rsp+100h] [rbp+0h]
  int v77; // [rsp+108h] [rbp+8h]
  int v78; // [rsp+10Ch] [rbp+Ch]

  v17 = -1LL;
  v18 = *a16;
  if ( *a16 )
  {
    v19 = -1LL;
    do
      ++v19;
    while ( v18[v19] );
    v20 = v19 + 1;
  }
  else
  {
    v18 = &byte_180494117;
    v20 = 1;
  }
  v77 = v20;
  v74 = a15;
  v76 = v18;
  v78 = 0;
  v75 = 4LL;
  v21 = *a14;
  if ( *a14 )
  {
    v22 = -1LL;
    do
      ++v22;
    while ( v21[v22] );
    v23 = v22 + 1;
  }
  else
  {
    v21 = &byte_180494117;
    v23 = 1;
  }
  v72 = v23;
  v71 = v21;
  v73 = 0;
  v24 = *a13;
  if ( *a13 )
  {
    v25 = -1LL;
    do
      ++v25;
    while ( v24[v25] );
    v26 = v25 + 1;
  }
  else
  {
    v24 = &byte_180494117;
    v26 = 1;
  }
  v69 = v26;
  v66 = a12;
  v68 = v24;
  v70 = 0;
  v67 = 4LL;
  v27 = *a11;
  if ( *a11 )
  {
    v28 = -1LL;
    do
      ++v28;
    while ( v27[v28] );
    v29 = v28 + 1;
  }
  else
  {
    v27 = &byte_180494117;
    v29 = 1;
  }
  v64 = v29;
  v63 = v27;
  v65 = 0;
  v30 = *a10;
  if ( *a10 )
  {
    v31 = -1LL;
    do
      ++v31;
    while ( v30[v31] );
    v32 = v31 + 1;
  }
  else
  {
    v30 = &byte_180494117;
    v32 = 1;
  }
  v61 = v32;
  v60 = v30;
  v62 = 0;
  v33 = *a9;
  if ( *a9 )
  {
    v34 = -1LL;
    do
      ++v34;
    while ( v33[v34] );
    v35 = v34 + 1;
  }
  else
  {
    v33 = &byte_180494117;
    v35 = 1;
  }
  v58 = v35;
  v57 = v33;
  v59 = 0;
  v36 = *a8;
  if ( *a8 )
  {
    v37 = -1LL;
    do
      ++v37;
    while ( v36[v37] );
    v38 = v37 + 1;
  }
  else
  {
    v36 = &byte_180494117;
    v38 = 1;
  }
  v55 = v38;
  v54 = v36;
  v56 = 0;
  v39 = *a7;
  if ( *a7 )
  {
    v40 = -1LL;
    do
      ++v40;
    while ( v39[v40] );
    v41 = v40 + 1;
  }
  else
  {
    v39 = &byte_180494117;
    v41 = 1;
  }
  v52 = v41;
  v51 = v39;
  v53 = 0;
  v42 = *a6;
  if ( *a6 )
  {
    do
      ++v17;
    while ( v42[v17] );
    v43 = v17 + 1;
  }
  else
  {
    v42 = &byte_180494117;
    v43 = 1;
  }
  v46 = a5;
  v48 = v42;
  v49 = v43;
  v50 = 0;
  v47 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 0xEu, (PEVENT_DATA_DESCRIPTOR)v45);
}
