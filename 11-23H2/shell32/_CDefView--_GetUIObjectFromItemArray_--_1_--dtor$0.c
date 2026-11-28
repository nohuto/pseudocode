/*
 * XREFs of _CDefView::_GetUIObjectFromItemArray_::_1_::dtor$0 @ 0x18037E83D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::_GetUIObjectFromItemArray_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return CDPARelease<IChildId,CTContainer_PolicyRelease<IChildId>>::~CDPARelease<IChildId,CTContainer_PolicyRelease<IChildId>>((_QWORD *)(a2 + 80));
}
