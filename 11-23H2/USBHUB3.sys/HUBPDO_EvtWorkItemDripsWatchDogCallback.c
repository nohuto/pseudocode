/*
 * XREFs of HUBPDO_EvtWorkItemDripsWatchDogCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBREG_OpenQueryAttemptRecoveryFromUsbPowerDrainValue
 *     McTemplateK0pqhhh_EtwWriteTransfer
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DDDLd
 *     WPP_RECORDER_SF_II
 */

void __fastcall HUBPDO_EvtWorkItemDripsWatchDogCallback(__int64 a1)
{
  unsigned __int8 v1; // r12
  __int64 *v2; // r15
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  int v7; // eax
  _QWORD *v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r14
  char v13; // bp
  NTSTATUS v14; // edx
  __int64 v15; // rax
  __int64 v16; // rax
  NTSTATUS v17; // edx
  NTSTATUS v18; // ebx
  __int64 v19; // rax
  __int64 v20; // r9
  const EVENT_DESCRIPTOR *v21; // rdx
  __int64 v22; // r9
  __int64 v23; // rax
  PVOID *Handle; // [rsp+20h] [rbp-68h]
  char v25[8]; // [rsp+28h] [rbp-60h]
  char v26[8]; // [rsp+30h] [rbp-58h]
  char v27[8]; // [rsp+38h] [rbp-50h]
  __int64 v28; // [rsp+40h] [rbp-48h]
  int v29; // [rsp+98h] [rbp+10h] BYREF
  _RTL_FEATURE_USAGE_REPORT v30; // [rsp+A0h] [rbp+18h]
  PVOID v31; // [rsp+A8h] [rbp+20h] BYREF

  v31 = 0LL;
  v29 = 0;
  v1 = 1;
  v2 = (__int64 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                    WdfDriverGlobals,
                    a1,
                    off_1C006A1C0);
  v3 = *(_QWORD *)(*v2 + 64);
  v4 = *(_QWORD *)(v3 + 24);
  v5 = *(unsigned int *)(v4 + 1632);
  if ( (v5 & 2) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v4 + 8) + 1432LL),
        4u,
        2u,
        0xAAu,
        &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids);
    }
    v6 = 1;
    goto LABEL_42;
  }
  v7 = HUBREG_OpenQueryAttemptRecoveryFromUsbPowerDrainValue(&v29);
  if ( v7 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v3 + 24) + 8LL) + 1432LL),
        3u,
        2u,
        0xABu,
        &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
        v7);
    }
    v6 = 2;
    goto LABEL_42;
  }
  if ( !v29 )
  {
    v6 = 3;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v3 + 24) + 8LL) + 1432LL),
        3u,
        2u,
        0xACu,
        &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids);
    }
    goto LABEL_42;
  }
  v8 = *(_QWORD **)(v3 + 24);
  if ( (*((_DWORD *)v8 + 411) & 0x800000) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v8[1] + 1432LL), 3u, 2u, 0xADu, &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids);
    }
    v6 = 4;
    goto LABEL_42;
  }
  v12 = *(_QWORD *)&SharedUserData.SystemTime.LowPart
      - (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*v8 + 584LL))(*(_QWORD *)(*v8 + 248LL), v8[3]);
  if ( v12 < 300000000 )
  {
    v30 = (_RTL_FEATURE_USAGE_REPORT)(unsigned int)Feature_UsbHubDripsWatchdogSurpriseRemove__private_featureState;
    if ( (Feature_UsbHubDripsWatchdogSurpriseRemove__private_featureState & 0x10) == 0 )
    {
      v30.FeatureId = Feature_UsbHubDripsWatchdogSurpriseRemove__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_UsbHubDripsWatchdogSurpriseRemove__private_descriptor,
        v30,
        3);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v30.FeatureId,
        3,
        (__int64)&Feature_UsbHubDripsWatchdogSurpriseRemove__private_descriptor);
    }
    v13 = _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 404), 1, 0);
    if ( !v13 )
    {
      v14 = PoRegisterPowerSettingCallback(
              0LL,
              &GUID_PDC_IDLE_RESILIENCY_ENGAGED,
              (PPOWER_SETTING_CALLBACK)HUBPDO_IdleResiliencyCallback,
              *(PVOID *)(v3 + 24),
              (PVOID *)(v3 + 416));
      if ( v14 >= 0 )
      {
        v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(
                WdfDriverGlobals,
                v3);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015
                                                                                                  + 1640))(
          WdfDriverGlobals,
          v15,
          "DRIPS IO Tag",
          11865LL,
          "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubpdo.c");
      }
      else
      {
        _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 404), 0, 1);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_26:
          v5 = (unsigned int)Feature_UsbHubDripsWatchdogSurpriseRemove__private_featureState;
          v30 = (_RTL_FEATURE_USAGE_REPORT)(unsigned int)Feature_UsbHubDripsWatchdogSurpriseRemove__private_featureState;
          if ( (Feature_UsbHubDripsWatchdogSurpriseRemove__private_featureState & 0x10) == 0 )
          {
            v30.FeatureId = Feature_UsbHubDripsWatchdogSurpriseRemove__private_featureState | 1;
            wil_details_FeatureReporting_ReportUsageToService(
              (__int64)&Feature_UsbHubDripsWatchdogSurpriseRemove__private_descriptor,
              v30,
              3);
            wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
              v30.FeatureId,
              3,
              (__int64)&Feature_UsbHubDripsWatchdogSurpriseRemove__private_descriptor);
          }
          v6 = v13 != 0 ? 11 : 5;
          goto LABEL_42;
        }
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v3 + 24) + 8LL) + 1432LL),
          2u,
          2u,
          0xAEu,
          &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
          v14);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_QWORD *)v25 = v12;
      WPP_RECORDER_SF_II(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(v3 + 24) + 8LL) + 1432LL), v9, v10, v11, (int)Handle);
    }
    goto LABEL_26;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 400), 1, 0) )
  {
    v30 = (_RTL_FEATURE_USAGE_REPORT)(unsigned int)Feature_UsbHubDripsWatchdogSurpriseRemove__private_featureState;
    if ( (Feature_UsbHubDripsWatchdogSurpriseRemove__private_featureState & 0x10) == 0 )
    {
      v30.FeatureId = Feature_UsbHubDripsWatchdogSurpriseRemove__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_UsbHubDripsWatchdogSurpriseRemove__private_descriptor,
        v30,
        3);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v30.FeatureId,
        3,
        (__int64)&Feature_UsbHubDripsWatchdogSurpriseRemove__private_descriptor);
    }
    LODWORD(v28) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"UsbDripsBlockerSurpriseRemoval", 421LL, *v2, 0LL, 0LL, 0LL, 0LL, 0LL, v28);
    v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, v3);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 696))(
      WdfDriverGlobals,
      v16,
      2LL);
    v6 = 12;
  }
  else
  {
    v17 = PoRegisterPowerSettingCallback(
            0LL,
            &GUID_LOW_POWER_EPOCH,
            (PPOWER_SETTING_CALLBACK)HUBPDO_ReEnumerationCallback,
            *(PVOID *)(v3 + 24),
            &v31);
    if ( v17 >= 0 )
    {
      *(_QWORD *)(v3 + 408) = v31;
      v18 = IoRequestDeviceRemovalForReset((PDEVICE_OBJECT)*v2, 0);
      if ( v18 >= 0 )
      {
        v1 = 0;
        v6 = 0;
      }
      else
      {
        PoUnregisterPowerSettingCallback(*(PVOID *)(v3 + 408));
        *(_QWORD *)(v3 + 408) = 0LL;
        _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 400), 0, 1);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_d(
            *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v3 + 24) + 8LL) + 1432LL),
            2u,
            2u,
            0xB2u,
            &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
            v18);
        }
        v6 = 8;
      }
    }
    else
    {
      _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 400), 0, 1);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v3 + 24) + 8LL) + 1432LL),
          2u,
          2u,
          0xB1u,
          &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
          v17);
      }
      v6 = 7;
    }
  }
LABEL_42:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v19 = *(_QWORD *)(v3 + 24);
    *(_DWORD *)v27 = *(unsigned __int16 *)(v19 + 2000);
    *(_DWORD *)v26 = *(unsigned __int16 *)(v19 + 1998);
    WPP_RECORDER_SF_DDDLd(
      *(PVOID *)(*(_QWORD *)(v19 + 8) + 1432LL),
      v1,
      *(unsigned __int16 *)(v19 + 2000),
      *(unsigned __int16 *)(v19 + 1998),
      (int)Handle,
      *(_WORD *)(v19 + 1996));
  }
  if ( (unk_1C006DE3B & 2) != 0 )
  {
    v20 = *(_QWORD *)(v3 + 24);
    *(_WORD *)v27 = *(_WORD *)(v20 + 2000);
    *(_WORD *)v26 = *(_WORD *)(v20 + 1998);
    *(_WORD *)v25 = *(_WORD *)(v20 + 1996);
    LODWORD(Handle) = v6;
    McTemplateK0pqhhh_EtwWriteTransfer(
      v5,
      &USBHUB3_ETW_EVENT_DEVICE_DRIPS_WATCHDOG_COMPLETE,
      (const GUID *)(v20 + 1516),
      *(_QWORD *)(v20 + 24),
      Handle,
      *(_QWORD *)v25,
      *(_QWORD *)v26,
      *(_QWORD *)v27);
  }
  if ( v6 != 1 )
  {
    if ( v6 == 12 )
    {
      if ( (unk_1C006DE3B & 4) == 0 )
      {
        goto LABEL_53;
      }
      v21 = (const EVENT_DESCRIPTOR *)&USBHUB3_ETW_EVENT_DEVICE_DRIPS_WATCHDOG_COMPLETE_PUBLISH_INFO;
    }
    else
    {
      if ( (unk_1C006DE3B & 8) == 0 )
      {
        goto LABEL_53;
      }
      v21 = (const EVENT_DESCRIPTOR *)&USBHUB3_ETW_EVENT_DEVICE_DRIPS_WATCHDOG_COMPLETE_PUBLISH_WARNING;
    }
    v22 = *(_QWORD *)(v3 + 24);
    *(_WORD *)v27 = *(_WORD *)(v22 + 2000);
    *(_WORD *)v26 = *(_WORD *)(v22 + 1998);
    *(_WORD *)v25 = *(_WORD *)(v22 + 1996);
    LODWORD(Handle) = v6;
    McTemplateK0pqhhh_EtwWriteTransfer(
      v5,
      v21,
      (const GUID *)(v22 + 1516),
      *(_QWORD *)(v22 + 24),
      Handle,
      *(_QWORD *)v25,
      *(_QWORD *)v26,
      *(_QWORD *)v27);
  }
LABEL_53:
  if ( v1 )
  {
    v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, v3);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v23,
      "DRIPS SR Tag",
      12018LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubpdo.c");
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 424), "DRIPS SR Tag", 0x20u);
}
