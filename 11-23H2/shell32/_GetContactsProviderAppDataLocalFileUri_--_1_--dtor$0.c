/*
 * XREFs of _GetContactsProviderAppDataLocalFileUri_::_1_::dtor$0 @ 0x1802B0817
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall GetContactsProviderAppDataLocalFileUri_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease((HSTRING *)(a2 + 40));
}
