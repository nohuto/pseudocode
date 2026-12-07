/*
 * XREFs of ??_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1CExplorerCommandBase@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CExplorerSubCommandOverIContextMenu *__fastcall CExplorerSubCommandOverIContextMenu::`vector deleting destructor'(
        CExplorerSubCommandOverIContextMenu *this,
        char a2)
{
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 76);
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
