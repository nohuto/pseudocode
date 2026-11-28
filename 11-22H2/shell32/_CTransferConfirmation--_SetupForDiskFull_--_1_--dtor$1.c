/*
 * XREFs of _CTransferConfirmation::_SetupForDiskFull_::_1_::dtor$1 @ 0x1804EB79B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTransferConfirmation::_SetupForDiskFull_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 72));
}
