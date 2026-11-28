/*
 * XREFs of _lambda_3bb0806a9cbfe71d53403b76661355c3_::operator() @ 0x180090CEC
 * Callers:
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@better_enums@@AEAV?$bitset@$09@6@@Z @ 0x18008FE4C (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x180006AEC (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 */

char __fastcall lambda_3bb0806a9cbfe71d53403b76661355c3_::operator()(__int64 *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  unsigned __int64 v5; // rdx
  __int64 v7; // rcx
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF
  __int16 v9; // [rsp+48h] [rbp-10h]
  unsigned __int64 v10; // [rsp+68h] [rbp+10h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  v4 = *a2;
  v5 = *a2 & 0xFFFFFFFF7CFDF7FDuLL;
  if ( !v5 )
    return 0;
  if ( (unsigned int)dword_1803FB270 > 4
    && (qword_1803FB280 & 0x400000001LL) != 0
    && (qword_1803FB288 & 0x400000001LL) == qword_1803FB288 )
  {
    v7 = *a1;
    v10 = v5;
    v11 = v4;
    v8 = *(_QWORD *)v7;
    v9 = 2 * *(_WORD *)(v7 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v7,
      byte_18039F575,
      v4,
      a4,
      &v8,
      (__int64)&v11,
      (__int64)&v10);
  }
  return 1;
}
