/*
 * XREFs of ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180023E48
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x1800208D8 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180020CB0 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18002303C (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180023F38 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x18007A290 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?NotifyFragment@URL_STRING@@QEAAXXZ @ 0x18012E514 (-NotifyFragment@URL_STRING@@QEAAXXZ.c)
 */

void __fastcall URL::FeedQueryAndFragment(URL *this, struct URL_STRING *a2)
{
  const unsigned __int16 *v3; // rdx
  URL *v5; // rcx
  const unsigned __int16 *v6; // rsi
  int v7; // ecx
  _DWORD *v8; // rax
  URL *v9; // rcx
  unsigned __int16 *v10; // rsi
  unsigned __int16 v11; // cx
  int v12; // eax
  const unsigned __int16 *Char; // rsi
  const unsigned __int16 *v14; // rax
  int v15; // ecx
  const unsigned __int16 *v16; // rbp
  URL *v17; // rcx
  const unsigned __int16 *i; // rdx
  const unsigned __int16 *v19; // rax
  const unsigned __int16 *v20; // r14

  v3 = (const unsigned __int16 *)*((_QWORD *)this + 1);
  if ( (*((_BYTE *)this + 20) & 1) != 0 )
  {
    while ( 1 )
    {
      Char = URL::NextChar(this, v3);
      if ( !*Char )
        break;
      URL_STRING::Accept(a2, *Char);
      v3 = Char + 1;
    }
    *((_QWORD *)this + 1) = Char;
  }
  else
  {
    v6 = URL::NextChar(this, v3);
    if ( *v6 != 63 || (URL_STRING::baseAccept(a2, 0x3Fu), *v6 != 63) )
    {
      v14 = URL::NextChar(v5, *(const unsigned __int16 **)this);
      v15 = *((_DWORD *)a2 + 5);
      v16 = v14;
      if ( v15 )
      {
        *((_DWORD *)a2 + 1) = v15;
        *((_DWORD *)a2 + 5) = 0;
      }
      URL_STRING::NotifyFragment(a2);
      URL_STRING::EnableMunging(a2);
      for ( i = v6 + 1; ; i = v20 + 1 )
      {
        v19 = URL::NextChar(v17, i);
        v20 = v19;
        if ( *v19 == 63 && v6 == v16 )
          goto LABEL_28;
        if ( !*v19 )
          goto LABEL_13;
        if ( *v19 == 63 )
LABEL_28:
          URL_STRING::baseAccept(a2, 0x3Fu);
        else
          URL_STRING::Accept(a2, *v19);
      }
    }
    v7 = *((_DWORD *)a2 + 4);
    v8 = (_DWORD *)((char *)a2 + 4);
    if ( v7 )
    {
      *v8 = v7;
      *((_DWORD *)a2 + 5) = 0;
    }
    *((_DWORD *)a2 + 4) = *v8;
    URL_STRING::EnableMunging(a2);
    v10 = (unsigned __int16 *)URL::NextChar(v9, v6 + 1);
    v11 = *v10;
    while ( v11 )
    {
      if ( v11 == 35 )
        URL_STRING::NotifyFragment(a2);
      else
        URL_STRING::Accept(a2, v11);
      do
        v11 = *++v10;
      while ( ((*v10 - 9) & 0xFFFA) == 0 && v11 != 14 );
    }
LABEL_13:
    v12 = *((_DWORD *)a2 + 3);
    if ( v12 )
    {
      *((_DWORD *)a2 + 1) = v12;
      *((_DWORD *)a2 + 3) = 0;
    }
    *((_DWORD *)a2 + 2) = 0;
  }
}
