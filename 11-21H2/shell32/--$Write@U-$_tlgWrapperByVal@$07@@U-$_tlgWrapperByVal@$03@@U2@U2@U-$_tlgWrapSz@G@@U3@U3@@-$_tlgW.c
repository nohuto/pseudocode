/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@G@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapSz@G@@55@Z @ 0x180464B48
 * Callers:
 *     ?Stop@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXKPEBG00@Z @ 0x180466CD8 (-Stop@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXKPEBG00@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800689DC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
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
        const WCHAR **a11)
{
  __int64 v13; // rcx
  int v15; // r9d
  const WCHAR *v16; // rdx
  __int64 v17; // rax
  int v18; // r8d
  const WCHAR *v19; // rdx
  __int64 v20; // rax
  int v21; // r8d
  const WCHAR *v22; // rdx
  _BYTE v24[32]; // [rsp+30h] [rbp-91h] BYREF
  __int64 v25; // [rsp+50h] [rbp-71h]
  __int64 v26; // [rsp+58h] [rbp-69h]
  __int64 v27; // [rsp+60h] [rbp-61h]
  __int64 v28; // [rsp+68h] [rbp-59h]
  __int64 v29; // [rsp+70h] [rbp-51h]
  __int64 v30; // [rsp+78h] [rbp-49h]
  __int64 v31; // [rsp+80h] [rbp-41h]
  __int64 v32; // [rsp+88h] [rbp-39h]
  const WCHAR *v33; // [rsp+90h] [rbp-31h]
  int v34; // [rsp+98h] [rbp-29h]
  int v35; // [rsp+9Ch] [rbp-25h]
  const WCHAR *v36; // [rsp+A0h] [rbp-21h]
  int v37; // [rsp+A8h] [rbp-19h]
  int v38; // [rsp+ACh] [rbp-15h]
  const WCHAR *v39; // [rsp+B0h] [rbp-11h]
  int v40; // [rsp+B8h] [rbp-9h]
  int v41; // [rsp+BCh] [rbp-5h]

  v13 = -1LL;
  v15 = 2;
  v16 = *a11;
  if ( *a11 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( v16[v17] );
    v18 = 2 * v17 + 2;
  }
  else
  {
    v16 = &pszStart;
    v18 = 2;
  }
  v39 = v16;
  v40 = v18;
  v41 = 0;
  v19 = *a10;
  if ( *a10 )
  {
    v20 = -1LL;
    do
      ++v20;
    while ( v19[v20] );
    v21 = 2 * v20 + 2;
  }
  else
  {
    v19 = &pszStart;
    v21 = 2;
  }
  v36 = v19;
  v37 = v21;
  v38 = 0;
  v22 = *a9;
  if ( *a9 )
  {
    do
      ++v13;
    while ( v22[v13] );
    v15 = 2 * v13 + 2;
  }
  else
  {
    v22 = &pszStart;
  }
  v31 = a8;
  v29 = a7;
  v27 = a6;
  v25 = a5;
  v33 = v22;
  v34 = v15;
  v35 = 0;
  v32 = 4LL;
  v30 = 4LL;
  v28 = 4LL;
  v26 = 8LL;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, 0LL, 9u, (PEVENT_DATA_DESCRIPTOR)v24);
}
