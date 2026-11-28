/*
 * XREFs of ??$Write@U?$_tlgWrapSz@_W@@U1@U_tlgWrapperBinary@@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU_tlgWrapperBinary@@33AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000AA78
 * Callers:
 *     ??R_lambda_1_@?2??MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z@QEBA@AEBVAutoFindFile@@@Z @ 0x1800961F0 (--R_lambda_1_@-2--MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_st.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180027AB0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        const WCHAR **a6,
        __int64 *a7,
        const WCHAR **a8,
        const WCHAR **a9,
        __int64 a10)
{
  __int64 v11; // rdx
  int v12; // r8d
  const WCHAR *v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  const WCHAR *v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  const WCHAR *v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  const WCHAR *v22; // rcx
  _BYTE v24[32]; // [rsp+30h] [rbp-79h] BYREF
  const WCHAR *v25; // [rsp+50h] [rbp-59h]
  int v26; // [rsp+58h] [rbp-51h]
  int v27; // [rsp+5Ch] [rbp-4Dh]
  const WCHAR *v28; // [rsp+60h] [rbp-49h]
  int v29; // [rsp+68h] [rbp-41h]
  int v30; // [rsp+6Ch] [rbp-3Dh]
  _DWORD *v31; // [rsp+70h] [rbp-39h]
  __int64 v32; // [rsp+78h] [rbp-31h]
  __int64 v33; // [rsp+80h] [rbp-29h]
  _DWORD v34[2]; // [rsp+88h] [rbp-21h] BYREF
  const WCHAR *v35; // [rsp+90h] [rbp-19h]
  int v36; // [rsp+98h] [rbp-11h]
  int v37; // [rsp+9Ch] [rbp-Dh]
  const WCHAR *v38; // [rsp+A0h] [rbp-9h]
  int v39; // [rsp+A8h] [rbp-1h]
  int v40; // [rsp+ACh] [rbp+3h]
  __int64 v41; // [rsp+B0h] [rbp+7h]
  __int64 v42; // [rsp+B8h] [rbp+Fh]

  v41 = a10;
  v11 = -1LL;
  v42 = 4LL;
  v12 = 2;
  v13 = *a9;
  if ( *a9 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( v13[v14] );
    v15 = 2 * v14 + 2;
  }
  else
  {
    v13 = &LocaleName;
    v15 = 2;
  }
  v39 = v15;
  v38 = v13;
  v40 = 0;
  v16 = *a8;
  if ( *a8 )
  {
    v17 = -1LL;
    do
      ++v17;
    while ( v16[v17] );
    v18 = 2 * v17 + 2;
  }
  else
  {
    v16 = &LocaleName;
    v18 = 2;
  }
  v36 = v18;
  v31 = v34;
  v35 = v16;
  v37 = 0;
  v32 = 2LL;
  v34[1] = 0;
  v33 = *a7;
  v34[0] = *((unsigned __int16 *)a7 + 4);
  v19 = *a6;
  if ( *a6 )
  {
    v20 = -1LL;
    do
      ++v20;
    while ( v19[v20] );
    v21 = 2 * v20 + 2;
  }
  else
  {
    v19 = &LocaleName;
    v21 = 2;
  }
  v29 = v21;
  v28 = v19;
  v30 = 0;
  v22 = *a5;
  if ( *a5 )
  {
    do
      ++v11;
    while ( v22[v11] );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v22 = &LocaleName;
  }
  v25 = v22;
  v26 = v12;
  v27 = 0;
  return tlgWriteTransfer_EventWriteTransfer(&dword_180466348, a2, 0LL, 0LL, 9, v24);
}
