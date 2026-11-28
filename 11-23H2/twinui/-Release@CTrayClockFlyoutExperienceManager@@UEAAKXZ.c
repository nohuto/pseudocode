/*
 * XREFs of ?Release@CTrayClockFlyoutExperienceManager@@UEAAKXZ @ 0x18024AAA0
 * Callers:
 *     ?Release@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ @ 0x1800E7580 (-Release@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTrayClockFlyoutExperienceManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactsListManager>::Release(this);
}
