/*
 * XREFs of ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800A9FD8
 * Callers:
 *     UrlIsW @ 0x180021470 (UrlIsW.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005C64C (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18002154C (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180022C04 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     StrCmpNICW @ 0x180024740 (StrCmpNICW.c)
 */

__int64 __fastcall UrlGuessScheme(const unsigned __int16 *a1, struct ShStrW *this)
{
  wchar_t **v2; // r14
  unsigned int v3; // ebp
  unsigned int v6; // esi
  const unsigned __int16 *v7; // rdi

  v2 = &off_18027CF70;
  v3 = 0;
  v6 = 1;
  while ( 1 )
  {
    v7 = a1;
    if ( *a1 == 47 && a1[1] == 47 )
      v7 = a1 + 2;
    a1 = v7;
    if ( !StrCmpNICW(v7, *v2, *((_DWORD *)v2 + 2))
      && v7[*((unsigned int *)v2 + 2)]
      && (int)ShStrW::SetSize(this, 0x104u) >= 0
      && (int)ShStrW::Append(this, v2[2], 0xFFFFFFFF) >= 0
      && (int)ShStrW::Append(this, L"://", 0xFFFFFFFF) >= 0 )
    {
      break;
    }
    ++v3;
    v2 += 3;
    if ( v3 >= 4 )
      return v6;
  }
  return (unsigned int)ShStrW::Append(this, v7, 0xFFFFFFFF);
}
