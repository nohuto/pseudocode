/*
 * XREFs of ?Release@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CTrayClockFlyoutExperienceManager@@UEAAKXZ
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::Release(__int64 a1)
{
  return CTrayClockFlyoutExperienceManager::Release(a1 - 8);
}
