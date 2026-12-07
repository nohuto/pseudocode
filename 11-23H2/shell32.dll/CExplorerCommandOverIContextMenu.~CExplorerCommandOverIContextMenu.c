/*
 * XREFs of ??1CExplorerCommandOverIContextMenu@@UEAA@XZ
 * Callers:
 *     ??_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1CExplorerCommandBase@@MEAA@XZ
 */

void __fastcall CExplorerCommandOverIContextMenu::~CExplorerCommandOverIContextMenu(
        CExplorerCommandOverIContextMenu *this)
{
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 16);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 14);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 13);
  CExplorerCommandBase::~CExplorerCommandBase(this);
}
