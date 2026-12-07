/*
 * XREFs of ??_GCMergedFldrDropTarget@@AEAAPEAXI@Z
 * Callers:
 *     ?Release@CMergedFldrDropTarget@@UEAAKXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

CMergedFldrDropTarget *__fastcall CMergedFldrDropTarget::`scalar deleting destructor'(CMergedFldrDropTarget *this)
{
  *(_QWORD *)this = &CMergedFldrDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CMergedFldrDropTarget::`vftable'{for `IObjectWithSite'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  operator delete(this);
  return this;
}
