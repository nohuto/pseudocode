/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@U2@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3444AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@4@Z @ 0x18005C7C8
 * Callers:
 *     ?StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QEAAXHHIPEBG_NI@Z @ 0x18005C658 (-StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QEAAXHHIPEBG_NI@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CDC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        const WCHAR **a11,
        __int64 a12,
        __int64 a13)
{
  const WCHAR *v15; // rcx
  int v16; // edx
  __int64 v18; // rax
  _BYTE v19[32]; // [rsp+30h] [rbp-B9h] BYREF
  __int64 v20; // [rsp+50h] [rbp-99h]
  __int64 v21; // [rsp+58h] [rbp-91h]
  __int64 v22; // [rsp+60h] [rbp-89h]
  __int64 v23; // [rsp+68h] [rbp-81h]
  __int64 v24; // [rsp+70h] [rbp-79h]
  __int64 v25; // [rsp+78h] [rbp-71h]
  __int64 v26; // [rsp+80h] [rbp-69h]
  __int64 v27; // [rsp+88h] [rbp-61h]
  __int64 v28; // [rsp+90h] [rbp-59h]
  __int64 v29; // [rsp+98h] [rbp-51h]
  __int64 v30; // [rsp+A0h] [rbp-49h]
  __int64 v31; // [rsp+A8h] [rbp-41h]
  const WCHAR *v32; // [rsp+B0h] [rbp-39h]
  int v33; // [rsp+B8h] [rbp-31h]
  int v34; // [rsp+BCh] [rbp-2Dh]
  __int64 v35; // [rsp+C0h] [rbp-29h]
  __int64 v36; // [rsp+C8h] [rbp-21h]
  __int64 v37; // [rsp+D0h] [rbp-19h]
  __int64 v38; // [rsp+D8h] [rbp-11h]

  v37 = a13;
  v35 = a12;
  v38 = 4LL;
  v36 = 1LL;
  v15 = *a11;
  if ( *a11 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( v15[v18] );
    v16 = 2 * v18 + 2;
  }
  else
  {
    v15 = &pszDefault;
    v16 = 2;
  }
  v30 = a10;
  v28 = a9;
  v26 = a8;
  v24 = a7;
  v22 = a6;
  v20 = a5;
  v32 = v15;
  v33 = v16;
  v34 = 0;
  v31 = 4LL;
  v29 = 4LL;
  v27 = 4LL;
  v25 = 8LL;
  v23 = 4LL;
  v21 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, a4, 0xBu, (PEVENT_DATA_DESCRIPTOR)v19);
}
