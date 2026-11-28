/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U1@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@345@Z @ 0x18000AC0C
 * Callers:
 *     ?CheckForMatchingVolume@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEA_N@Z @ 0x180235B84 (-CheckForMatchingVolume@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800027D0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        const WCHAR **a6,
        __int64 a7,
        __int64 *a8,
        const WCHAR **a9,
        __int64 a10)
{
  __int64 v11; // rdx
  const WCHAR *v12; // rcx
  __int64 v13; // rax
  int v14; // r8d
  const WCHAR *v15; // rcx
  int v16; // eax
  _BYTE v18[32]; // [rsp+30h] [rbp-89h] BYREF
  _DWORD *v19; // [rsp+50h] [rbp-69h]
  __int64 v20; // [rsp+58h] [rbp-61h]
  __int64 v21; // [rsp+60h] [rbp-59h]
  _DWORD v22[2]; // [rsp+68h] [rbp-51h] BYREF
  const WCHAR *v23; // [rsp+70h] [rbp-49h]
  int v24; // [rsp+78h] [rbp-41h]
  int v25; // [rsp+7Ch] [rbp-3Dh]
  __int64 v26; // [rsp+80h] [rbp-39h]
  __int64 v27; // [rsp+88h] [rbp-31h]
  _DWORD *v28; // [rsp+90h] [rbp-29h]
  __int64 v29; // [rsp+98h] [rbp-21h]
  __int64 v30; // [rsp+A0h] [rbp-19h]
  _DWORD v31[2]; // [rsp+A8h] [rbp-11h] BYREF
  const WCHAR *v32; // [rsp+B0h] [rbp-9h]
  int v33; // [rsp+B8h] [rbp-1h]
  int v34; // [rsp+BCh] [rbp+3h]
  __int64 v35; // [rsp+C0h] [rbp+7h]
  __int64 v36; // [rsp+C8h] [rbp+Fh]

  v35 = a10;
  v11 = -1LL;
  v36 = 4LL;
  v12 = *a9;
  if ( *a9 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( v12[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v12 = &LocaleName;
    v14 = 2;
  }
  v32 = v12;
  v28 = v31;
  v33 = v14;
  v34 = 0;
  v30 = *a8;
  v31[0] = *((unsigned __int16 *)a8 + 4);
  v26 = a7;
  v29 = 2LL;
  v31[1] = 0;
  v27 = 4LL;
  v15 = *a6;
  if ( *a6 )
  {
    do
      ++v11;
    while ( v15[v11] );
    v16 = 2 * v11 + 2;
  }
  else
  {
    v15 = &LocaleName;
    v16 = 2;
  }
  v24 = v16;
  v23 = v15;
  v19 = v22;
  v25 = 0;
  v20 = 2LL;
  v21 = *a5;
  v22[0] = *((unsigned __int16 *)a5 + 4);
  v22[1] = 0;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1803FB270, a2, 0LL, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)v18);
}
