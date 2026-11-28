/*
 * XREFs of ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x18006CF80
 * Callers:
 *     UrlIsW @ 0x18003DB00 (UrlIsW.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006C9CC (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18003B308 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     StrCmpNICW @ 0x18003BEC0 (StrCmpNICW.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180040364 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 */

__int64 __fastcall UrlGuessScheme(LPCWSTR lpString, struct ShStrW *this)
{
  wchar_t **v2; // r14
  unsigned int v3; // ebp
  unsigned int v6; // esi
  const WCHAR *v7; // rdi

  v2 = &off_1801F1420;
  v3 = 0;
  v6 = 1;
  while ( 1 )
  {
    v7 = lpString;
    if ( *lpString == 47 && lpString[1] == 47 )
      v7 = lpString + 2;
    lpString = v7;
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
