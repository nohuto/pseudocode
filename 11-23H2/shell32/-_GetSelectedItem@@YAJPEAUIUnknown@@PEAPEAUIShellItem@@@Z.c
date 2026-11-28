/*
 * XREFs of ?_GetSelectedItem@@YAJPEAUIUnknown@@PEAPEAUIShellItem@@@Z @ 0x180311F48
 * Callers:
 *     ?EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18030A530 (-EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801A2230 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     GetSelectionFromSite @ 0x1801A39A0 (GetSelectionFromSite.c)
 *     ?_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x18031198C (-_GetLinkTargetFromFirstItem@@YAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetSelectedItem(struct IUnknown *a1, struct IShellItem **a2)
{
  int SelectionFromSite; // ebx
  struct IShellItemArray *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  SelectionFromSite = GetSelectionFromSite(a1, &v5);
  if ( SelectionFromSite >= 0 )
  {
    SelectionFromSite = IShellItemArray_GetEstimatedCount(v5, &v6);
    if ( SelectionFromSite >= 0 )
    {
      if ( v6 == 1 )
        SelectionFromSite = _GetLinkTargetFromFirstItem(v5, a2);
      else
        SelectionFromSite = -2147467259;
    }
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v5);
  return (unsigned int)SelectionFromSite;
}
