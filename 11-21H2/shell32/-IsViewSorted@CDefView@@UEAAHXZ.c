/*
 * XREFs of ?IsViewSorted@CDefView@@UEAAHXZ @ 0x180026E80
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18023DE64 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x1800057C0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18005C170 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::IsViewSorted(CDefView *this)
{
  unsigned int v1; // ebx
  __int64 v3; // rcx
  char v4; // al
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v3 = *((_QWORD *)this + 116);
  v4 = 0;
  v6 = 0;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 64LL))(v3, &v6);
    v4 = v6;
  }
  if ( (v4 & 1) != 0
    || (unsigned int)CDefView::IsGroupView(this)
    || IViewSettings_GetViewMode(*((struct IViewSettings **)this + 116)) == FVM_DETAILS )
  {
    return 1;
  }
  return v1;
}
