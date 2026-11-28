/*
 * XREFs of ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapperByVal@$07@@U3@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapSz@D@@4AEBU?$_tlgWrapperByVal@$07@@5444@Z @ 0x18000C908
 * Callers:
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180102950 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800027D0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5,
        const wchar_t **a6,
        const wchar_t **a7,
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
  const wchar_t *v26; // r8
  __int64 v27; // rax
  int v28; // eax
  const WCHAR *v29; // rcx
  int v30; // eax
  _BYTE v32[32]; // [rsp+30h] [rbp-99h] BYREF
  const WCHAR *v33; // [rsp+50h] [rbp-79h]
  int v34; // [rsp+58h] [rbp-71h]
  int v35; // [rsp+5Ch] [rbp-6Dh]
  const wchar_t *v36; // [rsp+60h] [rbp-69h]
  int v37; // [rsp+68h] [rbp-61h]
  int v38; // [rsp+6Ch] [rbp-5Dh]
  const wchar_t *v39; // [rsp+70h] [rbp-59h]
  int v40; // [rsp+78h] [rbp-51h]
  int v41; // [rsp+7Ch] [rbp-4Dh]
  __int64 v42; // [rsp+80h] [rbp-49h]
  __int64 v43; // [rsp+88h] [rbp-41h]
  __int64 v44; // [rsp+90h] [rbp-39h]
  __int64 v45; // [rsp+98h] [rbp-31h]
  const wchar_t *v46; // [rsp+A0h] [rbp-29h]
  int v47; // [rsp+A8h] [rbp-21h]
  int v48; // [rsp+ACh] [rbp-1Dh]
  const wchar_t *v49; // [rsp+B0h] [rbp-19h]
  int v50; // [rsp+B8h] [rbp-11h]
  int v51; // [rsp+BCh] [rbp-Dh]
  const wchar_t *v52; // [rsp+C0h] [rbp-9h]
  int v53; // [rsp+C8h] [rbp-1h]
  int v54; // [rsp+CCh] [rbp+3h]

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
    v14 = &word_18035D8AA;
    v16 = 1;
  }
  v53 = v16;
  v52 = v14;
  v54 = 0;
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
    v17 = &word_18035D8AA;
    v19 = 1;
  }
  v50 = v19;
  v49 = v17;
  v51 = 0;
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
    v20 = &word_18035D8AA;
    v22 = 1;
  }
  v47 = v22;
  v44 = a9;
  v42 = a8;
  v46 = v20;
  v48 = 0;
  v45 = 8LL;
  v23 = *a7;
  v43 = 8LL;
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
    v23 = &word_18035D8AA;
    v25 = 1;
  }
  v40 = v25;
  v39 = v23;
  v41 = 0;
  v26 = *a6;
  if ( *a6 )
  {
    v27 = -1LL;
    do
      ++v27;
    while ( *((_BYTE *)v26 + v27) );
    v28 = v27 + 1;
  }
  else
  {
    v26 = &word_18035D8AA;
    v28 = 1;
  }
  v37 = v28;
  v36 = v26;
  v38 = 0;
  v29 = *a5;
  if ( *a5 )
  {
    do
      ++v13;
    while ( v29[v13] );
    v30 = 2 * v13 + 2;
  }
  else
  {
    v29 = &LocaleName;
    v30 = 2;
  }
  v34 = v30;
  v33 = v29;
  v35 = 0;
  return tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1803FB270, a2, 0LL, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)v32);
}
