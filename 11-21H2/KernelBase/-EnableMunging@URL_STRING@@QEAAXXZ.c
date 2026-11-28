/*
 * XREFs of ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x18003B04C
 * Callers:
 *     ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180006770 (-FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18003ABE8 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18003B18C (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18003C234 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x18003C3F4 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800FF170 (-FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800FF338 (-FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall URL_STRING::EnableMunging(URL_STRING *this)
{
  int v1; // eax
  bool v2; // zf

  v1 = 0;
  v2 = (*((_BYTE *)this + 28) & 1) == 0;
  *((_DWORD *)this + 10) = 0;
  if ( (v2 || (*((_DWORD *)this + 9) & 0x4000000) == 0)
    && (!*((_DWORD *)this + 4) && !*((_DWORD *)this + 5) || (*((_DWORD *)this + 9) & 0x22000000) == 0) )
  {
    if ( (*((_DWORD *)this + 9) & 0x10000000) != 0 )
    {
      *((_DWORD *)this + 10) = 1;
    }
    else if ( (*((_DWORD *)this + 9) & 0x20000000) != 0 )
    {
      *((_DWORD *)this + 10) = 2;
    }
    else
    {
      if ( (*((_DWORD *)this + 9) & 0x4000000) != 0 )
        v1 = 3;
      *((_DWORD *)this + 10) = v1;
    }
  }
}
