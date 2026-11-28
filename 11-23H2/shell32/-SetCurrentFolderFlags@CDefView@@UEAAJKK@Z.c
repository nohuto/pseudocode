/*
 * XREFs of ?SetCurrentFolderFlags@CDefView@@UEAAJKK@Z @ 0x1803749F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::SetCurrentFolderFlags(CDefView *this, int a2)
{
  *((_DWORD *)this + 352) |= a2;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 168) + 72LL))(*((_QWORD *)this + 168));
  return 0LL;
}
