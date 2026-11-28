/*
 * XREFs of ?IsInsignificantWhite@@YAHG@Z @ 0x180035540
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032560 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180033390 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180033E80 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180034220 (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180035570 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x180036430 (-DetectDots@URL@@QEAAKPEAPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsInsignificantWhite(__int16 a1)
{
  return ((a1 - 9) & 0xFFFA) == 0 && a1 != 14;
}
