/*
 * XREFs of ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800B08F0
 * Callers:
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x18001DAB4 (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180020CB0 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x180022FE8 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18002303C (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180023F38 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x1800810F4 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 */

void __fastcall URL::FeedFileServer(const unsigned __int16 **this, struct URL_STRING *a2)
{
  const unsigned __int16 *i; // rax
  URL *v5; // rcx
  const unsigned __int16 *Char; // rdi
  __int64 v7; // rax
  URL *v8; // rcx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // r9d
  URL *v14; // rcx
  URL *v15; // rcx
  unsigned __int16 *v16; // rax
  URL *v17; // rcx
  int v18; // eax

  for ( i = URL::NextChar((URL *)this, this[1]); ; i = URL::NextChar(v5, i + 1) )
  {
    Char = i;
    if ( *i != 47 && *i != 92 )
      break;
  }
  v7 = i - this[1];
  if ( !(_DWORD)v7 )
  {
    if ( URL::IsLocalDrive(v5, Char) )
      *((_DWORD *)a2 + 9) |= 0x20001000u;
    goto LABEL_7;
  }
  v9 = v7 - 1;
  if ( !v9 )
    goto LABEL_7;
  v10 = v9 - 1;
  if ( !v10 )
    goto LABEL_16;
  v11 = v10 - 1;
  if ( !v11 )
  {
LABEL_7:
    URL_STRING::Accept(a2, 0x2Fu);
    URL_STRING::Accept(a2, 0x2Fu);
    URL_STRING::Accept(a2, 0x2Fu);
    this[1] = URL::NextChar(v8, Char);
    return;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    *((_DWORD *)a2 + 9) |= 0x20001000u;
    *((_DWORD *)this + 5) |= 0x10000000u;
LABEL_16:
    if ( URL::IsLocalDrive(v5, Char) )
      *((_DWORD *)a2 + 9) |= v13;
    goto LABEL_18;
  }
  if ( (unsigned int)(v12 - 1) >= 2 )
    goto LABEL_7;
LABEL_18:
  URL_STRING::Accept(a2, 0x2Fu);
  URL_STRING::Accept(a2, 0x2Fu);
  if ( !URL::IsLocalDrive(v14, Char) )
  {
    URL_STRING::EnableMunging(a2);
    v16 = URL::FeedUntil(v15, Char, a2, 47, 0x5Cu, 0, 0);
    if ( *v16 )
    {
      Char = URL::NextChar(v17, v16 + 1);
    }
    else
    {
      v18 = *((_DWORD *)a2 + 3);
      if ( v18 )
      {
        *((_DWORD *)a2 + 1) = v18;
        *((_DWORD *)a2 + 3) = 0;
      }
      Char = (const unsigned __int16 *)&unk_18034042C;
    }
  }
  this[1] = Char;
  URL_STRING::Accept(a2, 0x2Fu);
}
