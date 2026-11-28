/*
 * XREFs of _GetContactServiceDisplayNameForContractId_::_1_::dtor$4 @ 0x18026D080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall GetContactServiceDisplayNameForContractId_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease((HSTRING *)(a2 + 40));
}
