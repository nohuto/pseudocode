/*
 * XREFs of _CDefView::CDefView_::_1_::dtor$5 @ 0x180152B14
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::CDefView_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return CDPARelease<IChildId,CTContainer_PolicyRelease<IChildId>>::~CDPARelease<IChildId,CTContainer_PolicyRelease<IChildId>>(*(_QWORD *)(a2 + 64) + 1352LL);
}
