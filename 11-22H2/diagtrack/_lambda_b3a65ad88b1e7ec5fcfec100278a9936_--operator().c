/*
 * XREFs of _lambda_b3a65ad88b1e7ec5fcfec100278a9936_::operator() @ 0x180186694
 * Callers:
 *     wistd::__function::__func__lambda_b3a65ad88b1e7ec5fcfec100278a9936__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x1801867D0 (wistd--__function--__func__lambda_b3a65ad88b1e7ec5fcfec100278a9936__void___cdecl(enum_wil--Regis.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 */

void __fastcall lambda_b3a65ad88b1e7ec5fcfec100278a9936_::operator()(
        Microsoft::Diagnostics::AsimovSharedPartAState **a1)
{
  __int64 v2; // rcx

  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 1024LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_1803E4629);
  Microsoft::Diagnostics::AsimovSharedPartAState::UpdateXboxGamingInfo(*a1);
}
