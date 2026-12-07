/*
 * XREFs of ??1CCopyMoveToItem@@UEAA@XZ
 * Callers:
 *     ??_ECCopyMoveToItem@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 */

void __fastcall CCopyMoveToItem::~CCopyMoveToItem(CCopyMoveToItem *this)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 4);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
