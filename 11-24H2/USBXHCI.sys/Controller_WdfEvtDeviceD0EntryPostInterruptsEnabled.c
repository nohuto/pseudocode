/*
 * XREFs of Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Command_D0EntryPostInterruptsEnabled
 *     Controller_GetPreProcessedSystemPowerAction
 *     Controller_ReportFatalErrorEx
 *     Controller_SetControllerGone
 *     Controller_SetRunStopBitDuringRecovery
 *     Controller_Start
 *     Controller_StopControllerDuringRecovery
 *     DeviceSlot_DisableAllDeviceSlots
 *     Etw_ControllerRundown
 *     Etw_ReportFatalError
 *     Feature_UXPDEFR__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pqqh_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     RootHub_DetectAndAcknowledgePortResume
 *     Wmi_CreateControllerCapabilities
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qd
 *     WPP_RECORDER_SF_qLLL
 */

__int64 __fastcall Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled(__int64 a1, int a2)
{
  __int64 v4; // rbx
  int v5; // r14d
  __int64 v6; // rdx
  int PreProcessedSystemPowerAction; // esi
  __int64 v8; // r8
  int v9; // eax
  int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rsi
  unsigned int i; // edi
  int v15; // eax
  __int64 v16; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  int MessageGuida; // [rsp+20h] [rbp-48h]
  char v20[8]; // [rsp+28h] [rbp-40h]
  int v21; // [rsp+28h] [rbp-40h]
  char v22[8]; // [rsp+30h] [rbp-38h]
  __int16 v23; // [rsp+30h] [rbp-38h]
  int v24; // [rsp+38h] [rbp-30h]
  char v25[4]; // [rsp+40h] [rbp-28h]

  v4 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_14006F2C0)
                 + 8);
  if ( (unsigned int)Feature_UXPDEFR__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_BYTE *)(v4 + 17) = 1;
  }
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3104))(WdfDriverGlobals, a1);
  PreProcessedSystemPowerAction = Controller_GetPreProcessedSystemPowerAction(v4);
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    v23 = *(unsigned __int8 *)(v4 + 868);
    v21 = v5;
    MessageGuida = a2;
    McTemplateK0pqqh_EtwWriteTransfer(
      *(unsigned __int8 *)(v4 + 868),
      &USBXHCI_ETW_EVENT_CONTROLLER_D0_ENTRY_POST_INTERRUPTS_START,
      v8,
      *(_QWORD *)(v4 + 8),
      MessageGuida,
      v21,
      v23);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v25 = v5;
    v24 = PreProcessedSystemPowerAction;
    *(_DWORD *)v22 = a2;
    WPP_RECORDER_SF_qLLL(
      *(PVOID *)(v4 + 72),
      v6,
      4u,
      0x52u,
      (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
      a1,
      *(_QWORD *)v22,
      v24,
      *(_DWORD *)v25);
  }
  if ( *(_DWORD *)(v4 + 864) && *(_QWORD *)(v4 + 1416) && qword_14006FD78 )
  {
    qword_14006FD78();
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v22 = a2;
    WPP_RECORDER_SF_qd(
      *(PVOID *)(v4 + 72),
      4u,
      4u,
      0x99u,
      (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
      v4,
      *(_QWORD *)v22);
  }
  v9 = Controller_Start(v4);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v13 = *(_QWORD *)(v4 + 152);
    for ( i = 1; i <= *(_DWORD *)(v13 + 16); ++i )
    {
      RootHub_DetectAndAcknowledgePortResume((_QWORD *)v13, i, 1);
    }
    v15 = Command_D0EntryPostInterruptsEnabled(*(_QWORD *)(v4 + 144), a2);
    v10 = v15;
    if ( v15 >= 0 )
    {
      if ( (*(_BYTE *)(v4 + 736) & 0x10) != 0 )
      {
        v10 = -1073741637;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*(PVOID *)(v4 + 72), 2u, 4u, 0x56u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
        }
      }
      else
      {
        Wmi_CreateControllerCapabilities(*(__int64 **)(v4 + 160));
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v20 = v15;
      WPP_RECORDER_SF_d(
        *(PVOID *)(v4 + 72),
        2u,
        4u,
        0x55u,
        (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
        *(_QWORD *)v20);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v20 = v9;
      WPP_RECORDER_SF_d(
        *(PVOID *)(v4 + 72),
        2u,
        4u,
        0x53u,
        (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
        *(_QWORD *)v20);
    }
    if ( (unsigned int)Feature_UXPDEFR__private_IsEnabledDeviceUsageNoInline()
      && _bittest64((const signed __int64 *)(v4 + 744), 0x1Fu) )
    {
      Controller_SetRunStopBitDuringRecovery(v4);
      Controller_StopControllerDuringRecovery(v4);
    }
  }
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    *(_DWORD *)v22 = v10;
    *(_DWORD *)v20 = v5;
    LODWORD(MessageGuid) = a2;
    McTemplateK0pqqq_EtwWriteTransfer(
      v11,
      &USBXHCI_ETW_EVENT_CONTROLLER_D0_ENTRY_POST_INTERRUPTS_COMPLETE,
      v12,
      *(_QWORD *)(v4 + 8),
      MessageGuid,
      *(_QWORD *)v20,
      *(_QWORD *)v22);
  }
  if ( (unsigned int)Feature_UXPDEFR__private_IsEnabledDeviceUsageNoInline() )
  {
    Etw_ControllerRundown(0LL, v4);
    if ( v10 >= 0 )
    {
      *(_BYTE *)(v4 + 18) = 1;
    }
    else
    {
      DeviceSlot_DisableAllDeviceSlots(*(_QWORD *)(v4 + 136));
      Controller_ReportFatalErrorEx(v4, 0, 4145, 0LL, v10, 0LL, 0LL, 0LL);
      Controller_SetControllerGone(v4, 0, 13);
    }
  }
  else
  {
    if ( v10 < 0 )
    {
      Etw_ReportFatalError(v16, v4, 0, 4145, v10, 0LL);
    }
    Etw_ControllerRundown(0LL, v4);
  }
  return (unsigned int)v10;
}
