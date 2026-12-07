/*
 * XREFs of ??1?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAA@XZ
 * Callers:
 *     _CDefView::_GetUIObjectFromItemArray_::_1_::dtor$0
 *     _CDefView::CDefView_::_1_::dtor$5
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ
 */

BOOL __fastcall CDPARelease<IChildId,CTContainer_PolicyRelease<IChildId>>::~CDPARelease<IChildId,CTContainer_PolicyRelease<IChildId>>(
        struct _DPA **a1)
{
  BOOL result; // eax

  if ( *a1 )
  {
    return CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy(a1);
  }
  return result;
}
