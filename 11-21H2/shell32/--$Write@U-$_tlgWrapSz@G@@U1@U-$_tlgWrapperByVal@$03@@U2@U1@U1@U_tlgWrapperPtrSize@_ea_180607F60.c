/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U_tlgWrapperPtrSize@@U3@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@433AEBU_tlgWrapperPtrSize@@5AEBU?$_tlgWrapperArray@$03@@@Z @ 0x180607F60
 * Callers:
 *     ?LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@0PEBG1_N2@Z @ 0x1800B27EC (-LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@0PEBG1_N2.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800689DC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>>(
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
        __int64 *a13)
{
  int v15; // r8d
  __int64 v16; // rcx
  const WCHAR *v17; // rdx
  __int64 v18; // rax
  int v19; // r9d
  const WCHAR *v20; // rdx
  __int64 v21; // rax
  int v22; // r9d
  const WCHAR *v23; // rdx
  __int64 v24; // rax
  int v25; // r9d
  const WCHAR *v26; // rdx
  _BYTE v28[32]; // [rsp+30h] [rbp-C1h] BYREF
  const WCHAR *v29; // [rsp+50h] [rbp-A1h]
  int v30; // [rsp+58h] [rbp-99h]
  int v31; // [rsp+5Ch] [rbp-95h]
  const WCHAR *v32; // [rsp+60h] [rbp-91h]
  int v33; // [rsp+68h] [rbp-89h]
  int v34; // [rsp+6Ch] [rbp-85h]
  __int64 v35; // [rsp+70h] [rbp-81h]
  __int64 v36; // [rsp+78h] [rbp-79h]
  __int64 v37; // [rsp+80h] [rbp-71h]
  __int64 v38; // [rsp+88h] [rbp-69h]
  const WCHAR *v39; // [rsp+90h] [rbp-61h]
  int v40; // [rsp+98h] [rbp-59h]
  int v41; // [rsp+9Ch] [rbp-55h]
  const WCHAR *v42; // [rsp+A0h] [rbp-51h]
  int v43; // [rsp+A8h] [rbp-49h]
  int v44; // [rsp+ACh] [rbp-45h]
  __int64 v45; // [rsp+B0h] [rbp-41h]
  int v46; // [rsp+B8h] [rbp-39h]
  int v47; // [rsp+BCh] [rbp-35h]
  __int64 v48; // [rsp+C0h] [rbp-31h]
  int v49; // [rsp+C8h] [rbp-29h]
  int v50; // [rsp+CCh] [rbp-25h]
  __int64 *v51; // [rsp+D0h] [rbp-21h]
  __int64 v52; // [rsp+D8h] [rbp-19h]
  __int64 v53; // [rsp+E0h] [rbp-11h]
  int v54; // [rsp+E8h] [rbp-9h]
  int v55; // [rsp+ECh] [rbp-5h]

  v15 = 2;
  v55 = 0;
  v52 = 2LL;
  v50 = 0;
  v53 = *a13;
  v54 = 4 * *((unsigned __int16 *)a13 + 4);
  v51 = a13 + 1;
  v47 = 0;
  v48 = *a12;
  v49 = *((_DWORD *)a12 + 2);
  v45 = *a11;
  v16 = -1LL;
  v46 = *((_DWORD *)a11 + 2);
  v17 = *a10;
  if ( *a10 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( v17[v18] );
    v19 = 2 * v18 + 2;
  }
  else
  {
    v17 = &pszStart;
    v19 = 2;
  }
  v42 = v17;
  v43 = v19;
  v44 = 0;
  v20 = *a9;
  if ( *a9 )
  {
    v21 = -1LL;
    do
      ++v21;
    while ( v20[v21] );
    v22 = 2 * v21 + 2;
  }
  else
  {
    v20 = &pszStart;
    v22 = 2;
  }
  v37 = a8;
  v35 = a7;
  v39 = v20;
  v40 = v22;
  v41 = 0;
  v23 = *a6;
  v38 = 4LL;
  v36 = 4LL;
  if ( v23 )
  {
    v24 = -1LL;
    do
      ++v24;
    while ( v23[v24] );
    v25 = 2 * v24 + 2;
  }
  else
  {
    v23 = &pszStart;
    v25 = 2;
  }
  v32 = v23;
  v33 = v25;
  v34 = 0;
  v26 = *a5;
  if ( *a5 )
  {
    do
      ++v16;
    while ( v26[v16] );
    v15 = 2 * v16 + 2;
  }
  else
  {
    v26 = &pszStart;
  }
  v29 = v26;
  v30 = v15;
  v31 = 0;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0LL, 0LL, 0xCu, (PEVENT_DATA_DESCRIPTOR)v28);
}
