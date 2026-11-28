/*
 * XREFs of ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ @ 0x180092CEC
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x18008F8F0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800939A0 (-Destroy@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x18009395C (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_ReleaseCurrentCollection(CListViewHost *this)
{
  char *v1; // rdi
  __int64 v3; // rcx

  v1 = (char *)this + 920;
  v3 = *((_QWORD *)this + 115);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 120LL))(v3, *((unsigned int *)this + 232));
    *((_DWORD *)this + 232) = 0;
    SafeRelease<IItemCollection>(v1);
  }
  SafeRelease<IMultiValueCollection>((char *)this + 1104);
}
