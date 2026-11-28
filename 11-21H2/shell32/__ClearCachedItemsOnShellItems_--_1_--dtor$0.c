/*
 * XREFs of __ClearCachedItemsOnShellItems_::_1_::dtor$0 @ 0x18047F272
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall _ClearCachedItemsOnShellItems_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 40));
}
