/*
 * XREFs of ?Release@CExplorerCommandOnUICommand@@UEAAKXZ @ 0x180446C80
 * Callers:
 *     ?Release@CExplorerCommandOnUICommand@@W7EAAKXZ @ 0x1801436A0 (-Release@CExplorerCommandOnUICommand@@W7EAAKXZ.c)
 *     ?Release@CExplorerCommandOnUICommand@@WBA@EAAKXZ @ 0x1801436C0 (-Release@CExplorerCommandOnUICommand@@WBA@EAAKXZ.c)
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x180445B44 (-CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CExplorerCommandOnUICommand::Release(CExplorerCommandOnUICommand *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 4);
    operator delete(this);
  }
  return v2;
}
