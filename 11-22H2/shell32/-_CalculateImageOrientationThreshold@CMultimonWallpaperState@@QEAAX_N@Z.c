/*
 * XREFs of ?_CalculateImageOrientationThreshold@CMultimonWallpaperState@@QEAAX_N@Z @ 0x1800B7048
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800B5AD8 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

void __fastcall CMultimonWallpaperState::_CalculateImageOrientationThreshold(CMultimonWallpaperState *this, char a2)
{
  const WCHAR *v4; // r8
  LSTATUS ValueW; // eax
  bool v6; // sf
  double v7; // xmm0_8
  DWORD v8; // [rsp+40h] [rbp-18h] BYREF
  int v9; // [rsp+44h] [rbp-14h] BYREF

  v8 = 4;
  v4 = L"PanoramaThreshold";
  if ( !a2 )
    v4 = L"PanoramaPortraitThreshold";
  ValueW = RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", v4, 0x10u, 0LL, &v9, &v8);
  v6 = ValueW < 0;
  if ( ValueW > 0 )
    v6 = 1;
  if ( v6 || !v9 )
  {
    if ( a2 )
      v7 = DOUBLE_2_22;
    else
      v7 = DOUBLE_1_0;
  }
  else
  {
    v7 = (double)v9 / 1000.0;
  }
  *((double *)this + 42) = v7;
}
