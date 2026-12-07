/*
 * XREFs of ?_DisableGroupView@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_DestroyCallback
 */

void __fastcall CListViewHost::_DisableGroupView(CListViewHost *this)
{
  struct _DSA *v2; // rcx

  if ( (*((_DWORD *)this + 218) & 0x200) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 112) + 768LL))(*((_QWORD *)this + 112), 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 112) + 872LL))(*((_QWORD *)this + 112));
    v2 = (struct _DSA *)*((_QWORD *)this + 22);
    if ( v2 )
    {
      DSA_DestroyCallback(v2, CListViewHost::s_ClearGroupItemEntry, 0LL);
      *((_QWORD *)this + 22) = 0LL;
    }
    *((_DWORD *)this + 218) &= ~0x200u;
  }
}
