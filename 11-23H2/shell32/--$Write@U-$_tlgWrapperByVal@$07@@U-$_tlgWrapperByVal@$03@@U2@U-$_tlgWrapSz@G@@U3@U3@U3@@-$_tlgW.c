/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@555@Z @ 0x180348DE4
 * Callers:
 *     ?Stop@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x18034C7CC (-Stop@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG000@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18007C3F8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        const WCHAR **a8,
        const WCHAR **a9,
        const WCHAR **a10,
        const WCHAR **a11)
{
  __int64 v13; // rcx
  int v15; // r8d
  const WCHAR *v16; // rdx
  __int64 v17; // rax
  int v18; // r9d
  const WCHAR *v19; // rdx
  __int64 v20; // rax
  int v21; // r9d
  const WCHAR *v22; // rdx
  __int64 v23; // rax
  int v24; // r9d
  const WCHAR *v25; // rdx
  _BYTE v27[32]; // [rsp+30h] [rbp-91h] BYREF
  __int64 v28; // [rsp+50h] [rbp-71h]
  __int64 v29; // [rsp+58h] [rbp-69h]
  __int64 v30; // [rsp+60h] [rbp-61h]
  __int64 v31; // [rsp+68h] [rbp-59h]
  __int64 v32; // [rsp+70h] [rbp-51h]
  __int64 v33; // [rsp+78h] [rbp-49h]
  const WCHAR *v34; // [rsp+80h] [rbp-41h]
  int v35; // [rsp+88h] [rbp-39h]
  int v36; // [rsp+8Ch] [rbp-35h]
  const WCHAR *v37; // [rsp+90h] [rbp-31h]
  int v38; // [rsp+98h] [rbp-29h]
  int v39; // [rsp+9Ch] [rbp-25h]
  const WCHAR *v40; // [rsp+A0h] [rbp-21h]
  int v41; // [rsp+A8h] [rbp-19h]
  int v42; // [rsp+ACh] [rbp-15h]
  const WCHAR *v43; // [rsp+B0h] [rbp-11h]
  int v44; // [rsp+B8h] [rbp-9h]
  int v45; // [rsp+BCh] [rbp-5h]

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
  v43 = v16;
  v44 = v18;
  v45 = 0;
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
  v40 = v19;
  v41 = v21;
  v42 = 0;
  v22 = *a9;
  if ( *a9 )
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
  v37 = v22;
  v38 = v24;
  v39 = 0;
  v25 = *a8;
  if ( *a8 )
  {
    do
      ++v13;
    while ( v25[v13] );
    v15 = 2 * v13 + 2;
  }
  else
  {
    v25 = &pszStart;
  }
  v32 = a7;
  v30 = a6;
  v28 = a5;
  v34 = v25;
  v35 = v15;
  v36 = 0;
  v33 = 4LL;
  v31 = 4LL;
  v29 = 8LL;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, 0LL, 9u, (PEVENT_DATA_DESCRIPTOR)v27);
}
