/*
 * XREFs of ?IconSizeFromSliderPos@@YAHHHHHH@Z @ 0x1804B6700
 * Callers:
 *     ?ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z @ 0x1804B7BEC (-ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z.c)
 * Callees:
 *     _o_ceilf_0 @ 0x1800F04F4 (_o_ceilf_0.c)
 *     _o_expf_0 @ 0x1800F0500 (_o_expf_0.c)
 *     _o_log_0 @ 0x1800F0530 (_o_log_0.c)
 */

__int64 __fastcall IconSizeFromSliderPos()
{
  float v0; // xmm0_4
  __int64 result; // rax

  o_log_0(16.0);
  o_log_0(256.0);
  v0 = o_expf_0();
  result = (unsigned int)(int)o_ceilf_0(v0);
  if ( (int)result >= 256 )
    return 256LL;
  if ( (int)result <= 16 )
    result = 16LL;
  if ( (int)result <= 16 )
    return 16LL;
  return result;
}
