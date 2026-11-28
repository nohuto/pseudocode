/*
 * XREFs of ?GetItemSpacing@CDefView@@UEAAJPEAU_ITEMSPACING@@@Z @ 0x18036E1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800D49EC (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetItemSpacing(CDefView *this, struct _ITEMSPACING *a2)
{
  int *p_cySmall; // r8
  __int64 v4; // rcx
  int *p_cxLarge; // rdi
  unsigned int v6; // ebx
  int *p_cyLarge; // rsi
  __int64 result; // rax

  p_cySmall = &a2->cySmall;
  v4 = *((_QWORD *)this + 155);
  p_cxLarge = &a2->cxLarge;
  v6 = 0;
  p_cyLarge = &a2->cyLarge;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, struct _ITEMSPACING *, int *))(*(_QWORD *)v4 + 64LL))(v4, a2, p_cySmall);
    (*(void (__fastcall **)(_QWORD, int *, int *))(**((_QWORD **)this + 155) + 64LL))(
      *((_QWORD *)this + 155),
      p_cxLarge,
      p_cyLarge);
    LOBYTE(v6) = (unsigned int)IViewSettings_GetViewMode(*((struct IViewSettings **)this + 166)) == 1;
    return v6;
  }
  else
  {
    result = 2147500037LL;
    a2->cxSmall = 0;
    *p_cySmall = 0;
    *p_cxLarge = 0;
    *p_cyLarge = 0;
  }
  return result;
}
