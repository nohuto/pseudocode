/*
 * XREFs of ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18003C234
 * Callers:
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180038BA4 (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x18003B04C (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x18003C4E8 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x18003C6AC (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18003D068 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x18007E698 (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 */

void __fastcall URL::FeedHttpServer(const unsigned __int16 **this, struct URL_STRING *a2)
{
  const unsigned __int16 *Char; // rbx
  unsigned __int16 v5; // dx
  URL *v6; // rcx
  unsigned __int16 v7; // dx
  URL *v8; // rcx
  unsigned __int16 *v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int16 v11; // si
  unsigned __int16 v12; // dx
  unsigned __int16 v13; // dx
  URL *v14; // rcx
  const unsigned __int16 *v15; // r9
  unsigned __int64 v16; // rdx
  int v17; // eax
  unsigned __int16 v18; // ax
  URL *v19; // rcx
  unsigned __int16 v20; // ax
  URL *v21; // rcx
  int v22; // eax

  Char = URL::NextChar((URL *)this, this[1]);
  v5 = *Char;
  if ( *Char == 47 || v5 == 92 )
  {
    URL_STRING::Accept(a2, v5);
    Char = URL::NextChar(v6, Char + 1);
    v7 = *Char;
    if ( *Char == 47 || v7 == 92 )
    {
      URL_STRING::Accept(a2, v7);
      Char = URL::NextChar(v8, Char + 1);
    }
  }
  URL_STRING::EnableMunging(a2);
  *((_DWORD *)a2 + 2) = *((_DWORD *)a2 + 1);
  v9 = (unsigned __int16 *)Char;
  v10 = *Char;
  v11 = 64;
  if ( (_WORD)v10 )
  {
    v12 = *Char;
    do
    {
      v10 = v12;
      if ( v12 == 47 || v12 == 58 || v12 == 92 || v12 == 63 || v12 == 35 || v12 == 64 )
        break;
      if ( (unsigned __int16)(v12 - 65) <= 0x19u )
        v12 += 32;
      URL_STRING::Accept(a2, v12);
      do
        ++Char;
      while ( (unsigned int)IsInsignificantWhite(*Char) );
      v12 = v10;
    }
    while ( (_WORD)v10 );
  }
  if ( (_WORD)v10 != 58 )
  {
LABEL_18:
    if ( (_WORD)v10 != 64 )
      goto LABEL_19;
    goto LABEL_34;
  }
  do
  {
    Char = URL::NextChar((URL *)v10, Char + 1);
    v10 = *Char;
    if ( (unsigned int)v10 <= 0x3F )
    {
      v16 = 0x8400800800000001uLL;
      if ( _bittest64((const __int64 *)&v16, v10) )
        break;
    }
  }
  while ( (_DWORD)v10 != 92 && (_WORD)v10 != 64 );
  if ( (_WORD)v10 != 64 )
  {
    Char = URL::FeedPort((URL *)this, v15, a2);
    LOWORD(v10) = *Char;
    goto LABEL_18;
  }
LABEL_34:
  v17 = *((_DWORD *)a2 + 2);
  Char = v9;
  if ( v17 )
  {
    *((_DWORD *)a2 + 1) = v17;
    *((_DWORD *)a2 + 2) = 0;
  }
  v18 = *v9;
  if ( *v9 == 64 )
  {
    v11 = 64;
  }
  else
  {
    do
    {
      URL_STRING::Accept(a2, v18);
      Char = URL::NextChar(v19, Char + 1);
      v18 = *Char;
    }
    while ( *Char != 64 );
  }
  do
  {
    v20 = v11;
    if ( v11 == 92 || v11 == 47 )
      break;
    if ( v11 == 58 )
      goto LABEL_48;
    if ( v11 == 63 || v11 == 35 )
      goto LABEL_19;
    if ( (unsigned __int16)(v11 - 65) <= 0x19u )
      v11 += 32;
    URL_STRING::Accept(a2, v11);
    Char = URL::NextChar(v21, Char + 1);
    v20 = *Char;
    v11 = *Char;
  }
  while ( *Char );
  if ( v20 != 58 )
    goto LABEL_19;
LABEL_48:
  Char = URL::FeedPort((URL *)this, Char, a2);
LABEL_19:
  *((_DWORD *)a2 + 2) = 0;
  *((_DWORD *)a2 + 10) = 0;
  this[1] = Char;
  v13 = *Char;
  if ( *Char )
  {
    if ( v13 != 63 && v13 != 35 )
    {
      URL_STRING::Accept(a2, v13);
      this[1] = URL::NextChar(v14, Char + 1);
      return;
    }
LABEL_53:
    URL_STRING::Accept(a2, 0x2Fu);
    return;
  }
  v22 = *((_DWORD *)a2 + 3);
  if ( v22 )
  {
    *((_DWORD *)a2 + 1) = v22;
    *((_DWORD *)a2 + 3) = 0;
  }
  if ( *((_DWORD *)this + 4) && (*((_BYTE *)this + 20) & 1) == 0 )
    goto LABEL_53;
}
