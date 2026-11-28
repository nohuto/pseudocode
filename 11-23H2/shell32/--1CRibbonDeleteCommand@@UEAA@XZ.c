/*
 * XREFs of ??1CRibbonDeleteCommand@@UEAA@XZ @ 0x180060DFC
 * Callers:
 *     ??_GCRibbonDeleteCommand@@UEAAPEAXI@Z @ 0x180060DC0 (--_GCRibbonDeleteCommand@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CRibbonDeleteCommand::~CRibbonDeleteCommand(CRibbonDeleteCommand *this, __int64 a2, __int64 a3)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((char *)this + 40, a2, a3);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
