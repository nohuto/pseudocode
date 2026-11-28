/*
 * XREFs of ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U3@U_tlgWrapperPtrSize@@U5@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@5AEBU_tlgWrapperPtrSize@@777@Z @ 0x180009FC8
 * Callers:
 *     ?LogDerivedEventInfo@DerivedTelemetryEventDef@Diagnostics@Microsoft@@AEBAXAEBVAsimovSyntheticEvent@23@@Z @ 0x180258850 (-LogDerivedEventInfo@DerivedTelemetryEventDef@Diagnostics@Microsoft@@AEBAXAEBVAsimovSyntheticEve.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800C08A0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        const WCHAR **a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 *a12,
        __int64 *a13,
        __int64 *a14)
{
  int v15; // r9d
  __int64 v16; // rcx
  const WCHAR *v17; // rdx
  __int64 v18; // rax
  int v19; // r8d
  const WCHAR *v20; // rdx
  _BYTE v22[32]; // [rsp+30h] [rbp-C9h] BYREF
  const WCHAR *v23; // [rsp+50h] [rbp-A9h]
  int v24; // [rsp+58h] [rbp-A1h]
  int v25; // [rsp+5Ch] [rbp-9Dh]
  const WCHAR *v26; // [rsp+60h] [rbp-99h]
  int v27; // [rsp+68h] [rbp-91h]
  int v28; // [rsp+6Ch] [rbp-8Dh]
  __int64 v29; // [rsp+70h] [rbp-89h]
  __int64 v30; // [rsp+78h] [rbp-81h]
  __int64 v31; // [rsp+80h] [rbp-79h]
  __int64 v32; // [rsp+88h] [rbp-71h]
  __int64 v33; // [rsp+90h] [rbp-69h]
  __int64 v34; // [rsp+98h] [rbp-61h]
  __int64 v35; // [rsp+A0h] [rbp-59h]
  __int64 v36; // [rsp+A8h] [rbp-51h]
  __int64 v37; // [rsp+B0h] [rbp-49h]
  int v38; // [rsp+B8h] [rbp-41h]
  int v39; // [rsp+BCh] [rbp-3Dh]
  __int64 v40; // [rsp+C0h] [rbp-39h]
  int v41; // [rsp+C8h] [rbp-31h]
  int v42; // [rsp+CCh] [rbp-2Dh]
  __int64 v43; // [rsp+D0h] [rbp-29h]
  int v44; // [rsp+D8h] [rbp-21h]
  int v45; // [rsp+DCh] [rbp-1Dh]
  __int64 v46; // [rsp+E0h] [rbp-19h]
  int v47; // [rsp+E8h] [rbp-11h]
  int v48; // [rsp+ECh] [rbp-Dh]

  v48 = 0;
  v45 = 0;
  v42 = 0;
  v15 = 2;
  v46 = *a14;
  v47 = *((_DWORD *)a14 + 2);
  v39 = 0;
  v36 = 1LL;
  v43 = *a13;
  v44 = *((_DWORD *)a13 + 2);
  v34 = 8LL;
  v32 = 1LL;
  v40 = *a12;
  v41 = *((_DWORD *)a12 + 2);
  v30 = 4LL;
  v37 = *a11;
  v16 = -1LL;
  v38 = *((_DWORD *)a11 + 2);
  v35 = a10;
  v33 = a9;
  v31 = a8;
  v29 = a7;
  v17 = *a6;
  if ( *a6 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( v17[v18] );
    v19 = 2 * v18 + 2;
  }
  else
  {
    v17 = &LocaleName;
    v19 = 2;
  }
  v26 = v17;
  v27 = v19;
  v28 = 0;
  v20 = *a5;
  if ( *a5 )
  {
    do
      ++v16;
    while ( v20[v16] );
    v15 = 2 * v16 + 2;
  }
  else
  {
    v20 = &LocaleName;
  }
  v23 = v20;
  v24 = v15;
  v25 = 0;
  return tlgWriteTransfer_EventWriteTransfer((int)&dword_18044F228, a2, 0, 0, 0xCu, (PEVENT_DATA_DESCRIPTOR)v22);
}
