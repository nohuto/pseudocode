/*
 * XREFs of ?SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z @ 0x180223240
 * Callers:
 *     ?OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x180222880 (-OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z.c)
 *     ?SetPosition@BadgeWindow@@UEAAJAEBUBadgePosition@@@Z @ 0x180223110 (-SetPosition@BadgeWindow@@UEAAJAEBUBadgePosition@@@Z.c)
 *     ?SetRect@BadgeWindow@@UEAAJAEBUCRect@Geometry@@@Z @ 0x1802231E0 (-SetRect@BadgeWindow@@UEAAJAEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BadgeWindow::SetRectInternal(HWND *this, const struct Geometry::CRect *a2)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !SetWindowPos(
          this[3],
          HWND_MESSAGE|0x2LL,
          *(_DWORD *)a2,
          *((_DWORD *)a2 + 1),
          *((_DWORD *)a2 + 2) - *(_DWORD *)a2,
          *((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 1),
          0x10u) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x17F,
             (unsigned int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
             v3);
  InvalidateRect(this[3], 0LL, 0);
  return 0LL;
}
