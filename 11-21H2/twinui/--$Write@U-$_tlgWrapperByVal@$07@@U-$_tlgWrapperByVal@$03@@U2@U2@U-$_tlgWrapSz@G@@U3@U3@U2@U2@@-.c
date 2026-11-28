/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@G@@U3@U3@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapSz@G@@5544@Z @ 0x180258674
 * Callers:
 *     ?Stop@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXKPEBG00_N1@Z @ 0x1802698B8 (-Stop@SetDefaultProgramIndividual@OpenWithTelemetry@@QEAAXKPEBG00_N1@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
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
        __int64 a12,
        __int64 a13)
{
  __int64 v15; // rcx
  int v16; // r9d
  const WCHAR *v18; // rdx
  __int64 v19; // rax
  int v20; // r8d
  const WCHAR *v21; // rdx
  __int64 v22; // rax
  int v23; // r8d
  const WCHAR *v24; // rdx
  _BYTE v26[32]; // [rsp+30h] [rbp-B9h] BYREF
  __int64 v27; // [rsp+50h] [rbp-99h]
  __int64 v28; // [rsp+58h] [rbp-91h]
  __int64 v29; // [rsp+60h] [rbp-89h]
  __int64 v30; // [rsp+68h] [rbp-81h]
  __int64 v31; // [rsp+70h] [rbp-79h]
  __int64 v32; // [rsp+78h] [rbp-71h]
  __int64 v33; // [rsp+80h] [rbp-69h]
  __int64 v34; // [rsp+88h] [rbp-61h]
  const WCHAR *v35; // [rsp+90h] [rbp-59h]
  int v36; // [rsp+98h] [rbp-51h]
  int v37; // [rsp+9Ch] [rbp-4Dh]
  const WCHAR *v38; // [rsp+A0h] [rbp-49h]
  int v39; // [rsp+A8h] [rbp-41h]
  int v40; // [rsp+ACh] [rbp-3Dh]
  const WCHAR *v41; // [rsp+B0h] [rbp-39h]
  int v42; // [rsp+B8h] [rbp-31h]
  int v43; // [rsp+BCh] [rbp-2Dh]
  __int64 v44; // [rsp+C0h] [rbp-29h]
  __int64 v45; // [rsp+C8h] [rbp-21h]
  __int64 v46; // [rsp+D0h] [rbp-19h]
  __int64 v47; // [rsp+D8h] [rbp-11h]

  v46 = a13;
  v44 = a12;
  v15 = -1LL;
  v16 = 2;
  v47 = 4LL;
  v45 = 4LL;
  v18 = *a11;
  if ( *a11 )
  {
    v19 = -1LL;
    do
      ++v19;
    while ( v18[v19] );
    v20 = 2 * v19 + 2;
  }
  else
  {
    v18 = &pszDefault;
    v20 = 2;
  }
  v41 = v18;
  v42 = v20;
  v43 = 0;
  v21 = *a10;
  if ( *a10 )
  {
    v22 = -1LL;
    do
      ++v22;
    while ( v21[v22] );
    v23 = 2 * v22 + 2;
  }
  else
  {
    v21 = &pszDefault;
    v23 = 2;
  }
  v38 = v21;
  v39 = v23;
  v40 = 0;
  v24 = *a9;
  if ( *a9 )
  {
    do
      ++v15;
    while ( v24[v15] );
    v16 = 2 * v15 + 2;
  }
  else
  {
    v24 = &pszDefault;
  }
  v33 = a8;
  v31 = a7;
  v29 = a6;
  v27 = a5;
  v35 = v24;
  v36 = v16;
  v37 = 0;
  v34 = 4LL;
  v32 = 4LL;
  v30 = 4LL;
  v28 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)v26);
}
