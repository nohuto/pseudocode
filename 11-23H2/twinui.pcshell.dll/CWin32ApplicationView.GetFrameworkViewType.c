/*
 * XREFs of ?GetFrameworkViewType@CWin32ApplicationView@@UEAAJPEAW4FRAMEWORK_VIEW_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHolographicWin32SlatesFeatureEnabled@@YA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CWin32ApplicationView::GetFrameworkViewType(
        CWin32ApplicationView *this,
        enum FRAMEWORK_VIEW_TYPE *a2)
{
  HWND v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // eax

  v3 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 27) + 24LL))(*((_QWORD *)this + 27));
  if ( (unsigned __int8)GetPropW(v3, L"Windows.Graphics.Holographic.HolographicSpace") )
  {
    v7 = 1;
  }
  else
  {
    v7 = IsHolographicWin32SlatesFeatureEnabled(v5, v4, v6) == 0 ? 6 : 0;
  }
  *(_DWORD *)a2 = v7;
  return 0LL;
}
