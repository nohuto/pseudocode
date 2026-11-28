/*
 * XREFs of _CConflictDialogData::_ProcessRequestItem_::_1_::dtor$1 @ 0x1804F526D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CConflictDialogData::_ProcessRequestItem_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 64));
}
