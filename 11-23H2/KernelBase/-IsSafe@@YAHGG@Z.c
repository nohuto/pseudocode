/*
 * XREFs of ?IsSafe@@YAHGG@Z @ 0x18002343C
 * Callers:
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180022D90 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180023A70 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180023F38 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800584B0 (-FindSchemeA@@YAPEBDPEBDPEAK@Z.c)
 *     ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x18005B750 (-SHUrlUnescapeA@@YAJPEADK@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18005C168 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?IsEscapedOctetW@@YAHPEBG@Z @ 0x18012E3E4 (-IsEscapedOctetW@@YAHPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSafe(unsigned __int16 a1, unsigned __int16 a2)
{
  return (unsigned __int16)(a1 - 32) <= 0x5Fu && (a2 & word_1802C3DC0[a1 - 32]) != 0;
}
