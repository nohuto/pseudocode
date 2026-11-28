/*
 * XREFs of ??1CRibbonDeleteCommand@@UEAA@XZ @ 0x1802A6C40
 * Callers:
 *     ??_GCRibbonDeleteCommand@@UEAAPEAXI@Z @ 0x1802B2310 (--_GCRibbonDeleteCommand@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CRibbonDeleteCommand::~CRibbonDeleteCommand(CRibbonDeleteCommand *this)
{
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 5);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
