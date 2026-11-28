/*
 * XREFs of ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800FF170
 * Callers:
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180038BA4 (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x18003B04C (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x18003C4E8 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18003D068 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x18007E698 (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 */

void __fastcall URL::FeedFtpServer(const unsigned __int16 **this, struct URL_STRING *a2)
{
  const unsigned __int16 *Char; // rbx
  unsigned __int16 v5; // dx
  URL *v6; // rcx
  unsigned __int16 v7; // dx
  URL *v8; // rcx
  unsigned __int64 i; // rcx
  unsigned __int64 v10; // rdx
  const unsigned __int16 *v11; // rbx
  __int16 v12; // ax
  unsigned __int16 v13; // dx
  URL *v14; // rcx
  unsigned __int16 v15; // dx
  int v16; // eax
  unsigned __int16 j; // ax
  URL *v18; // rcx
  URL *v19; // rcx

  Char = URL::NextChar((URL *)this, this[1]);
  v5 = *Char;
  if ( *Char == 92 || v5 == 47 )
  {
    URL_STRING::Accept(a2, v5);
    Char = URL::NextChar(v6, Char + 1);
    v7 = *Char;
    if ( *Char == 92 || v7 == 47 )
    {
      URL_STRING::Accept(a2, v7);
      Char = URL::NextChar(v8, Char + 1);
    }
  }
  URL_STRING::EnableMunging(a2);
  this[1] = Char;
  for ( i = *Char; ; i = *Char )
  {
    if ( !(_WORD)i
      || (unsigned __int16)i <= 0x3Fu && (v10 = 0x8000800800000000uLL, _bittest64((const __int64 *)&v10, i)) )
    {
      v11 = this[1];
      goto LABEL_13;
    }
    if ( (_WORD)i == 64 )
      break;
    Char = URL::NextChar((URL *)i, Char + 1);
  }
  v11 = this[1];
  for ( j = *v11; j != 64; j = *v11 )
  {
    URL_STRING::Accept(a2, j);
    v11 = URL::NextChar(v18, v11 + 1);
  }
LABEL_13:
  v12 = *v11;
  if ( *v11 )
  {
    v13 = *v11;
    do
    {
      v12 = v13;
      if ( v13 == 47 )
        break;
      if ( v13 == 58 )
        goto LABEL_23;
      if ( v13 == 63 || v13 == 35 )
        goto LABEL_24;
      if ( (unsigned __int16)(v13 - 65) <= 0x19u )
        v13 += 32;
      URL_STRING::Accept(a2, v13);
      v11 = URL::NextChar(v14, v11 + 1);
      v12 = *v11;
      v13 = *v11;
    }
    while ( *v11 );
  }
  if ( v12 == 58 )
LABEL_23:
    v11 = URL::FeedPort((URL *)this, v11, a2);
LABEL_24:
  *((_DWORD *)a2 + 10) = 0;
  this[1] = v11;
  v15 = *v11;
  if ( !*v11 )
  {
    v16 = *((_DWORD *)a2 + 3);
    if ( v16 )
    {
      *((_DWORD *)a2 + 1) = v16;
      *((_DWORD *)a2 + 3) = 0;
    }
LABEL_27:
    URL_STRING::Accept(a2, 0x2Fu);
    return;
  }
  if ( v15 == 63 || v15 == 35 )
    goto LABEL_27;
  URL_STRING::Accept(a2, v15);
  this[1] = URL::NextChar(v19, v11 + 1);
}
