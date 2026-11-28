/*
 * XREFs of ?SetSize@ShStrW@@QEAAJK@Z @ 0x180022C04
 * Callers:
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180021310 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18002154C (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180022800 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180022914 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x18005832C (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005B3A0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18005B800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x18005C6E0 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800A9FD8 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x18012DA20 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x18012E55C (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180021ADC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800238F0 (-Reset@ShStrW@@QEAAXXZ.c)
 */

__int64 __fastcall ShStrW::SetSize(ShStrW *this, unsigned int a2)
{
  unsigned int v2; // eax
  int v3; // esi
  unsigned int v5; // edi
  unsigned __int16 *v7; // rbx
  unsigned __int16 *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 36);
  v3 = 0;
  v5 = v2;
  if ( a2 > v2 )
  {
    do
      v5 *= 4;
    while ( a2 > v5 );
    if ( v5 != v2 )
    {
      v8 = 0LL;
      if ( is_mul_ok(v5, 2uLL) )
      {
        v3 = CTLocalAllocPolicy::Alloc(this, (v5 * (unsigned __int128)2uLL) >> 64, 2LL * v5, (void **)&v8);
        if ( v3 >= 0 )
        {
          v7 = v8;
          v3 = StringCchCopyW(v8, v5, *((const unsigned __int16 **)this + 17));
          ShStrW::Reset(this);
          *((_DWORD *)this + 36) = v5;
          *((_QWORD *)this + 17) = v7;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v3;
}
