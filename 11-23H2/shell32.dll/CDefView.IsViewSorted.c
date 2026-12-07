/*
 * XREFs of ?IsViewSorted@CDefView@@UEAAHXZ
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 * Callees:
 *     ?IsGroupView@CDefView@@UEAAHXZ
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::IsViewSorted(CDefView *this)
{
  unsigned int v1; // ebx
  __int64 v3; // rcx
  char v4; // al
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v3 = *((_QWORD *)this + 119);
  v4 = 0;
  v6 = 0;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 64LL))(v3, &v6);
    v4 = v6;
  }
  if ( (v4 & 1) != 0
    || CDefView::IsGroupView(this)
    || (unsigned int)IViewSettings_GetViewMode(*((struct IViewSettings **)this + 119)) == 4 )
  {
    return 1;
  }
  return v1;
}
