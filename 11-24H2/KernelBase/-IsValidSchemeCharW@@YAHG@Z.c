/*
 * XREFs of ?IsValidSchemeCharW@@YAHG@Z @ 0x180030140
 * Callers:
 *     UrlGetLocationW @ 0x18002CF80 (UrlGetLocationW.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002F310 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x180112CEC (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsValidSchemeCharW(__int16 a1)
{
  return (a1 & 0xFF80) == 0
      && a1
      && (unsigned __int16)((char)a1 - 32) <= 0x5Fu
      && (byte_1802A5AB0[2 * (unsigned __int16)(char)a1 - 64] & 5) != 0;
}
