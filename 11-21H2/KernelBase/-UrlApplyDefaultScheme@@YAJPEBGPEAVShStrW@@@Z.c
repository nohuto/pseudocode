/*
 * XREFs of ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800AF638
 * Callers:
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006C9CC (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18003B308 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180040364 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 */

__int64 __fastcall UrlApplyDefaultScheme(const WCHAR *lpString, struct ShStrW *this)
{
  const WCHAR *v3; // rbx
  unsigned int v4; // edi

  v3 = lpString;
  v4 = 1;
  if ( *(_DWORD *)lpString == 3080239 )
    v3 = lpString + 2;
  if ( (int)ShStrW::SetSize(this, 0x104u) >= 0 && (int)ShStrW::Append(this, L"http://", 0xFFFFFFFF) >= 0 )
    return (unsigned int)ShStrW::Append(this, v3, 0xFFFFFFFF);
  return v4;
}
