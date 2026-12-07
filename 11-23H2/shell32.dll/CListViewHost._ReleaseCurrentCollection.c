/*
 * XREFs of ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z
 *     ??$SafeRelease@UIMultiValueCollection@@@@YAXPEAPEAUIMultiValueCollection@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CListViewHost::_ReleaseCurrentCollection(CListViewHost *this)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx

  v1 = (__int64 *)((char *)this + 920);
  v3 = *((_QWORD *)this + 115);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 120LL))(v3, *((unsigned int *)this + 232));
    *((_DWORD *)this + 232) = 0;
    SafeRelease<IItemCollection>(v1);
  }
  SafeRelease<IMultiValueCollection>((__int64 *)this + 138);
}
