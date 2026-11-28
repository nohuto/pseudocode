/*
 * XREFs of ?SetDUIParserOverrideScaleFactor@CAppListTileFactory@@UEAAJM@Z @ 0x180095E40
 * Callers:
 *     ?SetDUIParserOverrideScaleFactor@CAppListTileFactory@@W7EAAJM@Z @ 0x1800E95E0 (-SetDUIParserOverrideScaleFactor@CAppListTileFactory@@W7EAAJM@Z.c)
 *     ?SetDUIParserOverrideScaleFactor@CAppListTileFactory@@WBA@EAAJM@Z @ 0x1800E9600 (-SetDUIParserOverrideScaleFactor@CAppListTileFactory@@WBA@EAAJM@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppListTileFactory::SetDUIParserOverrideScaleFactor(CAppListTileFactory *this, float a2)
{
  *((float *)this + 14) = a2;
  return 0LL;
}
