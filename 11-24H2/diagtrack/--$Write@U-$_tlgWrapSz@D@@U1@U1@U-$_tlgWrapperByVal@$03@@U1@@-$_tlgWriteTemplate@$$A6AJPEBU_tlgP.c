/*
 * XREFs of ??$Write@U?$_tlgWrapSz@D@@U1@U1@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@33AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x18000E3E4
 * Callers:
 *     ?GetSchemaByType@SqliteTable@Diagnostics@Microsoft@@QEBAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@000@Z @ 0x180314CC0 (-GetSchemaByType@SqliteTable@Diagnostics@Microsoft@@QEBAXAEAV-$vector@USchemaReadResult@Diagnost.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180027AB0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const wchar_t **a5,
        const wchar_t **a6,
        const wchar_t **a7,
        __int64 a8,
        const wchar_t **a9)
{
  __int64 v10; // rdx
  const wchar_t *v11; // r8
  __int64 v12; // rax
  int v13; // eax
  const wchar_t *v14; // r8
  __int64 v15; // rax
  int v16; // eax
  const wchar_t *v17; // r8
  __int64 v18; // rax
  int v19; // eax
  const wchar_t *v20; // r8
  int v21; // edx
  _BYTE v23[32]; // [rsp+30h] [rbp-51h] BYREF
  const wchar_t *v24; // [rsp+50h] [rbp-31h]
  int v25; // [rsp+58h] [rbp-29h]
  int v26; // [rsp+5Ch] [rbp-25h]
  const wchar_t *v27; // [rsp+60h] [rbp-21h]
  int v28; // [rsp+68h] [rbp-19h]
  int v29; // [rsp+6Ch] [rbp-15h]
  const wchar_t *v30; // [rsp+70h] [rbp-11h]
  int v31; // [rsp+78h] [rbp-9h]
  int v32; // [rsp+7Ch] [rbp-5h]
  __int64 v33; // [rsp+80h] [rbp-1h]
  __int64 v34; // [rsp+88h] [rbp+7h]
  const wchar_t *v35; // [rsp+90h] [rbp+Fh]
  int v36; // [rsp+98h] [rbp+17h]
  int v37; // [rsp+9Ch] [rbp+1Bh]

  v10 = -1LL;
  v11 = *a9;
  if ( *a9 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( *((_BYTE *)v11 + v12) );
    v13 = v12 + 1;
  }
  else
  {
    v11 = &unk_1803B5E07;
    v13 = 1;
  }
  v36 = v13;
  v33 = a8;
  v35 = v11;
  v37 = 0;
  v34 = 4LL;
  v14 = *a7;
  if ( *a7 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( *((_BYTE *)v14 + v15) );
    v16 = v15 + 1;
  }
  else
  {
    v14 = &unk_1803B5E07;
    v16 = 1;
  }
  v31 = v16;
  v30 = v14;
  v32 = 0;
  v17 = *a6;
  if ( *a6 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( *((_BYTE *)v17 + v18) );
    v19 = v18 + 1;
  }
  else
  {
    v17 = &unk_1803B5E07;
    v19 = 1;
  }
  v28 = v19;
  v27 = v17;
  v29 = 0;
  v20 = *a5;
  if ( *a5 )
  {
    do
      ++v10;
    while ( *((_BYTE *)v20 + v10) );
    v21 = v10 + 1;
  }
  else
  {
    v20 = &unk_1803B5E07;
    v21 = 1;
  }
  v24 = v20;
  v25 = v21;
  v26 = 0;
  return tlgWriteTransfer_EventWriteTransfer(&dword_180466348, a2, 0LL, 0LL, 7, v23);
}
