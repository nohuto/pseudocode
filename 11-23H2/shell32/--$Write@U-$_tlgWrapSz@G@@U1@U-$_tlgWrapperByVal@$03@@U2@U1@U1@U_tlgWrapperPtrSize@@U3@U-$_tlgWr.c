/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U_tlgWrapperPtrSize@@U3@U?$_tlgWrapperArray@$03@@U1@U1@U3@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@433AEBU_tlgWrapperPtrSize@@5AEBU?$_tlgWrapperArray@$03@@33556@Z @ 0x1800B7EEC
 * Callers:
 *     ?LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@0PEBG1_N2@Z @ 0x1800B6F4C (-LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@0PEBG1_N2.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18007C3F8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        const WCHAR **a6,
        __int64 a7,
        __int64 a8,
        const WCHAR **a9,
        const WCHAR **a10,
        __int64 *a11,
        __int64 *a12,
        __int64 *a13,
        const WCHAR **a14,
        const WCHAR **a15,
        __int64 *a16,
        __int64 *a17,
        __int64 *a18)
{
  __int64 v20; // rdx
  int v21; // r8d
  const WCHAR *v22; // rcx
  __int64 v23; // rax
  int v24; // r9d
  const WCHAR *v25; // rcx
  __int64 v26; // rax
  int v27; // r9d
  const WCHAR *v28; // rcx
  __int64 v29; // rax
  int v30; // r9d
  const WCHAR *v31; // rcx
  __int64 v32; // rax
  int v33; // r9d
  const WCHAR *v34; // rcx
  __int64 v35; // rax
  int v36; // r9d
  const WCHAR *v37; // rcx
  _BYTE v39[32]; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v40; // [rsp+50h] [rbp-B0h]
  int v41; // [rsp+58h] [rbp-A8h]
  int v42; // [rsp+5Ch] [rbp-A4h]
  const WCHAR *v43; // [rsp+60h] [rbp-A0h]
  int v44; // [rsp+68h] [rbp-98h]
  int v45; // [rsp+6Ch] [rbp-94h]
  __int64 v46; // [rsp+70h] [rbp-90h]
  __int64 v47; // [rsp+78h] [rbp-88h]
  __int64 v48; // [rsp+80h] [rbp-80h]
  __int64 v49; // [rsp+88h] [rbp-78h]
  const WCHAR *v50; // [rsp+90h] [rbp-70h]
  int v51; // [rsp+98h] [rbp-68h]
  int v52; // [rsp+9Ch] [rbp-64h]
  const WCHAR *v53; // [rsp+A0h] [rbp-60h]
  int v54; // [rsp+A8h] [rbp-58h]
  int v55; // [rsp+ACh] [rbp-54h]
  __int64 v56; // [rsp+B0h] [rbp-50h]
  int v57; // [rsp+B8h] [rbp-48h]
  int v58; // [rsp+BCh] [rbp-44h]
  __int64 v59; // [rsp+C0h] [rbp-40h]
  int v60; // [rsp+C8h] [rbp-38h]
  int v61; // [rsp+CCh] [rbp-34h]
  __int64 *v62; // [rsp+D0h] [rbp-30h]
  __int64 v63; // [rsp+D8h] [rbp-28h]
  __int64 v64; // [rsp+E0h] [rbp-20h]
  int v65; // [rsp+E8h] [rbp-18h]
  int v66; // [rsp+ECh] [rbp-14h]
  const WCHAR *v67; // [rsp+F0h] [rbp-10h]
  int v68; // [rsp+F8h] [rbp-8h]
  int v69; // [rsp+FCh] [rbp-4h]
  const WCHAR *v70; // [rsp+100h] [rbp+0h]
  int v71; // [rsp+108h] [rbp+8h]
  int v72; // [rsp+10Ch] [rbp+Ch]
  __int64 v73; // [rsp+110h] [rbp+10h]
  int v74; // [rsp+118h] [rbp+18h]
  int v75; // [rsp+11Ch] [rbp+1Ch]
  __int64 v76; // [rsp+120h] [rbp+20h]
  int v77; // [rsp+128h] [rbp+28h]
  int v78; // [rsp+12Ch] [rbp+2Ch]
  __int64 *v79; // [rsp+130h] [rbp+30h]
  __int64 v80; // [rsp+138h] [rbp+38h]
  __int64 v81; // [rsp+140h] [rbp+40h]
  int v82; // [rsp+148h] [rbp+48h]
  int v83; // [rsp+14Ch] [rbp+4Ch]

  v83 = 0;
  v20 = -1LL;
  v78 = 0;
  v75 = 0;
  v21 = 2;
  v81 = *a18;
  v82 = 4 * *((unsigned __int16 *)a18 + 4);
  v79 = a18 + 1;
  v80 = 2LL;
  v76 = *a17;
  v77 = *((_DWORD *)a17 + 2);
  v73 = *a16;
  v74 = *((_DWORD *)a16 + 2);
  v22 = *a15;
  if ( *a15 )
  {
    v23 = -1LL;
    do
      ++v23;
    while ( v22[v23] );
    v24 = 2 * v23 + 2;
  }
  else
  {
    v22 = &pszStart;
    v24 = 2;
  }
  v70 = v22;
  v71 = v24;
  v72 = 0;
  v25 = *a14;
  if ( *a14 )
  {
    v26 = -1LL;
    do
      ++v26;
    while ( v25[v26] );
    v27 = 2 * v26 + 2;
  }
  else
  {
    v25 = &pszStart;
    v27 = 2;
  }
  v67 = v25;
  v68 = v27;
  v69 = 0;
  v63 = 2LL;
  v64 = *a13;
  v65 = 4 * *((unsigned __int16 *)a13 + 4);
  v62 = a13 + 1;
  v66 = 0;
  v61 = 0;
  v58 = 0;
  v59 = *a12;
  v60 = *((_DWORD *)a12 + 2);
  v56 = *a11;
  v57 = *((_DWORD *)a11 + 2);
  v28 = *a10;
  if ( *a10 )
  {
    v29 = -1LL;
    do
      ++v29;
    while ( v28[v29] );
    v30 = 2 * v29 + 2;
  }
  else
  {
    v28 = &pszStart;
    v30 = 2;
  }
  v53 = v28;
  v54 = v30;
  v55 = 0;
  v31 = *a9;
  if ( *a9 )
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
  v48 = a8;
  v46 = a7;
  v50 = v31;
  v51 = v33;
  v52 = 0;
  v34 = *a6;
  v49 = 4LL;
  v47 = 4LL;
  if ( v34 )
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
  v43 = v34;
  v44 = v36;
  v45 = 0;
  v37 = *a5;
  if ( *a5 )
  {
    do
      ++v20;
    while ( v37[v20] );
    v21 = 2 * v20 + 2;
  }
  else
  {
    v37 = &pszStart;
  }
  v40 = v37;
  v41 = v21;
  v42 = 0;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0LL, 0LL, 0x12u, (PEVENT_DATA_DESCRIPTOR)v39);
}
