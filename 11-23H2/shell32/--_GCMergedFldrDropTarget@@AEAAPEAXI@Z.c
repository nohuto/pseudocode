/*
 * XREFs of ??_GCMergedFldrDropTarget@@AEAAPEAXI@Z @ 0x18045397C
 * Callers:
 *     ?Release@CMergedFldrDropTarget@@UEAAKXZ @ 0x180456000 (-Release@CMergedFldrDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

CMergedFldrDropTarget *__fastcall CMergedFldrDropTarget::`scalar deleting destructor'(CMergedFldrDropTarget *this)
{
  *(_QWORD *)this = &CMergedFldrDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CMergedFldrDropTarget::`vftable'{for `IObjectWithSite'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  operator delete(this);
  return this;
}
