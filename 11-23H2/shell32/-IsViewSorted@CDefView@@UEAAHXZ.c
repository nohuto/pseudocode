/*
 * XREFs of ?IsViewSorted@CDefView@@UEAAHXZ @ 0x180051030
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18037EF10 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x180016610 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800D50C8 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
    || (unsigned int)CDefView::IsGroupView(this)
    || IViewSettings_GetViewMode(*((struct IViewSettings **)this + 119)) == FVM_DETAILS )
  {
    return 1;
  }
  return v1;
}
