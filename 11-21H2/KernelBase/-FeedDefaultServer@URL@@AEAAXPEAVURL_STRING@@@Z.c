/*
 * XREFs of ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180006770
 * Callers:
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180038BA4 (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x18003B04C (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x18003C4E8 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18003D068 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x18007E698 (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 */

void __fastcall URL::FeedDefaultServer(const unsigned __int16 **this, struct URL_STRING *a2)
{
  unsigned __int16 *Char; // rax
  const unsigned __int16 *v5; // rdi
  unsigned __int16 v6; // dx
  URL *v7; // rcx
  unsigned __int16 v8; // dx
  URL *v9; // rcx
  unsigned __int16 i; // ax
  URL *v11; // rcx
  unsigned __int16 v12; // dx
  URL *v13; // rcx
  __int16 v14; // cx
  unsigned __int16 v15; // dx
  URL *v16; // rcx
  int v17; // eax

  Char = (unsigned __int16 *)URL::NextChar((URL *)this, this[1]);
  v5 = Char;
  if ( (*((_BYTE *)this + 20) & 2) == 0 )
    *((_DWORD *)a2 + 11) = 0;
  v6 = *Char;
  if ( *Char == 47 || v6 == 92 )
  {
    URL_STRING::Accept(a2, v6);
    v5 = URL::NextChar(v7, v5 + 1);
    v8 = *v5;
    if ( *v5 == 47 || v8 == 92 )
    {
      URL_STRING::Accept(a2, v8);
      v5 = URL::NextChar(v9, v5 + 1);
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
        if ( v15 == 92 || v15 == 47 )
          break;
        if ( v15 == 58 )
          goto LABEL_32;
        if ( v15 == 63 || v15 == 35 )
          goto LABEL_33;
        if ( (unsigned __int16)(v15 - 65) <= 0x19u )
          v15 += 32;
        URL_STRING::Accept(a2, v15);
        v5 = URL::NextChar(v16, v5 + 1);
        v14 = *v5;
        v15 = *v5;
      }
      while ( *v5 );
    }
    if ( v14 == 58 )
LABEL_32:
      v5 = URL::FeedPort((URL *)this, v5, a2);
LABEL_33:
    *((_DWORD *)a2 + 10) = 0;
  }
  else
  {
    for ( i = *v5; i && i != 47; i = *v5 )
    {
      URL_STRING::Accept(a2, i);
      v5 = URL::NextChar(v11, v5 + 1);
    }
  }
  this[1] = v5;
  v12 = *v5;
  if ( *v5 )
  {
    if ( v12 != 63 && v12 != 35 )
    {
      URL_STRING::Accept(a2, v12);
      this[1] = URL::NextChar(v13, v5 + 1);
      return;
    }
LABEL_16:
    URL_STRING::Accept(a2, 0x2Fu);
    return;
  }
  v17 = *((_DWORD *)a2 + 3);
  if ( v17 )
  {
    *((_DWORD *)a2 + 1) = v17;
    *((_DWORD *)a2 + 3) = 0;
  }
  if ( *((_DWORD *)this + 4) && (*((_BYTE *)this + 20) & 1) == 0 )
    goto LABEL_16;
}
