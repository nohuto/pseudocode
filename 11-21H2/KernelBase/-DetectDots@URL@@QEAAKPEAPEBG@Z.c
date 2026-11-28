/*
 * XREFs of ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x18003C6D0
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18003ABE8 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x18003BF28 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18003D068 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall URL::DetectDots(const unsigned __int16 **this, const unsigned __int16 **a2)
{
  unsigned int v2; // r11d
  const unsigned __int16 **v3; // r9
  const unsigned __int16 *Char; // rax
  unsigned int v5; // r8d
  __int64 v7; // r10
  unsigned int v8; // r11d
  unsigned __int64 v9; // rcx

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
    v9 = *Char;
    if ( (_WORD)v9 == 46 )
    {
      Char = URL::NextChar((URL *)v9, Char + 1);
      v5 = 2;
      v9 = *Char;
    }
    if ( (_WORD)v9 && (_WORD)v9 != 35 )
    {
      if ( (_WORD)v9 != 47 )
      {
        if ( (_WORD)v9 == 63 )
          goto LABEL_4;
        if ( (_WORD)v9 != 92 )
        {
          v5 = v8;
          goto LABEL_4;
        }
        v9 = v8;
        if ( *(_DWORD *)(v7 + 16) != 10 )
          v9 = v5;
      }
      Char = URL::NextChar((URL *)v9, Char + 1);
    }
  }
LABEL_4:
  if ( v3 )
    *v3 = Char;
  return v5;
}
