/*
 * XREFs of ?_EnableGroupView@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 * Callees:
 *     ??$SafeRelease@UIMultiValueCollection@@@@YAXPEAPEAUIMultiValueCollection@@@Z
 *     ?_IsMultiValueGrouped@CListViewHost@@AEAAHXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CListViewHost::_EnableGroupView(CListViewHost *this)
{
  int v1; // eax
  bool v3; // zf

  v1 = *((_DWORD *)this + 218);
  if ( (v1 & 0x200) == 0 )
  {
    v3 = *((_QWORD *)this + 112) == 0LL;
    *((_DWORD *)this + 218) = v1 & 0xFFFFFDFE | 0x200;
    if ( !v3 )
    {
      SHSetWindowBits(*((_QWORD *)this + 107), 4294967280LL, 256LL, 256LL);
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 112) + 768LL))(*((_QWORD *)this + 112), 1LL);
    }
  }
  SafeRelease<IMultiValueCollection>((__int64 *)this + 138);
  if ( (unsigned int)CListViewHost::_IsMultiValueGrouped(this) )
  {
    (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 115))(
      *((_QWORD *)this + 115),
      &GUID_ed7333e1_ea7b_48d5_b5ad_55712f6a5e14,
      (char *)this + 1104);
  }
}
