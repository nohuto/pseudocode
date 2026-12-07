/*
 * XREFs of ?_OnCollectionChanged@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z
 * Callees:
 *     ?_IsPositionedView@CListViewHost@@AEAAHXZ
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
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
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 112) + 424LL))(*((_QWORD *)this + 112), 0LL);
      }
    }
    else
    {
      SHSetWindowBits(*((_QWORD *)this + 107), 4294967280LL, 256LL, 256LL);
      if ( (*((_BYTE *)this + 1016) & 0x20) != 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 112) + 424LL))(*((_QWORD *)this + 112), 0LL);
      }
      SHSetWindowBits(*((_QWORD *)this + 107), 4294967280LL, 256LL, 0LL);
    }
    CListViewHost::_UpdateArrangeFeedback(this);
  }
}
