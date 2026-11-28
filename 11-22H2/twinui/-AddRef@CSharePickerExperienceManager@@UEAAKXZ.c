/*
 * XREFs of ?AddRef@CSharePickerExperienceManager@@UEAAKXZ @ 0x180241220
 * Callers:
 *     ?AddRef@CSharePickerExperienceManager@@W7EAAKXZ @ 0x1800E7360 (-AddRef@CSharePickerExperienceManager@@W7EAAKXZ.c)
 *     ?AddRef@CSharePickerExperienceManager@@WBA@EAAKXZ @ 0x1800E7380 (-AddRef@CSharePickerExperienceManager@@WBA@EAAKXZ.c)
 *     ?AddRef@CSharePickerExperienceManager@@WBI@EAAKXZ @ 0x1800E73A0 (-AddRef@CSharePickerExperienceManager@@WBI@EAAKXZ.c)
 *     ?AddRef@CSharePickerExperienceManager@@WCA@EAAKXZ @ 0x1800E73C0 (-AddRef@CSharePickerExperienceManager@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CSharePickerExperienceManager::AddRef(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>::AddRef(this);
}
