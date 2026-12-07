/*
 * XREFs of ?GetDwmColorizationColor@@YAJPEAKPEAH@Z
 * Callers:
 *     ??0CAnimatedWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z
 * Callees:
 *     ?ConvertColorizationParametersToARGB@@YAXPEAU_DWM_COLORIZATION_PARAMETERS@@PEAK@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetDwmColorizationColor(unsigned int *a1, int *a2)
{
  unsigned int v3; // r10d
  _DWORD v5[8]; // [rsp+20h] [rbp-38h] BYREF

  if ( a1 )
  {
    if ( (int)DwmpGetColorizationParameters((__int64)v5) < 0 )
    {
      v5[1] = 0;
      v5[3] = 0;
      v5[0] = -12542210;
      v5[2] = 27;
      v5[4] = 73;
    }
    ConvertColorizationParametersToARGB((struct _DWM_COLORIZATION_PARAMETERS *)v5, a1);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v3;
}
