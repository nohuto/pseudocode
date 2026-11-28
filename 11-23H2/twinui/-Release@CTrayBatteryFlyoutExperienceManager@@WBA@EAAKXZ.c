/*
 * XREFs of ?Release@CTrayBatteryFlyoutExperienceManager@@WBA@EAAKXZ @ 0x1800E1030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CTrayBatteryFlyoutExperienceManager::Release(__int64 a1)
{
  return Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::Release((Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *)(a1 - 16));
}
