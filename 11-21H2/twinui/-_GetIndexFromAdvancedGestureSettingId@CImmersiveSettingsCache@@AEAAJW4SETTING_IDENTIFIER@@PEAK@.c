/*
 * XREFs of ?_GetIndexFromAdvancedGestureSettingId@CImmersiveSettingsCache@@AEAAJW4SETTING_IDENTIFIER@@PEAK@Z @ 0x180099B6C
 * Callers:
 *     ?GetDWORD@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAK@Z @ 0x180099AB0 (-GetDWORD@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveSettingsCache::_GetIndexFromAdvancedGestureSettingId(__int64 a1, int a2, _DWORD *a3)
{
  if ( (unsigned int)(a2 - 19) > 0x13 )
    return 2147500037LL;
  *a3 = a2 - 19;
  return 0LL;
}
