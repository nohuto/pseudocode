/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U2@U1@U?$_tlgWrapperByVal@$03@@U1@U2@U1@U?$_tlgWrapperByRef@$0BA@@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@43AEBU?$_tlgWrapperByVal@$03@@343AEBU?$_tlgWrapperByRef@$0BA@@@5@Z @ 0x180002A38
 * Callers:
 *     ?FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@U_GUID@@I@Z @ 0x18057B908 (-FolderCalculatedTypeAndItemCount_@FileExplorerTelemetry@@QEAAXPEAUIUnknown@@U_GUID@@I@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180083028 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        __int64 a6,
        __int64 a7,
        const WCHAR **a8,
        __int64 a9,
        const WCHAR **a10,
        __int64 a11,
        const WCHAR **a12,
        __int64 *a13,
        __int64 a14)
{
  int v16; // r8d
  __int64 v17; // rcx
  const WCHAR *v18; // rdx
  __int64 v19; // rax
  int v20; // r9d
  const WCHAR *v21; // rdx
  __int64 v22; // rax
  int v23; // r9d
  const WCHAR *v24; // rdx
  __int64 v25; // rax
  int v26; // r9d
  const WCHAR *v27; // rdx
  _BYTE v29[32]; // [rsp+30h] [rbp-C9h] BYREF
  const WCHAR *v30; // [rsp+50h] [rbp-A9h]
  int v31; // [rsp+58h] [rbp-A1h]
  int v32; // [rsp+5Ch] [rbp-9Dh]
  __int64 v33; // [rsp+60h] [rbp-99h]
  __int64 v34; // [rsp+68h] [rbp-91h]
  __int64 v35; // [rsp+70h] [rbp-89h]
  __int64 v36; // [rsp+78h] [rbp-81h]
  const WCHAR *v37; // [rsp+80h] [rbp-79h]
  int v38; // [rsp+88h] [rbp-71h]
  int v39; // [rsp+8Ch] [rbp-6Dh]
  __int64 v40; // [rsp+90h] [rbp-69h]
  __int64 v41; // [rsp+98h] [rbp-61h]
  const WCHAR *v42; // [rsp+A0h] [rbp-59h]
  int v43; // [rsp+A8h] [rbp-51h]
  int v44; // [rsp+ACh] [rbp-4Dh]
  __int64 v45; // [rsp+B0h] [rbp-49h]
  __int64 v46; // [rsp+B8h] [rbp-41h]
  const WCHAR *v47; // [rsp+C0h] [rbp-39h]
  int v48; // [rsp+C8h] [rbp-31h]
  int v49; // [rsp+CCh] [rbp-2Dh]
  __int64 v50; // [rsp+D0h] [rbp-29h]
  __int64 v51; // [rsp+D8h] [rbp-21h]
  __int64 v52; // [rsp+E0h] [rbp-19h]
  __int64 v53; // [rsp+E8h] [rbp-11h]

  v52 = a14;
  v53 = 4LL;
  v51 = 16LL;
  v16 = 2;
  v50 = *a13;
  v17 = -1LL;
  v18 = *a12;
  if ( *a12 )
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
  v45 = a11;
  v47 = v18;
  v48 = v20;
  v49 = 0;
  v21 = *a10;
  v46 = 8LL;
  if ( v21 )
  {
    v22 = -1LL;
    do
      ++v22;
    while ( v21[v22] );
    v23 = 2 * v22 + 2;
  }
  else
  {
    v21 = &pszStart;
    v23 = 2;
  }
  v40 = a9;
  v42 = v21;
  v43 = v23;
  v44 = 0;
  v24 = *a8;
  v41 = 4LL;
  if ( v24 )
  {
    v25 = -1LL;
    do
      ++v25;
    while ( v24[v25] );
    v26 = 2 * v25 + 2;
  }
  else
  {
    v24 = &pszStart;
    v26 = 2;
  }
  v35 = a7;
  v33 = a6;
  v37 = v24;
  v38 = v26;
  v39 = 0;
  v27 = *a5;
  v36 = 8LL;
  v34 = 8LL;
  if ( v27 )
  {
    do
      ++v17;
    while ( v27[v17] );
    v16 = 2 * v17 + 2;
  }
  else
  {
    v27 = &pszStart;
  }
  v30 = v27;
  v31 = v16;
  v32 = 0;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 0xCu, (PEVENT_DATA_DESCRIPTOR)v29);
}
