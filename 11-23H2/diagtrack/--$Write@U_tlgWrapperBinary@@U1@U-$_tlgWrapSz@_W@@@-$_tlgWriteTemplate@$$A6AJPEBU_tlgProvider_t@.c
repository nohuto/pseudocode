/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U1@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3AEBU?$_tlgWrapSz@_W@@@Z @ 0x180003FF4
 * Callers:
 *     _lambda_51a3575272e2a1870fcad16c25efaa8c_::operator() @ 0x18019AA88 (_lambda_51a3575272e2a1870fcad16c25efaa8c_--operator().c)
 *     _lambda_900f8913482041a520d67a00d147157f_::operator() @ 0x1801BBD80 (_lambda_900f8913482041a520d67a00d147157f_--operator().c)
 *     ?ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x18022FE78 (-ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trait.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800C41F0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapSz<wchar_t>>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6,
        const WCHAR **a7)
{
  const WCHAR *v8; // rcx
  __int64 v9; // rax
  int v10; // edx
  _BYTE v12[32]; // [rsp+30h] [rbp-41h] BYREF
  _DWORD *v13; // [rsp+50h] [rbp-21h]
  __int64 v14; // [rsp+58h] [rbp-19h]
  __int64 v15; // [rsp+60h] [rbp-11h]
  _DWORD v16[2]; // [rsp+68h] [rbp-9h] BYREF
  _DWORD *v17; // [rsp+70h] [rbp-1h]
  __int64 v18; // [rsp+78h] [rbp+7h]
  __int64 v19; // [rsp+80h] [rbp+Fh]
  _DWORD v20[2]; // [rsp+88h] [rbp+17h] BYREF
  const WCHAR *v21; // [rsp+90h] [rbp+1Fh]
  int v22; // [rsp+98h] [rbp+27h]
  int v23; // [rsp+9Ch] [rbp+2Bh]

  v8 = *a7;
  if ( *a7 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( v8[v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v8 = &LocaleName;
    v10 = 2;
  }
  v21 = v8;
  v17 = v20;
  v22 = v10;
  v18 = 2LL;
  v19 = *a6;
  v20[0] = *((unsigned __int16 *)a6 + 4);
  v13 = v16;
  v14 = 2LL;
  v15 = *a5;
  v16[0] = *((unsigned __int16 *)a5 + 4);
  v23 = 0;
  v20[1] = 0;
  v16[1] = 0;
  return tlgWriteTransfer_EventWriteTransfer((int)&dword_18044C298, a2, 0, 0, 7u, (PEVENT_DATA_DESCRIPTOR)v12);
}
