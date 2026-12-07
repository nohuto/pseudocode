/*
 * XREFs of ?_FillDone@CDefView@@AEAAXXZ
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ
 * Callees:
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ
 *     ?_CallRefresh@CDefView@@AEAAXH@Z
 *     ?_ShowHideListView@CDefView@@AEAAJXZ
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z
 *     ?OnPaintDone@CDefView@@UEAAJXZ
 *     ?Release@CDefView@@UEAAKXZ
 */

void __fastcall CDefView::_FillDone(CDefView *this)
{
  _InterlockedIncrement((volatile signed __int32 *)this + 129);
  CDefView::_ApplySniffedFolderType(this);
  *((_DWORD *)this + 216) &= ~0x400u;
  CDefView::_ShowHideListView(this);
  CDefView::_CallRefresh(this, 0);
  PostMessageW(*((HWND *)this + 87), 0x4A4u, 0LL, 0LL);
  CDefView::Release(this);
  if ( !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 158), 0LL) )
  {
    CDefView::OnPaintDone((CDefView *)((char *)this + 328));
  }
}
