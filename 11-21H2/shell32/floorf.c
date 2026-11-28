/*
 * XREFs of floorf @ 0x18010AA08
 * Callers:
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x180079468 (-_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessage.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800FC454 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     s_OnDrawItem @ 0x18017CA7E (s_OnDrawItem.c)
 *     ?SliderPosFromIconSize@@YAHHHHHH@Z @ 0x180431038 (-SliderPosFromIconSize@@YAHHHHHH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
float __cdecl floorf(float X)
{
  return __imp_floorf(X);
}
