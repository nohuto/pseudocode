/*
 * XREFs of ?QueryContextMenu@CCopyAsPathMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180068E30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CCopyAsPathMenu::QueryContextMenu(
        CCopyAsPathMenu *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        char a6)
{
  __int64 result; // rax
  WCHAR Buffer[80]; // [rsp+30h] [rbp-C8h] BYREF

  result = 0LL;
  if ( (a6 & 3) == 0 )
  {
    LoadStringW(g_hinst, 0x7678u, Buffer, 80);
    InsertMenuW(a2, a3, 0x400u, a4, Buffer);
    return 1LL;
  }
  return result;
}
