/*
 * XREFs of ?Release@CExplorerCommandOnUICommand@@UEAAKXZ
 * Callers:
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z
 *     ?Release@CExplorerCommandOnUICommand@@W7EAAKXZ
 *     ?Release@CExplorerCommandOnUICommand@@WBA@EAAKXZ
 *     ?Release@CExplorerCommandOnUICommand@@WBI@EAAKXZ
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CExplorerCommandOnUICommand::Release(CExplorerCommandOnUICommand *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 5);
    operator delete(this);
  }
  return v2;
}
