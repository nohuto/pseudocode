/*
 * XREFs of ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180005A88
 * Callers:
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006CCD0 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     PathIsUNCW @ 0x18003BD10 (PathIsUNCW.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18003CDF4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x18003DFCC (-IsDrive@@YAHPEBG@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180040364 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180040530 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 */

__int64 __fastcall WininetCopyUrlForParse(struct ShStrW *this, LPCWSTR lpString)
{
  unsigned int v4; // r8d
  unsigned int v6; // r8d

  if ( (unsigned int)IsDrive(lpString) || PathIsUNCW(lpString) )
  {
    ShStrW::Reset(this);
    ShStrW::_SetStr(this, L"file://", v6);
    return ShStrW::Append(this, lpString, 0xFFFFFFFF);
  }
  else
  {
    ShStrW::Reset(this);
    return ShStrW::_SetStr(this, lpString, v4);
  }
}
