/*
 * XREFs of ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x1800239A4
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x1800208D8 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?Contract@URL_STRING@@QEAAXH@Z @ 0x1800048B0 (-Contract@URL_STRING@@QEAAXH@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18002303C (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180023A70 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x1800240D0 (-DetectDots@URL@@QEAAKPEAPEBG@Z.c)
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x1800810F4 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 */

void __fastcall URL::FeedPath(const unsigned __int16 **this, struct URL_STRING *a2)
{
  URL *v4; // rcx
  _DWORD *v5; // rsi
  unsigned __int16 *v6; // rdi
  int v7; // r8d
  int v8; // r14d
  unsigned int v9; // eax
  unsigned __int16 *v10; // rax
  int v11; // eax
  unsigned __int16 *Char; // [rsp+70h] [rbp+8h] BYREF
  int v13; // [rsp+80h] [rbp+18h] BYREF

  Char = (unsigned __int16 *)URL::NextChar((URL *)this, this[1]);
  v5 = (_DWORD *)((char *)a2 + 4);
  v6 = Char;
  if ( v7 )
    *((_DWORD *)a2 + 2) = *v5;
  if ( (*((_BYTE *)this + 20) & 1) != 0 )
  {
    this[1] = URL::FeedUntil(v4, v6, a2, 0, 0, 0, 0);
LABEL_10:
    v11 = *((_DWORD *)a2 + 3);
    if ( v11 )
    {
      *((_DWORD *)a2 + 3) = 0;
      *v5 = v11;
    }
    return;
  }
  v8 = 1;
  v13 = 1;
  do
  {
    if ( *((_DWORD *)this + 7) && (v9 = URL::DetectDots((URL *)this, (const unsigned __int16 **)&Char)) != 0 )
    {
      if ( v9 == 2 )
        URL_STRING::Contract(a2, 1);
      v6 = Char;
    }
    else
    {
      v10 = (unsigned __int16 *)URL::CopySegment((URL *)this, v6, a2, &v13);
      v8 = v13;
      v6 = v10;
      Char = v10;
    }
  }
  while ( v8 );
  this[1] = v6;
  if ( !*v6 )
    goto LABEL_10;
}
