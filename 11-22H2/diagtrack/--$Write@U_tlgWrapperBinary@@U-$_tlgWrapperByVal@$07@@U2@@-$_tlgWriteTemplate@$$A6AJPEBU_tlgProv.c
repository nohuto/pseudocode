/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x180005738
 * Callers:
 *     _lambda_9dcec4d0e2ce0084c97b99dbb229a364_::operator() @ 0x1801CE63C (_lambda_9dcec4d0e2ce0084c97b99dbb229a364_--operator().c)
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@better_enums@@AEAV?$bitset@$0L@@6@@Z @ 0x1801CE71C (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23.c)
 *     _lambda_6865f70648c549e34a218fd94ca937ce_::operator() @ 0x18027FAA4 (_lambda_6865f70648c549e34a218fd94ca937ce_--operator().c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800C08A0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7)
{
  _BYTE v8[32]; // [rsp+30h] [rbp-31h] BYREF
  _DWORD *v9; // [rsp+50h] [rbp-11h]
  __int64 v10; // [rsp+58h] [rbp-9h]
  __int64 v11; // [rsp+60h] [rbp-1h]
  _DWORD v12[2]; // [rsp+68h] [rbp+7h] BYREF
  __int64 v13; // [rsp+70h] [rbp+Fh]
  __int64 v14; // [rsp+78h] [rbp+17h]
  __int64 v15; // [rsp+80h] [rbp+1Fh]
  __int64 v16; // [rsp+88h] [rbp+27h]

  v15 = a7;
  v13 = a6;
  v9 = v12;
  v11 = *a5;
  v12[0] = *((unsigned __int16 *)a5 + 4);
  v16 = 8LL;
  v14 = 8LL;
  v10 = 2LL;
  v12[1] = 0;
  return tlgWriteTransfer_EventWriteTransfer((int)&dword_18044F228, a2, 0, 0, 6u, (PEVENT_DATA_DESCRIPTOR)v8);
}
