/*
 * XREFs of _CRecycleBinManager::RestoreItems_::_1_::dtor$0 @ 0x18049569A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinManager::RestoreItems_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 40));
}
