/*
 * XREFs of ?DetectAbsolutePath@URL@@QEAAHXZ @ 0x18001E3C8
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x1800208D8 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x180022FAC (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18002303C (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall URL::DetectAbsolutePath(URL *this, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  URL *v4; // rcx
  unsigned int v5; // r10d
  __int64 v6; // r11
  const unsigned __int16 *Char; // rax
  __int64 v8; // r11

  if ( (*((_BYTE *)this + 20) & 1) != 0 )
  {
    return 1;
  }
  else if ( (unsigned int)URL::DetectSymbols(this, 0x2Fu, 0x5Cu, a4) )
  {
    Char = URL::NextChar(v4, (const unsigned __int16 *)(*(_QWORD *)(v6 + 8) + 2LL));
    *(_QWORD *)(v8 + 8) = Char;
  }
  return v5;
}
