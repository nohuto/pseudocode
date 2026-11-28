/*
 * XREFs of ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18003D068
 * Callers:
 *     ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180006770 (-FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?DefaultDetectServer@URL@@AEAAHXZ @ 0x180039BD4 (-DefaultDetectServer@URL@@AEAAHXZ.c)
 *     ?DetectAbsolutePath@URL@@QEAAHXZ @ 0x18003A5E4 (-DetectAbsolutePath@URL@@QEAAHXZ.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18003ABE8 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?DetectServer@URL@@QEAAHXZ @ 0x18003B0B4 (-DetectServer@URL@@QEAAHXZ.c)
 *     ?DetectPath@URL@@QEAAHXZ @ 0x18003B110 (-DetectPath@URL@@QEAAHXZ.c)
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18003B18C (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x18003B26C (-FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x18003BF28 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x18003C010 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18003C234 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x18003C3F4 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x18003C6D0 (-DetectDots@URL@@QEAAKPEAPEBG@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x18003CE34 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x18003D014 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x18007E780 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 *     ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800FF170 (-FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800FF338 (-FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall URL::NextChar(URL *this, const unsigned __int16 *a2)
{
  while ( ((*a2 - 9) & 0xFFFA) == 0 && *a2 != 14 )
    ++a2;
  return a2;
}
