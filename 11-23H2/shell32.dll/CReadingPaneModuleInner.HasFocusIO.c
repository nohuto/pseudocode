/*
 * XREFs of ?HasFocusIO@CReadingPaneModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryWindowFocusFromPreviewer@CReadingPaneModuleHost@@QEAAPEAUHWND__@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CReadingPaneModuleInner::HasFocusIO(CReadingPaneModuleInner *this)
{
  unsigned int v2; // ebx
  CReadingPaneModuleHost *v3; // rcx
  HWND WindowFocusFromPreviewer; // rsi
  HWND v5; // rax

  v2 = 1;
  v3 = (CReadingPaneModuleHost *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    WindowFocusFromPreviewer = (HWND)CReadingPaneModuleHost::QueryWindowFocusFromPreviewer(v3);
    v5 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 360LL))(*((_QWORD *)this + 2));
    if ( WindowFocusFromPreviewer == v5 || IsChild(v5, WindowFocusFromPreviewer) )
    {
      return 0;
    }
  }
  return v2;
}
