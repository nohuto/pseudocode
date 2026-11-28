/*
 * XREFs of _CRecycleBinBase::RestoreItem_::_1_::dtor$2 @ 0x1805B3731
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinBase::RestoreItem_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 48));
}
