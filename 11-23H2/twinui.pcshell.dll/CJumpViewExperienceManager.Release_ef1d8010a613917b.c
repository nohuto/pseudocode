/*
 * XREFs of ?Release@CJumpViewExperienceManager@@UEAAKXZ
 * Callers:
 *     ?Release@CJumpViewExperienceManager@@W7EAAKXZ
 *     ?Release@CJumpViewExperienceManager@@WBA@EAAKXZ
 *     ?Release@CJumpViewExperienceManager@@WBI@EAAKXZ
 *     ?Release@CJumpViewExperienceManager@@WCA@EAAKXZ
 *     ?Release@CJumpViewExperienceManager@@WCI@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIJumpViewExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveMonitorNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CJumpViewExperienceManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IJumpViewExperienceManager,IImmersiveMonitorNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveWindowMessageNotification>::Release(this);
}
