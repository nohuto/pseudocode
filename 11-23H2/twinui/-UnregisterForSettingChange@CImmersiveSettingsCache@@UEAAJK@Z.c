/*
 * XREFs of ?UnregisterForSettingChange@CImmersiveSettingsCache@@UEAAJK@Z @ 0x1800578B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveSettingsCache::UnregisterForSettingChange(CImmersiveSettingsCache *this, unsigned int a2)
{
  return CGITRegistrationList::Unregister((CImmersiveSettingsCache *)((char *)this + 48), a2);
}
