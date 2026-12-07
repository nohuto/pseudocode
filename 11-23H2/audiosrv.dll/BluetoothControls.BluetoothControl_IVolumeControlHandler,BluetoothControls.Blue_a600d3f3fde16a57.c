/*
 * XREFs of ?GetTargetedControl@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@QEBA?AV?$com_ptr_t@VIVolumeControlHandler@@Uerr_exception_policy@wil@@@wil@@XZ
 * Callers:
 *     ?FillLevels@BluetoothVolume@BluetoothControls@@UEAAXIPEAM@Z
 *     ?FillLevelsInDB@BluetoothVolume@BluetoothControls@@UEAAXIPEAM@Z
 *     ?GetChannelCount@BluetoothVolume@BluetoothControls@@UEAAJPEAI@Z
 *     ?GetChannelVolumeLevel@BluetoothVolume@BluetoothControls@@UEAAJIPEAM@Z
 *     ?GetChannelVolumeLevelScalar@BluetoothVolume@BluetoothControls@@UEAAJIPEAM@Z
 *     ?GetMasterVolumeLevel@BluetoothVolume@BluetoothControls@@UEAAJPEAM@Z
 *     ?GetMasterVolumeLevelScalar@BluetoothVolume@BluetoothControls@@UEAAJPEAM@Z
 *     ?GetMute@BluetoothMute@BluetoothControls@@UEAAJPEAH@Z
 *     ?GetVolumeRange@BluetoothVolume@BluetoothControls@@UEAAJIPEAM00@Z
 *     ?GetVolumeStepInfo@BluetoothVolume@BluetoothControls@@UEAAJPEAI0@Z
 *     ?InitializeAPOs@?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?InitializeAPOs@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 *     ?IsMuteAPORequired@BluetoothMute@BluetoothControls@@UEBA_NXZ
 *     ?IsVolumeAPORequired@BluetoothVolume@BluetoothControls@@UEBA_NXZ
 *     ?SetAllChannelVolumeLevelScalar@BluetoothVolume@BluetoothControls@@UEAAJIPEBMPEBU_GUID@@PEAH@Z
 *     ?SetChannelVolumeLevel@BluetoothVolume@BluetoothControls@@UEAAJIMPEBU_GUID@@PEAH@Z
 *     ?SetChannelVolumeLevelScalar@BluetoothVolume@BluetoothControls@@UEAAJIMPEBU_GUID@@PEAH@Z
 *     ?SetMasterVolumeLevel@BluetoothVolume@BluetoothControls@@UEAAJMPEBU_GUID@@PEAH@Z
 *     ?SetMasterVolumeLevelScalar@BluetoothVolume@BluetoothControls@@UEAAJMPEBU_GUID@@PEAH@Z
 *     ?SetMute@BluetoothMute@BluetoothControls@@UEAAJHPEBU_GUID@@PEAH@Z
 *     ?SetVolumeLimitScalar@BluetoothVolume@BluetoothControls@@UEAAJM@Z
 *     ?VolumeStepDown@BluetoothVolume@BluetoothControls@@UEAAJPEBU_GUID@@PEAH@Z
 *     ?VolumeStepUp@BluetoothVolume@BluetoothControls@@UEAAJPEBU_GUID@@PEAH@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall BluetoothControls::BluetoothControl<IVolumeControlHandler,BluetoothControls::BluetoothVolume>::GetTargetedControl(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rcx

  if ( *(_BYTE *)(a1 + 112) && *(_QWORD *)(a1 + 104) && *(_BYTE *)(a1 + 113) )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 120LL);
    *a2 = v3;
    if ( v3 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 120);
    *a2 = v3;
    if ( v3 )
    {
LABEL_7:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    }
  }
  return a2;
}
