/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@D@@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@D@@66@Z @ 0x1800050D4
 * Callers:
 *     ?ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@_N2VSettingsPayloadType@23@@Z @ 0x1801C1940 (-ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V-$basic_s.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800C08A0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        const wchar_t **a8,
        const wchar_t **a9,
        const wchar_t **a10)
{
  __int64 v10; // rcx
  const wchar_t *v11; // r8
  __int64 v12; // rax
  int v13; // eax
  const wchar_t *v14; // r8
  __int64 v15; // rax
  int v16; // eax
  const wchar_t *v17; // r8
  int v18; // ecx
  _BYTE v20[32]; // [rsp+30h] [rbp-79h] BYREF
  _DWORD *v21; // [rsp+50h] [rbp-59h]
  __int64 v22; // [rsp+58h] [rbp-51h]
  __int64 v23; // [rsp+60h] [rbp-49h]
  _DWORD v24[2]; // [rsp+68h] [rbp-41h] BYREF
  __int64 v25; // [rsp+70h] [rbp-39h]
  __int64 v26; // [rsp+78h] [rbp-31h]
  __int64 v27; // [rsp+80h] [rbp-29h]
  __int64 v28; // [rsp+88h] [rbp-21h]
  const wchar_t *v29; // [rsp+90h] [rbp-19h]
  int v30; // [rsp+98h] [rbp-11h]
  int v31; // [rsp+9Ch] [rbp-Dh]
  const wchar_t *v32; // [rsp+A0h] [rbp-9h]
  int v33; // [rsp+A8h] [rbp-1h]
  int v34; // [rsp+ACh] [rbp+3h]
  const wchar_t *v35; // [rsp+B0h] [rbp+7h]
  int v36; // [rsp+B8h] [rbp+Fh]
  int v37; // [rsp+BCh] [rbp+13h]

  v10 = -1LL;
  v11 = *a10;
  if ( *a10 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( *((_BYTE *)v11 + v12) );
    v13 = v12 + 1;
  }
  else
  {
    v11 = &word_18039969C;
    v13 = 1;
  }
  v36 = v13;
  v35 = v11;
  v37 = 0;
  v14 = *a9;
  if ( *a9 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( *((_BYTE *)v14 + v15) );
    v16 = v15 + 1;
  }
  else
  {
    v14 = &word_18039969C;
    v16 = 1;
  }
  v33 = v16;
  v32 = v14;
  v34 = 0;
  v17 = *a8;
  if ( *a8 )
  {
    do
      ++v10;
    while ( *((_BYTE *)v17 + v10) );
    v18 = v10 + 1;
  }
  else
  {
    v17 = &word_18039969C;
    v18 = 1;
  }
  v27 = a7;
  v25 = a6;
  v21 = v24;
  v30 = v18;
  v29 = v17;
  v31 = 0;
  v28 = 1LL;
  v23 = *a5;
  v24[0] = *((unsigned __int16 *)a5 + 4);
  v26 = 2LL;
  v22 = 2LL;
  v24[1] = 0;
  return tlgWriteTransfer_EventWriteTransfer((int)&dword_18044F228, a2, 0, 0, 9u, (PEVENT_DATA_DESCRIPTOR)v20);
}
