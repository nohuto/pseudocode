/*
 * XREFs of SHGetSettings @ 0x180321E80
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x1800C4010 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __stdcall SHGetSettings(SHELLFLAGSTATE *psfs, DWORD dwMask)
{
  char v3; // al
  struct $D321FDA48A4D82B6F6ABB6499405B63E v4; // [rsp+20h] [rbp-38h] BYREF

  if ( psfs )
  {
    memset(&v4, 0, sizeof(v4));
    SHGetSetSettings(&v4, dwMask & 0xFFFFFFEB, 0);
    *(_WORD *)psfs = v4;
    v3 = *((_BYTE *)&v4 + 28);
    *(_DWORD *)psfs &= 0xFFFF9FFF;
    *(_DWORD *)psfs |= (v3 & 0x18) << 10;
  }
}
