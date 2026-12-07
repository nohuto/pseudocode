/*
 * XREFs of _CRecycleBinBase::RestoreItem_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 */

__int64 __fastcall CRecycleBinBase::RestoreItem_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 48));
}
