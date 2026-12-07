/*
 * XREFs of ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ
 * Callers:
 *     ??1CDefView@@EEAA@XZ
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z
 *     ??$SafeRelease@UIDropTarget@@@@YAXPEAPEAUIDropTarget@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDVDropTarget::ReleaseDataObject(CDVDropTarget *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
    SafeRelease<IDropTarget>((__int64 *)this + 6);
  }
  SafeRelease<IDataObject>((__int64 *)this);
}
