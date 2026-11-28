/*
 * XREFs of ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x1800240D0
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x1800208D8 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x1800239A4 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18002303C (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall URL::DetectDots(const unsigned __int16 **this, const unsigned __int16 **a2)
{
  unsigned int v2; // r11d
  const unsigned __int16 **v3; // r9
  const unsigned __int16 *Char; // rax
  unsigned int v5; // r8d
  unsigned int v7; // r11d
  URL *v8; // rcx

  v2 = 0;
  v3 = a2;
  if ( a2 )
    Char = *a2;
  else
    Char = URL::NextChar((URL *)this, this[1]);
  v5 = v2;
  if ( *Char == 46 )
  {
    Char = URL::NextChar((URL *)this, Char + 1);
    v5 = 1;
    v8 = (URL *)*Char;
    if ( (_WORD)v8 == 46 )
    {
      Char = URL::NextChar(v8, Char + 1);
      v5 = 2;
      v8 = (URL *)*Char;
    }
    if ( (_WORD)v8 )
    {
      if ( (_WORD)v8 != 35 )
      {
        if ( (_WORD)v8 == 47 || (_WORD)v8 != 63 && (v5 = v7, (_WORD)v8 == 92) )
          Char = URL::NextChar(v8, Char + 1);
      }
    }
  }
  if ( v3 )
    *v3 = Char;
  return v5;
}
