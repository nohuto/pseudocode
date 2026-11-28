/*
 * XREFs of ?QueryContextMenu@CCopyMoveToMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1805E0DB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CCopyMoveToMenu::QueryContextMenu(
        CCopyMoveToMenu *this,
        HMENU a2,
        UINT a3,
        int a4,
        unsigned int a5,
        char a6)
{
  WCHAR Buffer[80]; // [rsp+30h] [rbp-D8h] BYREF

  if ( (a6 & 3) != 0 )
    return 0LL;
  LoadStringW(g_hinst, (*((_DWORD *)this + 11) != 0) + 30304, Buffer, 80);
  InsertMenuW(a2, a3, 0x400u, (unsigned int)(a4 + *((_DWORD *)this + 11)), Buffer);
  return 2LL;
}
