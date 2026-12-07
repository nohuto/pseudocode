/*
 * XREFs of ?DragLeave@CDelegateDropTarget@@UEAAJXZ
 * Callers:
 *     ?DragLeave@CMenuSFToolbar@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z
 *     ?_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     DAD_DragLeave
 */

__int64 __fastcall CDelegateDropTarget::DragLeave(CDelegateDropTarget *this)
{
  (*(void (__fastcall **)(CDelegateDropTarget *, __int64, _QWORD))(*(_QWORD *)this + 64LL))(this, 2LL, 0LL);
  CDelegateDropTarget::_ReleaseCurrentDropTarget(this);
  SafeRelease<IDataObject>((__int64 *)this + 2);
  DAD_DragLeave();
  return 0LL;
}
