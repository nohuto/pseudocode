/*
 * XREFs of ?OnSettingChanged@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@@Z @ 0x180361050
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z @ 0x180361100 (-_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z.c)
 */

__int64 __fastcall CImmersiveSettingsCache::OnSettingChanged(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 1;
  CImmersiveSettingsCache::_OnSettingChanged(a1 - 104, a2, a3);
  return 0LL;
}
