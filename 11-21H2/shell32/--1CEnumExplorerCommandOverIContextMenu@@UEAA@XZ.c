/*
 * XREFs of ??1CEnumExplorerCommandOverIContextMenu@@UEAA@XZ @ 0x180388140
 * Callers:
 *     ??_ECEnumExplorerCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x180388270 (--_ECEnumExplorerCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEnumExplorerCommandOverIContextMenu::~CEnumExplorerCommandOverIContextMenu(
        CEnumExplorerCommandOverIContextMenu *this)
{
  HMENU v2; // rcx

  v2 = (HMENU)*((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v2 )
    DestroyMenu(v2);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 6);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 5);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
