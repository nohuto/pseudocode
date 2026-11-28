/*
 * XREFs of ??_GCMergedFldrDropTarget@@AEAAPEAXI@Z @ 0x1803D3A28
 * Callers:
 *     ?Release@CMergedFldrDropTarget@@UEAAKXZ @ 0x1803D6260 (-Release@CMergedFldrDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CMergedFldrDropTarget *__fastcall CMergedFldrDropTarget::`scalar deleting destructor'(CMergedFldrDropTarget *this)
{
  *(_QWORD *)this = &CMergedFldrDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CMergedFldrDropTarget::`vftable'{for `IObjectWithSite'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  operator delete(this);
  return this;
}
