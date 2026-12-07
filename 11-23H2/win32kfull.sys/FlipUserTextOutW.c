/*
 * XREFs of ?FlipUserTextOutW@@YAHPEAUHDC__@@HHPEBGH@Z
 * Callers:
 *     ?DrawBox@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?DrawMenuMark@@YAHPEAUHDC__@@PEAUtagRECT@@II@Z
 * Callees:
 *     GreExtTextOutW
 *     GreGetLayout
 *     GreGetTextAlign
 *     GreSetGraphicsMode
 *     GreSetTextAlign
 */

__int64 __fastcall FlipUserTextOutW(__int64 a1, LONG a2, LONG a3, unsigned __int16 *a4)
{
  unsigned int v8; // ebx
  int v10; // r14d
  int TextAlign; // eax
  int v12; // ebp

  if ( (GreGetLayout(a1) & 1) != 0 && (unsigned __int16)(*a4 - 97) <= 1u )
  {
    v8 = 0;
    v10 = GreSetGraphicsMode(a1, 1);
    if ( v10 )
    {
      TextAlign = GreGetTextAlign(a1);
      v12 = TextAlign;
      if ( (TextAlign & 6) != 6 )
      {
        GreSetTextAlign(a1, TextAlign ^ 2);
      }
      v8 = GreExtTextOutW(a1, a2, a3, 0, 0LL, a4, 1);
      GreSetGraphicsMode(a1, v10);
      GreSetTextAlign(a1, v12);
    }
  }
  else
  {
    return (unsigned int)GreExtTextOutW(a1, a2, a3, 0, 0LL, a4, 1);
  }
  return v8;
}
