/*
 * XREFs of ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180123570
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032560 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180034BEC (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034490 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180034B74 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?TrimEndWhiteSpace@URL_STRING@@QEAAXXZ @ 0x18003602C (-TrimEndWhiteSpace@URL_STRING@@QEAAXXZ.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180036200 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x180036234 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 */

void __fastcall URL::FeedMkServer(const unsigned __int16 **this, struct URL_STRING *a2)
{
  URL *v4; // rcx
  unsigned __int16 *v5; // rax
  URL *v6; // rcx

  URL_STRING::EnableMunging(a2);
  URL_STRING::Accept(a2, 0x40u);
  v5 = URL::FeedUntil(v4, this[1], a2, 47, 0, 0, 0);
  this[1] = v5;
  if ( *v5 )
    this[1] = URL::NextChar(v6, v5 + 1);
  else
    URL_STRING::TrimEndWhiteSpace(a2);
  URL_STRING::Accept(a2, 0x2Fu);
}
