/*
 * XREFs of ?_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ @ 0x180697F0C
 * Callers:
 *     ?DragLeave@CDelegateDropTarget@@UEAAJXZ @ 0x180697980 (-DragLeave@CDelegateDropTarget@@UEAAJXZ.c)
 *     ?DragOver@CDelegateDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x1806979E0 (-DragOver@CDelegateDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIDropTarget@@@@YAXPEAPEAUIDropTarget@@@Z @ 0x1800BA4FC (--$SafeRelease@UIDropTarget@@@@YAXPEAPEAUIDropTarget@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDelegateDropTarget::_ReleaseCurrentDropTarget(CDelegateDropTarget *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx

  v1 = (__int64 *)((char *)this + 24);
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
    SafeRelease<IDropTarget>(v1);
  }
}
