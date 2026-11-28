/*
 * XREFs of ?_GetEnumFlags@CProperTreeHost@@AEAAKXZ @ 0x18003CD20
 * Callers:
 *     ?PrependRoots@CProperTreeHost@@AEAAXXZ @ 0x180006D70 (-PrependRoots@CProperTreeHost@@AEAAXXZ.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18007DDE8 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800C4010 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeHost::_GetEnumFlags(CProperTreeHost *this)
{
  $D321FDA48A4D82B6F6ABB6499405B63E v2; // [rsp+20h] [rbp-38h] BYREF

  memset(&v2, 0, sizeof(v2));
  SHGetSetSettings(&v2, 1u, 0);
  return ((*(_BYTE *)&v2 & 1) << 7) | 0x20u;
}
