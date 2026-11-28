/*
 * XREFs of ??1CCommandStoreShimBase@@UEAA@XZ @ 0x180068B3C
 * Callers:
 *     ??_ECCommandStoreShimOverIContextMenuCB@@UEAAPEAXI@Z @ 0x180068B00 (--_ECCommandStoreShimOverIContextMenuCB@@UEAAPEAXI@Z.c)
 *     ??_GCCommandStoreShimOverCommandFolder@@UEAAPEAXI@Z @ 0x180409ED0 (--_GCCommandStoreShimOverCommandFolder@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCommandStoreShimBase::~CCommandStoreShimBase(LPVOID *this)
{
  CoTaskMemFree(this[13]);
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(this + 8);
  *this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>(this + 1);
}
