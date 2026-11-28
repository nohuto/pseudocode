/*
 * XREFs of _InternalGetContactsProvider_::_1_::dtor$9 @ 0x1802B155D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall InternalGetContactsProvider_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  return wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease((HSTRING *)(a2 + 152));
}
