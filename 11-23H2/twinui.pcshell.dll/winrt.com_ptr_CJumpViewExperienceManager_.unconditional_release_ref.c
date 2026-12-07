/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@VCJumpViewExperienceManager@@@winrt@@AEAAXXZ
 * Callers:
 *     ??1?$com_ptr@VCJumpViewExperienceManager@@@winrt@@QEAA@XZ
 *     ?copy_ref@?$com_ptr@VCJumpViewExperienceManager@@@winrt@@AEAAXPEAVCJumpViewExperienceManager@@@Z
 *     ?release_ref@?$com_ptr@VCJumpViewExperienceManager@@@winrt@@AEAAXXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIJumpViewExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveMonitorNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall winrt::com_ptr<CJumpViewExperienceManager>::unconditional_release_ref(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IJumpViewExperienceManager,IImmersiveMonitorNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveWindowMessageNotification>::Release(v2);
}
