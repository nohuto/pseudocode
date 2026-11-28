/*
 * XREFs of ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180034B74
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032560 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180034220 (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180034C30 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180035570 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180036564 (-FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180116018 (-FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180123570 (-FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall URL_STRING::EnableMunging(URL_STRING *this)
{
  _DWORD *v1; // rax
  bool v2; // zf
  _DWORD *v3; // rdx
  _DWORD *v4; // rcx

  v1 = (_DWORD *)((char *)this + 40);
  v2 = (*((_BYTE *)this + 28) & 1) == 0;
  v3 = (_DWORD *)((char *)this + 36);
  *((_DWORD *)this + 10) = 0;
  if ( !v2 )
  {
    if ( (*v3 & 0x4000000) != 0 )
      return;
    v1 = (_DWORD *)((char *)this + 40);
  }
  if ( *((_DWORD *)this + 4) || *((_DWORD *)this + 5) )
  {
    if ( (*v3 & 0x22000000) != 0 )
      return;
    v4 = (_DWORD *)((char *)this + 40);
  }
  else
  {
    v4 = v1;
  }
  if ( (*v3 & 0x10000000) != 0 )
  {
    *v1 = 1;
  }
  else if ( (*v3 & 0x20000000) != 0 )
  {
    *v1 = 2;
  }
  else if ( (*v3 & 0x4000000) != 0 )
  {
    *v4 = 3;
  }
}
