/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@G@@U3@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapSz@G@@554@Z @ 0x180348C80
 * Callers:
 *     ?Stop@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXKPEBG00_N@Z @ 0x18034CAB0 (-Stop@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXKPEBG00_N@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18007C3F8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const WCHAR **a9,
        const WCHAR **a10,
        const WCHAR **a11,
        __int64 a12)
{
  __int64 v14; // rcx
  int v16; // r9d
  const WCHAR *v17; // rdx
  __int64 v18; // rax
  int v19; // r8d
  const WCHAR *v20; // rdx
  __int64 v21; // rax
  int v22; // r8d
  const WCHAR *v23; // rdx
  _BYTE v25[32]; // [rsp+30h] [rbp-A9h] BYREF
  __int64 v26; // [rsp+50h] [rbp-89h]
  __int64 v27; // [rsp+58h] [rbp-81h]
  __int64 v28; // [rsp+60h] [rbp-79h]
  __int64 v29; // [rsp+68h] [rbp-71h]
  __int64 v30; // [rsp+70h] [rbp-69h]
  __int64 v31; // [rsp+78h] [rbp-61h]
  __int64 v32; // [rsp+80h] [rbp-59h]
  __int64 v33; // [rsp+88h] [rbp-51h]
  const WCHAR *v34; // [rsp+90h] [rbp-49h]
  int v35; // [rsp+98h] [rbp-41h]
  int v36; // [rsp+9Ch] [rbp-3Dh]
  const WCHAR *v37; // [rsp+A0h] [rbp-39h]
  int v38; // [rsp+A8h] [rbp-31h]
  int v39; // [rsp+ACh] [rbp-2Dh]
  const WCHAR *v40; // [rsp+B0h] [rbp-29h]
  int v41; // [rsp+B8h] [rbp-21h]
  int v42; // [rsp+BCh] [rbp-1Dh]
  __int64 v43; // [rsp+C0h] [rbp-19h]
  __int64 v44; // [rsp+C8h] [rbp-11h]

  v43 = a12;
  v14 = -1LL;
  v44 = 4LL;
  v16 = 2;
  v17 = *a11;
  if ( *a11 )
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
  v40 = v17;
  v41 = v19;
  v42 = 0;
  v20 = *a10;
  if ( *a10 )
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
  v37 = v20;
  v38 = v22;
  v39 = 0;
  v23 = *a9;
  if ( *a9 )
  {
    do
      ++v14;
    while ( v23[v14] );
    v16 = 2 * v14 + 2;
  }
  else
  {
    v23 = &pszStart;
  }
  v32 = a8;
  v30 = a7;
  v28 = a6;
  v26 = a5;
  v34 = v23;
  v35 = v16;
  v36 = 0;
  v33 = 4LL;
  v31 = 4LL;
  v29 = 4LL;
  v27 = 8LL;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)v25);
}
