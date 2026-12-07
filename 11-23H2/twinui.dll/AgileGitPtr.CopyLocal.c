/*
 * XREFs of ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ??$CopyLocal@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1CDevicesFlow@@UEAA@XZ
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z
 *     ?_OnDestroyEvent@CHostedFlow@@AEAAJPEAUIPopupWindow@@@Z
 *     ?_OnDismissEvent@CHostedFlow@@AEAAJPEAUIPopupWindow@@@Z
 *     ?_UpdateContactPreference@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXXZ
 *     ?AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?CloseWindow@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ
 *     ?CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateOOPActivationArgs@HostedApplicationExperienceManager@@UEAAJPEBGPEAPEAUIInspectable@@@Z
 *     ?DismissUI@CHostedFlow@@UEAAJXZ
 *     ?DismissUI@CHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAAJXZ
 *     ?get_ActivatedEventArgs@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUIActivatedEventArgs@Activation@34@@Z
 *     ?get_ActivationInfo@CActionArgsImpl@Actions@ApplicationModel@Windows@@UEAAJPEAPEAUIActionActivationInfo@234@@Z
 *     ?get_AddAppointmentOperation@CAppointmentsProviderAddAppointmentActivatedEventArgs@@UEAAJPEAPEAUIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@@Z
 *     ?get_Contact@CContactCallActivatedEventArgs@@UEAAJPEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Z
 *     ?get_Contact@CContactMapActivatedEventArgs@@UEAAJPEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Z
 *     ?get_Contact@CContactMessageActivatedEventArgs@@UEAAJPEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Z
 *     ?get_Contact@CContactPostActivatedEventArgs@@UEAAJPEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Z
 *     ?get_Contact@CContactVideoCallActivatedEventArgs@@UEAAJPEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Z
 *     ?get_Data@CProximityShareOperation@@UEAAJPEAPEAUIDataPackageView@DataTransfer@ApplicationModel@Windows@@@Z
 *     ?get_RemoveAppointmentOperation@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UEAAJPEAPEAUIRemoveAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@@Z
 *     ?get_ReplaceAppointmentOperation@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UEAAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@@Z
 *     ?GetItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUIShellItem@@@Z
 *     ?GetSettingsCollection@PermissionsProvider@@QEAAJPEAPEAUISettingsCollection@@@Z
 *     ?GetSettingsProvider@PermissionsProvider@@QEAAJPEAPEAUISettingsProvider@@@Z
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z
 *     ?Hide@CSystemToastPrompt@@UEAAJXZ
 *     ?Invoke@DevicesCharmProjectionManagerEventHandlerAdapter@@UEAAJXZ
 *     ?Invoke@MiracastConnectionEventHandlerAdapter@@UEAAJXZ
 *     ?InvokeBackContract@ContractRegisterInfo@@UEAAJXZ
 *     ?OnDismissed@ModalExperienceDialog@@QEAAXXZ
 *     ?OnFramePositionChanged@ModalExperienceDialog@@QEAAXXZ
 *     ?OnHostedApplicationReady@CHostedFlow@@UEAAXXZ
 *     ?OnPinnedChanged@ModalExperienceDialog@@UEAAJH@Z
 *     ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z
 *     ?OnWindowHosted@CHostedFlow@@UEAAXPEAUHWND__@@@Z
 *     ?QueryObject@CHostedFlow@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     _lambda_841a6e6400368edc84ed65e73b42ce27_::operator()
 *     _lambda_f23464dc34e1e476ac4053c35c420903_::operator()
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_2b54c32d369f77161af62eef30da25f4___::DoInvoke
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::Run
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AgileGitPtr::CopyLocal(AgileGitPtr *this, const struct _GUID *a2, void **a3)
{
  if ( *(_QWORD *)this )
  {
    return Microsoft::WRL::AgileRef::InternalResolve(this, a2, a3);
  }
  *a3 = 0LL;
  return 2147942487LL;
}
