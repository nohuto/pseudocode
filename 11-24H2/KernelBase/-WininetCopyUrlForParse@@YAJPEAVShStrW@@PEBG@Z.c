/*
 * XREFs of ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x18002E968
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002F310 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18000ABE0 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     PathIsUNCW @ 0x18002E890 (PathIsUNCW.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x18003088C (-IsDrive@@YAHPEBG@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180030A30 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 */

int __fastcall WininetCopyUrlForParse(struct ShStrW *this, const unsigned __int16 *a2)
{
  unsigned int v4; // r8d

  if ( !(unsigned int)IsDrive(a2) && !PathIsUNCW(a2) )
    return ShStrW::SetStr(this, a2, v4);
  ShStrW::SetStr(this, L"file://", v4);
  return ShStrW::Append(this, a2, 0xFFFFFFFF);
}
