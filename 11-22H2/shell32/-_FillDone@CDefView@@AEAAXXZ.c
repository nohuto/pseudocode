/*
 * XREFs of ?_FillDone@CDefView@@AEAAXXZ @ 0x18007777C
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x180074C84 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x180056CD4 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?_CallRefresh@CDefView@@AEAAXH@Z @ 0x1800777F4 (-_CallRefresh@CDefView@@AEAAXH@Z.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x18007A4F0 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800B0CB0 (-Release@CDefView@@UEAAKXZ.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x1800B7D20 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x1800B8278 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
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
    CDefView::OnPaintDone((CDefView *)((char *)this + 328));
}
