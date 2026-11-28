/*
 * XREFs of ??1CRibbonDeleteCommand@@UEAA@XZ @ 0x18005F7EC
 * Callers:
 *     ??_GCRibbonDeleteCommand@@UEAAPEAXI@Z @ 0x18005F7B0 (--_GCRibbonDeleteCommand@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CRibbonDeleteCommand::~CRibbonDeleteCommand(CRibbonDeleteCommand *this)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 5);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
