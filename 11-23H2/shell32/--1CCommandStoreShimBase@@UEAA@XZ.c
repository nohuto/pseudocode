/*
 * XREFs of ??1CCommandStoreShimBase@@UEAA@XZ @ 0x18006988C
 * Callers:
 *     ??_ECCommandStoreShimOverIContextMenuCB@@UEAAPEAXI@Z @ 0x180069850 (--_ECCommandStoreShimOverIContextMenuCB@@UEAAPEAXI@Z.c)
 *     ??_GCCommandStoreShimOverCommandFolder@@UEAAPEAXI@Z @ 0x1804096B0 (--_GCCommandStoreShimOverCommandFolder@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCommandStoreShimBase::~CCommandStoreShimBase(LPVOID *this)
{
  CoTaskMemFree(this[13]);
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(this + 8);
  *this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>(this + 1);
}
