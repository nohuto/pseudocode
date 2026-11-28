/*
 * XREFs of _lambda_15e5799061a3f196ff1f9351d8245063_::operator() @ 0x1801CD64C
 * Callers:
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@better_enums@@AEAV?$bitset@$0L@@6@@Z @ 0x1801CD72C (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x180005738 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 */

char __fastcall lambda_15e5799061a3f196ff1f9351d8245063_::operator()(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 *v4; // r10
  __int64 v5; // rcx
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF
  __int16 v8; // [rsp+48h] [rbp-10h]
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  if ( (*a2 & 0xFFFFFFFF7CFDF7FDuLL) == 0 )
    return 0;
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x400000001LL) )
  {
    v5 = *v4;
    v9 = v2;
    v10 = v3;
    v7 = *(_QWORD *)v5;
    v8 = 2 * *(_WORD *)(v5 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v5,
      (int)&unk_1803E5DBA,
      v2,
      v3,
      &v7,
      (__int64)&v10,
      (__int64)&v9);
  }
  return 1;
}
