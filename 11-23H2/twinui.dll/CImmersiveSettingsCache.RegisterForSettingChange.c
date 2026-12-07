/*
 * XREFs of ?RegisterForSettingChange@CImmersiveSettingsCache@@UEAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z
 */

__int64 __fastcall CImmersiveSettingsCache::RegisterForSettingChange(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  return CGITRegistrationList::Register(this + 6, a2, a3);
}
