/*
 * XREFs of ?Release@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAKXZ @ 0x1801E73D0
 * Callers:
 *     ?Release@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ @ 0x1800E1010 (-Release@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@W7EAAKXZ.c)
 *     ?Release@CTrayBatteryFlyoutExperienceManager@@WBA@EAAKXZ @ 0x1800E1030 (-Release@CTrayBatteryFlyoutExperienceManager@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Windows::Foundation::IClosable>::Release(this);
}
