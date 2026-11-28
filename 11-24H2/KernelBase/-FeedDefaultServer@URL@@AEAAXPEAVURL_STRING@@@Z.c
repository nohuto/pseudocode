/*
 * XREFs of ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180036564
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032560 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180034BEC (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034490 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180034B74 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?TrimEndWhiteSpace@URL_STRING@@QEAAXXZ @ 0x18003602C (-TrimEndWhiteSpace@URL_STRING@@QEAAXXZ.c)
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x180036120 (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180036200 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

void __fastcall URL::FeedDefaultServer(const unsigned __int16 **this, struct URL_STRING *a2)
{
  unsigned __int16 *Char; // rax
  const unsigned __int16 *v5; // rbx
  unsigned __int16 v6; // dx
  URL *v7; // rcx
  unsigned __int16 v8; // dx
  unsigned __int16 i; // ax
  URL *v10; // rcx
  unsigned __int16 v11; // dx
  URL_STRING *v12; // rcx
  URL *v13; // rcx
  __int16 v14; // r10
  unsigned __int16 v15; // dx
  URL *v16; // rcx
  URL *v17; // rcx

  Char = (unsigned __int16 *)URL::NextChar((URL *)this, this[1]);
  v5 = Char;
  if ( (*((_BYTE *)this + 20) & 2) == 0 )
    *((_DWORD *)a2 + 11) = 0;
  v6 = *Char;
  if ( *Char == 92 || v6 == 47 )
  {
    URL_STRING::Accept(a2, v6);
    v5 = URL::NextChar(v7, v5 + 1);
    v8 = *v5;
    if ( *v5 == 92 || v8 == 47 )
    {
      URL_STRING::Accept(a2, v8);
      v5 = URL::NextChar(v13, v5 + 1);
    }
  }
  if ( (*((_BYTE *)this + 20) & 2) != 0 )
  {
    URL_STRING::EnableMunging(a2);
    v14 = *v5;
    if ( *v5 )
    {
      v15 = *v5;
      do
      {
        v14 = v15;
        if ( v15 == 92 || v15 == 47 || v15 == 58 )
          break;
        if ( v15 == 63 || v15 == 35 )
          goto LABEL_34;
        if ( (unsigned __int16)(v15 - 65) <= 0x19u )
          v15 += 32;
        URL_STRING::Accept(a2, v15);
        v5 = URL::NextChar(v17, v5 + 1);
        v14 = *v5;
        v15 = *v5;
      }
      while ( *v5 );
    }
    if ( v14 == 58 )
      v5 = URL::FeedPort((URL *)this, v5, a2);
LABEL_34:
    *((_DWORD *)a2 + 10) = 0;
  }
  else
  {
    for ( i = *v5; i && i != 47; i = *v5 )
    {
      URL_STRING::Accept(a2, i);
      v5 = URL::NextChar(v10, v5 + 1);
    }
  }
  this[1] = v5;
  v11 = *v5;
  if ( *v5 )
  {
    if ( v11 != 63 && v11 != 35 )
    {
      URL_STRING::Accept(a2, v11);
      this[1] = URL::NextChar(v16, v5 + 1);
      return;
    }
    v12 = a2;
    goto LABEL_36;
  }
  URL_STRING::TrimEndWhiteSpace(a2);
  if ( *((_DWORD *)this + 4) && (*((_BYTE *)this + 20) & 1) == 0 )
LABEL_36:
    URL_STRING::Accept(v12, 0x2Fu);
}
