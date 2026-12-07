/*
 * XREFs of ?TryGetTargetedVolumeControl@BluetoothVolumeAndMute@BluetoothControls@@QEAAJAEAV?$com_ptr_t@VIVolumeControlHandler@@Uerr_exception_policy@wil@@@wil@@@Z
 * Callers:
 *     ?ApplyUpdatePlan@BluetoothVolumeAndMute@BluetoothControls@@AEAAJAEBUUpdatePlan@12@@Z
 *     ?BuildPlanFromHardwareState@BluetoothVolumeAndMute@BluetoothControls@@AEAAJAEAUUpdatePlan@12@@Z
 *     ?CChannels@CBluetoothVolumeInterceptor@BluetoothControls@@UEBAIXZ
 *     ?FillLevels@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAXIPEAM@Z
 *     ?FillLevelsInDB@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAXIPEAM@Z
 *     ?GetChannelCount@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJPEAI@Z
 *     ?GetChannelVolumeLevel@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJIPEAM@Z
 *     ?GetChannelVolumeLevelScalar@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJIPEAM@Z
 *     ?GetMasterVolumeLevel@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJPEAM@Z
 *     ?GetVolumeRange@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJIPEAM00@Z
 *     ?GetVolumeStepInfo@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJPEAI0@Z
 *     ?HandleGetMasterVolumeLevelScalar@BluetoothVolumeAndMute@BluetoothControls@@QEAAJPEAM@Z
 *     ?InitializeAPOs@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?IsVolumeAPORequired@CBluetoothVolumeInterceptor@BluetoothControls@@UEBA_NXZ
 *     ?NotifyAudioDGTerminated@BluetoothVolumeAndMute@BluetoothControls@@QEAAXXZ
 *     ?RegisterForNotifications@BluetoothVolumeAndMute@BluetoothControls@@QEAAJXZ
 *     ?ReloadVolumeState@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAXXZ
 *     ?RequiresRefreshOnEndpointActivation@CBluetoothVolumeInterceptor@BluetoothControls@@UEBA_NXZ
 *     ?SetAllChannelVolumeLevelScalar@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJIPEBMPEBU_GUID@@PEAH@Z
 *     ?SetChannelVolumeLevel@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJIMPEBU_GUID@@PEAH@Z
 *     ?SetChannelVolumeLevelScalar@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJIMPEBU_GUID@@PEAH@Z
 *     ?SetMasterVolumeLevel@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJMPEBU_GUID@@PEAH@Z
 *     ?SetVolumeLimitScalar@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJM@Z
 *     ?VolumeStepDown@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJPEBU_GUID@@PEAH@Z
 *     ?VolumeStepUp@CBluetoothVolumeInterceptor@BluetoothControls@@UEAAJPEBU_GUID@@PEAH@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VIMuteControlHandler@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAVIMuteControlHandler@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall BluetoothControls::BluetoothVolumeAndMute::TryGetTargetedVolumeControl(__int64 a1, __int64 *a2)
{
  RTL_SRWLOCK *v2; // rbx
  char v5; // al
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = (RTL_SRWLOCK *)(a1 + 168);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 168));
  v5 = *(_BYTE *)(a1 + 276);
  v9 = v2;
  v6 = 0;
  if ( v5 )
  {
    v6 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1530LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\bluetoothcontrols.cpp",
      (const char *)0x80004003LL);
  }
  else
  {
    wil::com_ptr_t<IMuteControlHandler,wil::err_exception_policy>::operator=(a2, *(_QWORD *)(a1 + 128));
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v9);
  return v6;
}
