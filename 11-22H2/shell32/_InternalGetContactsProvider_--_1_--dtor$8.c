/*
 * XREFs of _InternalGetContactsProvider_::_1_::dtor$8 @ 0x1802B16F1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall InternalGetContactsProvider_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  return wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease((HSTRING *)(a2 + 136));
}
