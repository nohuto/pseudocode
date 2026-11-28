/*
 * XREFs of ?SetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJH@Z @ 0x180429710
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x1800BA290 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CThumbnailsOrIconRegTreeItem::SetCheckState(CThumbnailsOrIconRegTreeItem *this, int a2)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v3; // [rsp+20h] [rbp-38h] BYREF

  *((_DWORD *)&v3 + 7) = *((_DWORD *)&v3 + 7) & 0xFFFFFFEF | (a2 != 0 ? 0 : 0x10);
  SHGetSetSettings(&v3, 0x1000000u, 1);
  return 0LL;
}
