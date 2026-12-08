/*
 * XREFs of ?LoadFontIndirectFromResource@FontHelpers@@YA_NAEAUtagLOGFONTW@@IIIIW4FontSizeType@1@@Z
 * Callers:
 *     ?LoadFonts@BadgeWindow@@AEAAJI@Z
 * Callees:
 *     __security_check_cookie
 */

char __fastcall FontHelpers::LoadFontIndirectFromResource(LOGFONTW *a1, int a2)
{
  int v4; // eax
  LONG v5; // eax
  WCHAR Buffer[8]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+30h] [rbp-18h]

  a1->lfQuality = 5;
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x332Du, a1->lfFaceName, 32) <= 0 )
  {
    return 0;
  }
  v8 = 0;
  *(_OWORD *)Buffer = 0LL;
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x332Fu, Buffer, 10) <= 0 )
  {
    return 0;
  }
  v4 = wcstol(Buffer, 0LL, 10);
  if ( !v4 )
  {
    return 0;
  }
  a1->lfHeight = v4 * a2 / -100;
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x332Eu, Buffer, 10) <= 0 )
  {
    return 0;
  }
  v5 = wcstol(Buffer, 0LL, 10);
  if ( !v5 )
  {
    return 0;
  }
  a1->lfWeight = v5;
  return 1;
}
