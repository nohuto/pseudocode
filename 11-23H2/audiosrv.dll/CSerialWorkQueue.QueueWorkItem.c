/*
 * XREFs of ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 * Callers:
 *     ??1CPowerReference@@QEAA@XZ
 *     ??1CSaDeviceProxy@@MEAA@XZ
 *     ?AcquirePowerReferenceForStream@CPowerReferenceManager@@QEAA?AV?$shared_ptr@VCPowerReference@@@std@@PEAVCVADServer@@@Z
 *     ?CreateStream@CProcessSubmixProxy@@UEAAJPEAUIAudioStreamInfo@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@KPEAUSystemAudioStream@@@Z
 *     ?DeleteAuxiliaryInputForStreamGroupInternal@CSharedStreamGroupProxy@@IEAAXPEBG@Z
 *     ?DestroyStream@CProcessSubmixProxy@@UEAAJPEAUIAudioStreamInfo@@@Z
 *     ?OnActiveRenderEndpointChanged@CEndpointNotificationDelegator@@AEAAXXZ
 *     ?OnConnectedToStream@CProcessSubmixProxy@@UEAAJPEAUIAudioStreamInfo@@@Z
 *     ?OnDefaultDeviceChanged@CEndpointNotificationDelegator@@UEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0002@@PEBG@Z
 *     ?OnDisconnectedFromStream@CProcessSubmixProxy@@UEAAJPEAUIAudioStreamInfo@@@Z
 *     ?OnEndpointAvailableForUse@CSharedStreamGroupProxy@@UEAAXPEBG@Z
 *     ?OnFormatCapsChange@CKsSoftwareNotificationsMonitor@@AEAAJXZ
 *     ?OnMediaNotification@EffectPackConfigurationManager@@UEAAJPEAUMEDIA_NOTIFICATION_BLOCK@@@Z
 *     ?OnSaDeviceDestroyed@CBtAudioResourceManagerBase@@UEAAXW4AUDIO_DIRECTION@@PEAUSaDeviceParams@@@Z
 *     ?OnStreamStateChanged@?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@AEAAX_N@Z
 *     ?OnStreamStateChanged@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@AEAAX_N@Z
 *     ?OnStreamStateChanged@CBtLeAudioResourceManager@@UEAAJPEAUIAudioSessionInfo@@W4_AudioStreamState@@1PEAUIAudioStreamInfo@@@Z
 *     ?PostStateCheckExpirationWork@CAudioSession@@AEAAXXZ
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     ?ReportSpatialLicenseChanged@CPolicyConfig@@UEAAJPEBG@Z
 *     ?ScanForInstalledEffectPacks@EffectPackConfigurationManager@@AEAAJXZ
 *     ?UpdateRenderingEndpointsSpatialSettingsAsync@CPolicyConfig@@SAXXZ
 *     ?ValidateSpatialAudioSettings@CPolicyConfig@@UEAAJXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_G_WorkTask@@QEAAPEAXI@Z
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 *     ?Initialize@_WorkTask@@QEAAJV?$function@$$A6AXXZ@std@@PEAVCSerialWorkQueue@@@Z
 *     ?Initialize@CSerialWorkQueue@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSerialWorkQueue::QueueWorkItem(__int64 a1, __int64 a2)
{
  int v4; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  __int64 (__fastcall ***v7)(_QWORD, _BYTE *); // rcx
  _TP_WORK *ThreadpoolWork; // rsi
  signed int LastError; // eax
  _BYTE v11[56]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12; // [rsp+58h] [rbp-20h]

  v4 = 0;
  if ( *(_BYTE *)(a1 + 80) )
  {
    goto LABEL_14;
  }
  v4 = CSerialWorkQueue::Initialize((PTP_POOL *)a1);
  if ( v4 < 0 )
  {
    goto LABEL_14;
  }
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *v5 = 0LL;
    v5[1] = 0LL;
    v5[2] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v12 = 0LL;
    v7 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a2 + 56);
    if ( v7 )
    {
      v12 = (**v7)(v7, v11);
    }
    v4 = _WorkTask::Initialize(v6, (__int64)v11, a1);
    if ( v4 < 0 )
    {
      goto LABEL_12;
    }
    ThreadpoolWork = CreateThreadpoolWork(CSerialWorkQueue::WorkCallback, v6, (PTP_CALLBACK_ENVIRON)(a1 + 8));
    if ( ThreadpoolWork )
    {
      v4 = 0;
    }
    else
    {
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError > 0 )
      {
        v4 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( v4 < 0 )
      {
        goto LABEL_12;
      }
    }
    v6 = 0LL;
    SubmitThreadpoolWork(ThreadpoolWork);
  }
  else
  {
    v4 = -2147024882;
  }
LABEL_12:
  if ( v6 )
  {
    _WorkTask::`scalar deleting destructor'((_WorkTask *)v6);
  }
LABEL_14:
  std::_Func_class<void,>::_Tidy(a2, a2);
  return (unsigned int)v4;
}
