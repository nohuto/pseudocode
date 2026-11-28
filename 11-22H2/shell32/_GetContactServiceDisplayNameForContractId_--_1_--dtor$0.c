/*
 * XREFs of _GetContactServiceDisplayNameForContractId_::_1_::dtor$0 @ 0x1802B0668
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall GetContactServiceDisplayNameForContractId_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease((HSTRING *)(a2 + 80));
}
