/*
 * XREFs of ?IsValidDropTarget@CDefView@@UEAAHPEAUIItem@@@Z @ 0x180370CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?TryGetDropTargetForIItem@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@PEAPEAUIDropTarget@@@Z @ 0x180377610 (-TryGetDropTargetForIItem@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@PEAPEAUIDropTarget@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::IsValidDropTarget(CDefView *this, struct IItem *a2)
{
  unsigned int v2; // ebx
  struct IDropTarget *v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( !a2 )
    return 0LL;
  v4 = 0LL;
  CDefView::TryGetDropTargetForIItem((CDefView *)((char *)this + 16), a2, 0LL, &v4);
  LOBYTE(v2) = v4 != 0LL;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v4);
  return v2;
}
