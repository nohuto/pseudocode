/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U3@U2@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@5444AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180338BF0
 * Callers:
 *     ?Stop@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXPEBG0JJJ_N@Z @ 0x180118310 (-Stop@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXPEBG0JJJ_N@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18007C3F8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        const WCHAR **a8,
        const WCHAR **a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v15; // rcx
  int v16; // r9d
  const WCHAR *v18; // rdx
  __int64 v19; // rax
  int v20; // r8d
  const WCHAR *v21; // rdx
  _BYTE v23[32]; // [rsp+30h] [rbp-B9h] BYREF
  __int64 v24; // [rsp+50h] [rbp-99h]
  __int64 v25; // [rsp+58h] [rbp-91h]
  __int64 v26; // [rsp+60h] [rbp-89h]
  __int64 v27; // [rsp+68h] [rbp-81h]
  __int64 v28; // [rsp+70h] [rbp-79h]
  __int64 v29; // [rsp+78h] [rbp-71h]
  const WCHAR *v30; // [rsp+80h] [rbp-69h]
  int v31; // [rsp+88h] [rbp-61h]
  int v32; // [rsp+8Ch] [rbp-5Dh]
  const WCHAR *v33; // [rsp+90h] [rbp-59h]
  int v34; // [rsp+98h] [rbp-51h]
  int v35; // [rsp+9Ch] [rbp-4Dh]
  __int64 v36; // [rsp+A0h] [rbp-49h]
  __int64 v37; // [rsp+A8h] [rbp-41h]
  __int64 v38; // [rsp+B0h] [rbp-39h]
  __int64 v39; // [rsp+B8h] [rbp-31h]
  __int64 v40; // [rsp+C0h] [rbp-29h]
  __int64 v41; // [rsp+C8h] [rbp-21h]
  __int64 v42; // [rsp+D0h] [rbp-19h]
  __int64 v43; // [rsp+D8h] [rbp-11h]

  v42 = a13;
  v40 = a12;
  v15 = -1LL;
  v16 = 2;
  v38 = a11;
  v36 = a10;
  v43 = 1LL;
  v41 = 4LL;
  v39 = 4LL;
  v18 = *a9;
  v37 = 4LL;
  if ( v18 )
  {
    v19 = -1LL;
    do
      ++v19;
    while ( v18[v19] );
    v20 = 2 * v19 + 2;
  }
  else
  {
    v18 = &pszStart;
    v20 = 2;
  }
  v33 = v18;
  v34 = v20;
  v35 = 0;
  v21 = *a8;
  if ( *a8 )
  {
    do
      ++v15;
    while ( v21[v15] );
    v16 = 2 * v15 + 2;
  }
  else
  {
    v21 = &pszStart;
  }
  v28 = a7;
  v26 = a6;
  v24 = a5;
  v30 = v21;
  v31 = v16;
  v32 = 0;
  v29 = 4LL;
  v27 = 4LL;
  v25 = 8LL;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)v23);
}
