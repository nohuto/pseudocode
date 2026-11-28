/*
 * XREFs of ??1CExplorerCommandOverIContextMenu@@UEAA@XZ @ 0x180409E90
 * Callers:
 *     ??_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x180409F90 (--_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CExplorerCommandOverIContextMenu::~CExplorerCommandOverIContextMenu(
        CExplorerCommandOverIContextMenu *this)
{
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 16);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 14);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 13);
  CExplorerCommandBase::~CExplorerCommandBase(this);
}
