/*
 * XREFs of ?RegisterForSettingChange@CImmersiveSettingsCache@@UEAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@Z @ 0x180093580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveSettingsCache::RegisterForSettingChange(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  return CGITRegistrationList::Register(this + 6, a2, a3);
}
