/*
 * XREFs of ?Release@CSharePickerExperienceManager@@UEAAKXZ @ 0x180243080
 * Callers:
 *     ?Release@CSharePickerExperienceManager@@W7EAAKXZ @ 0x1800E7520 (-Release@CSharePickerExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CSharePickerExperienceManager@@WBA@EAAKXZ @ 0x1800E7540 (-Release@CSharePickerExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CSharePickerExperienceManager@@WBI@EAAKXZ @ 0x1800E7560 (-Release@CSharePickerExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CSharePickerExperienceManager@@WCA@EAAKXZ @ 0x1800E7580 (-Release@CSharePickerExperienceManager@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CSharePickerExperienceManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ISharePickerExperienceManager,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IApplicationFrameEventHandler>::Release(this);
}
