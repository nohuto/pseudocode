/*
 * XREFs of HeadlessDispatch
 * Callers:
 *     BgkDisplayStringEx
 *     BvgaDisplayString
 *     BvgaSetTextColor
 *     BvgaSolidColorFill
 *     EtwpInitializeActivityIdSeed
 *     KiBugCheckDebugBreak
 *     KiDisplayBlueScreen
 *     KiHeadlessDisplayString
 * Callees:
 *     HdlspDispatch
 *     memset
 */

__int64 __fastcall HeadlessDispatch(unsigned int a1, __int64 a2, __int64 a3, void *a4, size_t *a5)
{
  int v6; // eax

  if ( !HeadlessGlobals || !HeadlessGlobals[1] )
  {
    if ( a1 == 21 || a1 == 1 )
    {
      return 3221225473LL;
    }
    if ( a1 <= 0x10 )
    {
      v6 = 79876;
      if ( _bittest(&v6, a1) )
      {
        if ( !a4 || !a5 )
        {
          return 3221225485LL;
        }
        memset(a4, 0, *a5);
      }
    }
    return 0LL;
  }
  return HdlspDispatch(a1, a2, a3, (__int64)a4, a5);
}
