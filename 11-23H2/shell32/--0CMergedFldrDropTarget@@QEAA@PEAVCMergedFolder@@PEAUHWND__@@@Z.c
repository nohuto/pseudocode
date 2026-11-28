/*
 * XREFs of ??0CMergedFldrDropTarget@@QEAA@PEAVCMergedFolder@@PEAUHWND__@@@Z @ 0x1804536CC
 * Callers:
 *     ?CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z @ 0x1804540F4 (-CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

CMergedFldrDropTarget *__fastcall CMergedFldrDropTarget::CMergedFldrDropTarget(
        CMergedFldrDropTarget *this,
        struct CMergedFolder *a2,
        HWND a3)
{
  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)this = &CMergedFldrDropTarget::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 1) = &CMergedFldrDropTarget::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 7) = a3;
  (*(void (__fastcall **)(struct CMergedFolder *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
