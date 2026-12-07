/*
 * XREFs of ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 * Callers:
 *     ?GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CImmersiveColor::GetColor(unsigned int a1)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  GetUserColorPreference((__int64)&v3, 0LL);
  return GetColorFromPreference((__int64)&v3, a1, 0LL, 1LL);
}
