/*
 * XREFs of ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18012DEA4
 * Callers:
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x18001DAB4 (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180020CB0 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18002303C (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180023F38 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x1800810F4 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 */

void __fastcall URL::FeedMkServer(const unsigned __int16 **this, struct URL_STRING *a2)
{
  URL_STRING *v4; // rcx
  URL *v5; // rcx
  unsigned __int16 *v6; // rax
  URL *v7; // rcx
  int v8; // eax

  URL_STRING::EnableMunging(a2);
  URL_STRING::Accept(v4, 0x40u);
  v6 = URL::FeedUntil(v5, this[1], a2, 47, 0, 0, 0);
  this[1] = v6;
  if ( *v6 )
  {
    this[1] = URL::NextChar(v7, v6 + 1);
  }
  else
  {
    v8 = *((_DWORD *)a2 + 3);
    if ( v8 )
    {
      *((_DWORD *)a2 + 1) = v8;
      *((_DWORD *)a2 + 3) = 0;
    }
  }
  URL_STRING::Accept(a2, 0x2Fu);
}
