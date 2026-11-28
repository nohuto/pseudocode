/*
 * XREFs of ?_GetContextMenu@CSFToolbar@@MEAAPEAUHMENU__@@XZ @ 0x180673820
 * Callers:
 *     ?_GetContextMenu@CISFBand@@MEAAPEAUHMENU__@@XZ @ 0x180667140 (-_GetContextMenu@CISFBand@@MEAAPEAUHMENU__@@XZ.c)
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800A6860 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

HMENU __fastcall CSFToolbar::_GetContextMenu(CSFToolbar *this)
{
  HMENU v2; // rax
  HMENU v3; // rbx
  int v4; // ecx
  const struct _ITEMIDLIST_RELATIVE *v5; // rcx
  MENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  v2 = (HMENU)SHLoadMenuPopup(g_hinst, 500LL);
  v3 = v2;
  if ( v2 )
  {
    v4 = *((_DWORD *)this + 92);
    mii.cbSize = 80;
    mii.fMask = 1;
    mii.fState = 8;
    SetMenuItemInfoW(v2, ((v4 & 0x18000000) != 0x10000000) + 1, 0, &mii);
    if ( (*((_BYTE *)this + 368) & 1) == 0 )
      SetMenuItemInfoW(v3, 4u, 0, &mii);
    if ( (*((_BYTE *)this + 368) & 0x20) == 0
      || (v5 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 26)) == 0LL
      || (unsigned int)ILIsEmpty(v5) )
    {
      DeleteMenu(v3, 6u, 0);
    }
  }
  return v3;
}
