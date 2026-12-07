/*
 * XREFs of ??1CMergedFldrContextMenu@@AEAA@XZ
 * Callers:
 *     ?Release@CMergedFldrContextMenu@@UEAAKXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CMergedFldrContextMenu::~CMergedFldrContextMenu(CMergedFldrContextMenu *this)
{
  *(_QWORD *)this = &CMergedFldrContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CMergedFldrContextMenu::`vftable'{for `IObjectWithSite'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
}
