/*
 * XREFs of ??1CRibbonDeleteCommand@@UEAA@XZ
 * Callers:
 *     ??_GCRibbonDeleteCommand@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CRibbonDeleteCommand::~CRibbonDeleteCommand(CRibbonDeleteCommand *this)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 5);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
