/*
 * XREFs of ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U4@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@6444@Z @ 0x18000C45C
 * Callers:
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1802AC2C0 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800C41F0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        const wchar_t **a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        const wchar_t **a10,
        const wchar_t **a11,
        const wchar_t **a12)
{
  __int64 v13; // rdx
  const wchar_t *v14; // r8
  __int64 v15; // rax
  int v16; // eax
  const wchar_t *v17; // r8
  __int64 v18; // rax
  int v19; // eax
  const wchar_t *v20; // r8
  __int64 v21; // rax
  int v22; // eax
  const wchar_t *v23; // r8
  __int64 v24; // rax
  int v25; // eax
  const WCHAR *v26; // rcx
  int v27; // eax
  _BYTE v29[32]; // [rsp+30h] [rbp-99h] BYREF
  const WCHAR *v30; // [rsp+50h] [rbp-79h]
  int v31; // [rsp+58h] [rbp-71h]
  int v32; // [rsp+5Ch] [rbp-6Dh]
  const wchar_t *v33; // [rsp+60h] [rbp-69h]
  int v34; // [rsp+68h] [rbp-61h]
  int v35; // [rsp+6Ch] [rbp-5Dh]
  __int64 v36; // [rsp+70h] [rbp-59h]
  __int64 v37; // [rsp+78h] [rbp-51h]
  __int64 v38; // [rsp+80h] [rbp-49h]
  __int64 v39; // [rsp+88h] [rbp-41h]
  __int64 v40; // [rsp+90h] [rbp-39h]
  __int64 v41; // [rsp+98h] [rbp-31h]
  const wchar_t *v42; // [rsp+A0h] [rbp-29h]
  int v43; // [rsp+A8h] [rbp-21h]
  int v44; // [rsp+ACh] [rbp-1Dh]
  const wchar_t *v45; // [rsp+B0h] [rbp-19h]
  int v46; // [rsp+B8h] [rbp-11h]
  int v47; // [rsp+BCh] [rbp-Dh]
  const wchar_t *v48; // [rsp+C0h] [rbp-9h]
  int v49; // [rsp+C8h] [rbp-1h]
  int v50; // [rsp+CCh] [rbp+3h]

  v13 = -1LL;
  v14 = *a12;
  if ( *a12 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( *((_BYTE *)v14 + v15) );
    v16 = v15 + 1;
  }
  else
  {
    v14 = &word_18039767C;
    v16 = 1;
  }
  v49 = v16;
  v48 = v14;
  v50 = 0;
  v17 = *a11;
  if ( *a11 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( *((_BYTE *)v17 + v18) );
    v19 = v18 + 1;
  }
  else
  {
    v17 = &word_18039767C;
    v19 = 1;
  }
  v46 = v19;
  v45 = v17;
  v47 = 0;
  v20 = *a10;
  if ( *a10 )
  {
    v21 = -1LL;
    do
      ++v21;
    while ( *((_BYTE *)v20 + v21) );
    v22 = v21 + 1;
  }
  else
  {
    v20 = &word_18039767C;
    v22 = 1;
  }
  v43 = v22;
  v40 = a9;
  v38 = a8;
  v36 = a7;
  v42 = v20;
  v44 = 0;
  v41 = 8LL;
  v23 = *a6;
  v39 = 8LL;
  v37 = 1LL;
  if ( v23 )
  {
    v24 = -1LL;
    do
      ++v24;
    while ( *((_BYTE *)v23 + v24) );
    v25 = v24 + 1;
  }
  else
  {
    v23 = &word_18039767C;
    v25 = 1;
  }
  v34 = v25;
  v33 = v23;
  v35 = 0;
  v26 = *a5;
  if ( *a5 )
  {
    do
      ++v13;
    while ( v26[v13] );
    v27 = 2 * v13 + 2;
  }
  else
  {
    v26 = &LocaleName;
    v27 = 2;
  }
  v31 = v27;
  v30 = v26;
  v32 = 0;
  return tlgWriteTransfer_EventWriteTransfer((int)&dword_18044C298, a2, 0, 0, 0xAu, (PEVENT_DATA_DESCRIPTOR)v29);
}
