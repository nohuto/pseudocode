/*
 * XREFs of _CDefView::_GetUIObjectFromItemArray_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAA@XZ
 */

BOOL __fastcall CDefView::_GetUIObjectFromItemArray_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return CDPARelease<IChildId,CTContainer_PolicyRelease<IChildId>>::~CDPARelease<IChildId,CTContainer_PolicyRelease<IChildId>>((struct _DPA **)(a2 + 80));
}
