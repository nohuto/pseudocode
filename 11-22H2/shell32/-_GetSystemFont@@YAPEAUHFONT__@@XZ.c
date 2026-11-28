/*
 * XREFs of ?_GetSystemFont@@YAPEAUHFONT__@@XZ @ 0x18050DC1C
 * Callers:
 *     ?GetEditFont@@YAXPEAUHWND__@@PEAUHFONT__@@PEAPEAU2@2@Z @ 0x18050DA00 (-GetEditFont@@YAXPEAUHWND__@@PEAUHFONT__@@PEAPEAU2@2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

HFONT _GetSystemFont(void)
{
  __int64 v0; // rbx
  LOGFONTW pvParam; // [rsp+20h] [rbp-78h] BYREF

  v0 = 0LL;
  memset_0(&pvParam, 0, sizeof(pvParam));
  if ( SystemParametersInfoW(0x1Fu, 0x5Cu, &pvParam, 0) )
    return CreateFontIndirectW(&pvParam);
  return (HFONT)v0;
}
