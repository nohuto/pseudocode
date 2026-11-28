/*
 * XREFs of ?_UnregisterViewSettings@CListViewHost@@AEAAXXZ @ 0x1800AFC20
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x18005BB90 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800AFC70 (-Destroy@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_UnregisterViewSettings(CListViewHost *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 129);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 312LL))(v2, *((unsigned int *)this + 260));
    *((_DWORD *)this + 260) = 0;
  }
}
