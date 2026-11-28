/*
 * XREFs of _CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager_::_1_::dtor$1 @ 0x180465DCA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease((HSTRING *)(a2 + 80));
}
