/*
 * XREFs of ?IsValidDropTarget@CDefView@@UEAAHPEAUIItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?TryGetDropTargetForIItem@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@PEAPEAUIDropTarget@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::IsValidDropTarget(CDefView *this, struct IItem *a2)
{
  unsigned int v2; // ebx
  struct IDropTarget *v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( !a2 )
  {
    return 0LL;
  }
  v4 = 0LL;
  CDefView::TryGetDropTargetForIItem((CDefView *)((char *)this + 16), a2, 0LL, &v4);
  LOBYTE(v2) = v4 != 0LL;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v4);
  return v2;
}
