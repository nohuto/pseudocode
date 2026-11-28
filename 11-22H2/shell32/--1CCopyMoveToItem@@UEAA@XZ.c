/*
 * XREFs of ??1CCopyMoveToItem@@UEAA@XZ @ 0x1805DEF7C
 * Callers:
 *     ??_ECCopyMoveToItem@@UEAAPEAXI@Z @ 0x1805DF090 (--_ECCopyMoveToItem@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CCopyMoveToItem::~CCopyMoveToItem(CCopyMoveToItem *this)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 4);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
