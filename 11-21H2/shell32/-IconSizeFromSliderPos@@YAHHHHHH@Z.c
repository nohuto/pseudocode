/*
 * XREFs of ?IconSizeFromSliderPos@@YAHHHHHH@Z @ 0x1804301E0
 * Callers:
 *     ?ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z @ 0x180431694 (-ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z.c)
 * Callees:
 *     _o_ceilf_0 @ 0x18010A9E4 (_o_ceilf_0.c)
 *     _o_expf_0 @ 0x18010A9F0 (_o_expf_0.c)
 *     _o_log_0 @ 0x18010AA14 (_o_log_0.c)
 */

__int64 __fastcall IconSizeFromSliderPos(int a1, __int64 a2, int a3)
{
  float v5; // xmm6_4
  float v6; // xmm0_4
  __int64 result; // rax

  v5 = o_log_0(16.0);
  v6 = o_log_0(256.0);
  o_expf_0();
  result = (unsigned int)(int)o_ceilf_0((float)((float)(v6 - v5) * (float)((float)(a1 - a3) / (float)(160 - a3))) + v5);
  if ( (int)result >= 256 )
    return 256LL;
  if ( (int)result <= 16 )
    result = 16LL;
  if ( (int)result <= 16 )
    return 16LL;
  return result;
}
