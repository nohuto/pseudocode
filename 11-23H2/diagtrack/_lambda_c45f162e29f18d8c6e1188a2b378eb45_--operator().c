/*
 * XREFs of _lambda_c45f162e29f18d8c6e1188a2b378eb45_::operator() @ 0x1801852B8
 * Callers:
 *     wistd::__function::__func__lambda_c45f162e29f18d8c6e1188a2b378eb45__void___cdecl(unsigned_long_const_&)_::operator() @ 0x180185430 (wistd--__function--__func__lambda_c45f162e29f18d8c6e1188a2b378eb45__void___cdecl(unsigned_long_c.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?UpdateProductType@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x180187518 (-UpdateProductType@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall lambda_c45f162e29f18d8c6e1188a2b378eb45_::operator()(
        Microsoft::Diagnostics::AsimovSharedPartAState **a1)
{
  __int64 v2; // rcx

  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 1024LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_1803E15C7);
  Microsoft::Diagnostics::AsimovSharedPartAState::UpdateProductType(*a1);
  Microsoft::Diagnostics::AsimovSharedPartAState::UpdateIsEducationEnvironment(*a1);
}
