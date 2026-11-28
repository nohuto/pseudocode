/*
 * XREFs of ?TrimEndWhiteSpace@URL_STRING@@QEAAXXZ @ 0x18003602C
 * Callers:
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180034220 (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180034C30 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180035570 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180036564 (-FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180116018 (-FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180123570 (-FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall URL_STRING::TrimEndWhiteSpace(URL_STRING *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 3);
  if ( v1 )
  {
    *((_DWORD *)this + 3) = 0;
    *((_DWORD *)this + 1) = v1;
  }
}
