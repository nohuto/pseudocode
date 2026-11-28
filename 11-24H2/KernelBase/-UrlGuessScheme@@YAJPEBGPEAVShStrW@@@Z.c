/*
 * XREFs of ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x18012EB5C
 * Callers:
 *     UrlIsW @ 0x18002D4A0 (UrlIsW.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x180112CEC (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18000ABE0 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     StrCmpNICW @ 0x18002DA90 (StrCmpNICW.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180030730 (-SetSize@ShStrW@@QEAAJK@Z.c)
 */

__int64 __fastcall UrlGuessScheme(const unsigned __int16 *a1, struct ShStrW *this)
{
  unsigned int v3; // ebp
  unsigned int v5; // esi
  const unsigned __int16 *v6; // rdi

  v3 = 0;
  v5 = 1;
  while ( v3 < 4 )
  {
    v6 = a1;
    if ( *a1 == 47 && a1[1] == 47 )
      v6 = a1 + 2;
    a1 = v6;
    if ( !StrCmpNICW(v6, (&off_180287780)[3 * v3], *((_DWORD *)&off_180287780 + 6 * v3 + 2))
      && v6[*((unsigned int *)&off_180287780 + 6 * v3 + 2)]
      && (int)ShStrW::SetSize(this, 0x104u) >= 0
      && (int)ShStrW::Append(this, (&off_180287780)[3 * v3 + 1], 0xFFFFFFFF) >= 0
      && (int)ShStrW::Append(this, L"://", 0xFFFFFFFF) >= 0 )
    {
      return (unsigned int)ShStrW::Append(this, v6, 0xFFFFFFFF);
    }
    ++v3;
  }
  return v5;
}
