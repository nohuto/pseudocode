/*
 * XREFs of _IsInLibrary_::_1_::dtor$0 @ 0x1803706D3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IsInLibrary_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 32));
}
