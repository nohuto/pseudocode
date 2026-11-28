/*
 * XREFs of ?DragLeave@CDelegateDropTarget@@UEAAJXZ @ 0x1806983C0
 * Callers:
 *     ?DragLeave@CMenuSFToolbar@@UEAAJXZ @ 0x18067EC30 (-DragLeave@CMenuSFToolbar@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800DADE4 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     DAD_DragLeave @ 0x1802EF330 (DAD_DragLeave.c)
 *     ?_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ @ 0x18069894C (-_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ.c)
 */

__int64 __fastcall CDelegateDropTarget::DragLeave(CDelegateDropTarget *this)
{
  (*(void (__fastcall **)(CDelegateDropTarget *, __int64, _QWORD))(*(_QWORD *)this + 64LL))(this, 2LL, 0LL);
  CDelegateDropTarget::_ReleaseCurrentDropTarget(this);
  SafeRelease<IDataObject>((__int64 *)this + 2);
  DAD_DragLeave();
  return 0LL;
}
