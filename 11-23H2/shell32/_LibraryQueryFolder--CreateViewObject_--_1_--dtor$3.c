/*
 * XREFs of _LibraryQueryFolder::CreateViewObject_::_1_::dtor$3 @ 0x180280766
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall LibraryQueryFolder::CreateViewObject_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 56));
}
