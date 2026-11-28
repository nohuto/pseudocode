/*
 * XREFs of ?_FillDone@CDefView@@AEAAXXZ @ 0x1800BB870
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800B5C78 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x180061770 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x1800619E8 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x1800A4C6C (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800B9E30 (-Release@CDefView@@UEAAKXZ.c)
 *     ?SetViewSQMInfo@CDefView@@UEAAJK@Z @ 0x1800BB930 (-SetViewSQMInfo@CDefView@@UEAAJK@Z.c)
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800BB974 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?_CallRefresh@CDefView@@AEAAXH@Z @ 0x1800BB9D0 (-_CallRefresh@CDefView@@AEAAXH@Z.c)
 */

void __fastcall CDefView::_FillDone(CDefView *this)
{
  _InterlockedIncrement((volatile signed __int32 *)this + 115);
  CDefView::_ApplySniffedFolderType(this);
  *((_DWORD *)this + 202) &= ~0x400u;
  CDefView::_ShowHideListView(this);
  CDefView::_CallRefresh(this, 0);
  PostMessageW(*((HWND *)this + 80), 0x4A4u, 0LL, 0LL);
  CDefView::Release(this);
  if ( !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 155), 0LL) )
    CDefView::OnPaintDone((CDefView *)((char *)this + 328));
  if ( !*((_DWORD *)this + 289) )
  {
    *((_DWORD *)this + 289) = 1;
    CDefView::SetViewSQMInfo((CDefView *)((char *)this + 320), 1u);
  }
  SetTimer(*((HWND *)this + 80), 9uLL, 0x3E8u, 0LL);
}
