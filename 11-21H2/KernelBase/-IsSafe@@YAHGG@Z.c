/*
 * XREFs of ?IsSafe@@YAHGG@Z @ 0x18003DAC8
 * Callers:
 *     ?IsEscapedOctetW@@YAHPEBG@Z @ 0x180004F9C (-IsEscapedOctetW@@YAHPEBG@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x18003C010 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x18003C4E8 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18003C9D0 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x18003D2B0 (-IsValidSchemeCharW@@YAHG@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x18003D894 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x18005B490 (-SHUrlUnescapeA@@YAJPEADK@Z.c)
 *     ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800916C0 (-FindSchemeA@@YAPEBDPEBDPEAK@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSafe(unsigned __int16 a1, unsigned __int16 a2)
{
  return (unsigned __int16)(a1 - 32) <= 0x5Fu && (a2 & word_18028E580[a1 - 32]) != 0;
}
