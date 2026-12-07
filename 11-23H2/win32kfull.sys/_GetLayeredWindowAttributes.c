/*
 * XREFs of _GetLayeredWindowAttributes
 * Callers:
 *     ?zzzApplyShadow@@YAHPEAUtagWND@@0@Z
 *     NtUserGetLayeredWindowAttributes
 *     zzzUpdateShadowAlpha
 * Callees:
 *     GetRedirectionFlags
 *     GreGetSpriteAttributes
 *     UserSetLastError
 */

__int64 __fastcall GetLayeredWindowAttributes(__int64 a1, unsigned int *a2, BYTE *a3, unsigned int *a4)
{
  unsigned int SpriteAttributes; // edi
  int v9; // eax
  struct _BLENDFUNCTION v11; // [rsp+60h] [rbp+8h] BYREF

  SpriteAttributes = 0;
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 26LL) & 8) != 0 )
  {
    if ( (GetRedirectionFlags(a1) & 1) != 0 )
    {
      v11 = 0;
      v9 = IsWindowDesktopComposed(a1);
      SpriteAttributes = GreGetSpriteAttributes(
                           *(Gre::Base **)(gpDispInfo + 40LL),
                           *(Gre::Base **)a1,
                           gpDispInfo,
                           a2,
                           &v11,
                           a4,
                           v9);
      if ( SpriteAttributes )
      {
        *a3 = v11.SourceConstantAlpha;
      }
    }
  }
  else
  {
    UserSetLastError(87);
  }
  return SpriteAttributes;
}
