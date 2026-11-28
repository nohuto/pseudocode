/*
 * XREFs of _lambda_5d5e4d45f9e2a46ba7ecef64dc4fb913_::operator() @ 0x180192D58
 * Callers:
 *     wistd::__function::__func__lambda_5d5e4d45f9e2a46ba7ecef64dc4fb913__void___cdecl(unsigned_long_const_&)_::operator() @ 0x1801930E0 (wistd--__function--__func__lambda_5d5e4d45f9e2a46ba7ecef64dc4fb913__void___cdecl(unsigned_long_c.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?UpdateProductType@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x180195020 (-UpdateProductType@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall lambda_5d5e4d45f9e2a46ba7ecef64dc4fb913_::operator()(
        Microsoft::Diagnostics::AsimovSharedPartAState **a1)
{
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 1024LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_18039B128);
  Microsoft::Diagnostics::AsimovSharedPartAState::UpdateProductType(*a1);
  Microsoft::Diagnostics::AsimovSharedPartAState::UpdateIsEducationEnvironment(*a1);
}
