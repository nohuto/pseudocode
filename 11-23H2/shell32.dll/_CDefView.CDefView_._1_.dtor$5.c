/*
 * XREFs of _CDefView::CDefView_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAA@XZ
 */

BOOL __fastcall CDefView::CDefView_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return CDPARelease<IChildId,CTContainer_PolicyRelease<IChildId>>::~CDPARelease<IChildId,CTContainer_PolicyRelease<IChildId>>((struct _DPA **)(*(_QWORD *)(a2 + 64) + 1376LL));
}
