/*
 * XREFs of ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1800614D4
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x1800616D0 (-OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1804B0EF8 (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x180061500 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x180062724 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_IsPositionedView@CListViewHost@@AEAAHXZ @ 0x1800ECCC0 (-_IsPositionedView@CListViewHost@@AEAAHXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_OnCollectionChanged(CListViewHost *this)
{
  __int16 v2; // r8

  CListViewHost::_SyncSelectionIndices(this);
  if ( (*((_DWORD *)this + 218) & 1) == 0 )
  {
    if ( !(unsigned int)CListViewHost::_IsPositionedView(this)
      || (*((_BYTE *)this + 1016) & 1) != 0
      || (v2 & 0x200) != 0 )
    {
      if ( (v2 & 0x200) != 0 || (*((_BYTE *)this + 1016) & 0x20) != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 112) + 424LL))(*((_QWORD *)this + 112), 0LL);
    }
    else
    {
      SHSetWindowBits(*((_QWORD *)this + 107), 4294967280LL, 256LL, 256LL);
      if ( (*((_BYTE *)this + 1016) & 0x20) != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 112) + 424LL))(*((_QWORD *)this + 112), 0LL);
      SHSetWindowBits(*((_QWORD *)this + 107), 4294967280LL, 256LL, 0LL);
    }
    CListViewHost::_UpdateArrangeFeedback(this);
  }
}
