/*
 * XREFs of Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Command_D0EntryPostInterruptsEnabled
 *     Controller_Start
 *     Etw_ControllerRundown
 *     McTemplateK0pqqh_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     RootHub_DetectAndAcknowledgePortResume
 *     Wmi_CreateControllerCapabilities
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qd
 *     WPP_RECORDER_SF_qLL
 */

__int64 __fastcall Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled(__int64 a1, int a2)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // r8
  int v7; // r14d
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // edi
  __int64 v12; // rbp
  unsigned int i; // edi
  USHORT v15; // r9
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  int MessageGuida; // [rsp+20h] [rbp-48h]
  char v18[8]; // [rsp+28h] [rbp-40h]
  int v19; // [rsp+28h] [rbp-40h]
  __int64 v20; // [rsp+30h] [rbp-38h]
  __int16 v21; // [rsp+30h] [rbp-38h]
  char v22[4]; // [rsp+38h] [rbp-30h]

  v4 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00653D8)
                 + 8);
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 3104))(WdfDriverGlobals, a1);
  v7 = v5;
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    v21 = *(unsigned __int8 *)(v4 + 468);
    v19 = v5;
    MessageGuida = a2;
    McTemplateK0pqqh_EtwWriteTransfer(
      *(unsigned __int8 *)(v4 + 468),
      &USBXHCI_ETW_EVENT_CONTROLLER_D0_ENTRY_POST_INTERRUPTS_START,
      v6,
      *(_QWORD *)(v4 + 8),
      MessageGuida,
      v19,
      v21);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v22 = *(_DWORD *)(v4 + 420);
    LODWORD(v20) = a2;
    WPP_RECORDER_SF_qLL(
      *(PVOID *)(v4 + 72),
      4u,
      4u,
      0x4Bu,
      (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
      a1,
      v20,
      *(_DWORD *)v22);
  }
  if ( *(_DWORD *)(v4 + 464) && *(_QWORD *)(v4 + 848) && qword_1C0066B28 )
  {
    qword_1C0066B28();
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v20) = a2;
    WPP_RECORDER_SF_qd(
      *(PVOID *)(v4 + 72),
      4u,
      4u,
      0x7Au,
      (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
      v4,
      v20);
  }
  v8 = Controller_Start(v4);
  v11 = v8;
  if ( v8 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_14;
    }
    v15 = 76;
    goto LABEL_22;
  }
  v12 = *(_QWORD *)(v4 + 152);
  for ( i = 1; i <= *(_DWORD *)(v12 + 16); ++i )
  {
    RootHub_DetectAndAcknowledgePortResume(v12, i, 1);
  }
  v8 = Command_D0EntryPostInterruptsEnabled(*(_QWORD *)(v4 + 144), a2);
  v11 = v8;
  if ( v8 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_14;
    }
    v15 = 78;
LABEL_22:
    *(_DWORD *)v18 = v8;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v4 + 72),
      2u,
      4u,
      v15,
      (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
      *(_QWORD *)v18);
    goto LABEL_14;
  }
  if ( (*(_BYTE *)(v4 + 336) & 0x10) != 0 )
  {
    v11 = -1073741637;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v4 + 72), 2u, 4u, 0x4Fu, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
    }
  }
  else
  {
    Wmi_CreateControllerCapabilities(*(__int64 **)(v4 + 160));
  }
LABEL_14:
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    LODWORD(v20) = v11;
    *(_DWORD *)v18 = v7;
    LODWORD(MessageGuid) = a2;
    McTemplateK0pqqq_EtwWriteTransfer(
      v9,
      &USBXHCI_ETW_EVENT_CONTROLLER_D0_ENTRY_POST_INTERRUPTS_COMPLETE,
      v10,
      *(_QWORD *)(v4 + 8),
      MessageGuid,
      *(_QWORD *)v18,
      v20);
  }
  Etw_ControllerRundown(0LL, v4);
  return v11;
}
