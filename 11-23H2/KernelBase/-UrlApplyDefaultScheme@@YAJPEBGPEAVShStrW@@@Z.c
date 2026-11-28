/*
 * XREFs of ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x18005C6E0
 * Callers:
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005C64C (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18002154C (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180022C04 (-SetSize@ShStrW@@QEAAJK@Z.c)
 */

__int64 __fastcall UrlApplyDefaultScheme(const unsigned __int16 *a1, struct ShStrW *this)
{
  const unsigned __int16 *v3; // rbx
  unsigned int v4; // edi

  v3 = a1;
  v4 = 1;
  if ( *(_DWORD *)a1 == 3080239 )
    v3 = a1 + 2;
  if ( (int)ShStrW::SetSize(this, 0x104u) >= 0 && (int)ShStrW::Append(this, L"http://", 0xFFFFFFFF) >= 0 )
    return (unsigned int)ShStrW::Append(this, v3, 0xFFFFFFFF);
  return v4;
}
