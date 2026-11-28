/*
 * XREFs of ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18012DB58
 * Callers:
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x18001DAB4 (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180020CB0 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18002303C (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180023F38 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x18008104C (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 */

void __fastcall URL::FeedDefaultServer(const unsigned __int16 **this, struct URL_STRING *a2)
{
  unsigned __int16 *Char; // rax
  const unsigned __int16 *v5; // rdi
  unsigned __int16 v6; // dx
  URL *v7; // rcx
  unsigned __int16 v8; // dx
  URL *v9; // rcx
  __int16 v10; // cx
  unsigned __int16 v11; // dx
  URL *v12; // rcx
  unsigned __int16 i; // ax
  URL *v14; // rcx
  unsigned __int16 v15; // dx
  int v16; // eax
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
      v5 = URL::NextChar(v9, v5 + 1);
    }
  }
  if ( (*((_BYTE *)this + 20) & 2) != 0 )
  {
    URL_STRING::EnableMunging(a2);
    v10 = *v5;
    if ( *v5 )
    {
      v11 = *v5;
      do
      {
        v10 = v11;
        if ( v11 == 92 || v11 == 47 || v11 == 58 )
          break;
        if ( v11 == 63 || v11 == 35 )
          goto LABEL_21;
        if ( (unsigned __int16)(v11 - 65) <= 0x19u )
          v11 += 32;
        URL_STRING::Accept(a2, v11);
        v5 = URL::NextChar(v12, v5 + 1);
        v10 = *v5;
        v11 = *v5;
      }
      while ( *v5 );
    }
    if ( v10 == 58 )
      v5 = URL::FeedPort((URL *)this, v5, a2);
LABEL_21:
    *((_DWORD *)a2 + 10) = 0;
  }
  else
  {
    for ( i = *v5; i && i != 47; i = *v5 )
    {
      URL_STRING::Accept(a2, i);
      v5 = URL::NextChar(v14, v5 + 1);
    }
  }
  this[1] = v5;
  v15 = *v5;
  if ( *v5 )
  {
    if ( v15 != 63 && v15 != 35 )
    {
      URL_STRING::Accept(a2, v15);
      this[1] = URL::NextChar(v17, v5 + 1);
      return;
    }
    goto LABEL_31;
  }
  v16 = *((_DWORD *)a2 + 3);
  if ( v16 )
  {
    *((_DWORD *)a2 + 1) = v16;
    *((_DWORD *)a2 + 3) = 0;
  }
  if ( *((_DWORD *)this + 4) && (*((_BYTE *)this + 20) & 1) == 0 )
LABEL_31:
    URL_STRING::Accept(a2, 0x2Fu);
}
