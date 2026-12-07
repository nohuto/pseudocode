/*
 * XREFs of DriverEntry
 * Callers:
 *     GsDriverEntry
 * Callees:
 *     DriverCopyRegistryString
 *     DriverUnload
 *     wil_InitializeFeatureStaging
 *     WPP_RECORDER_AND_TRACE_SF_qZ
 *     WppInitKm
 *     WppLoadTracingSupport
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  char v4; // di
  __int64 v5; // rcx
  NTSTATUS v6; // edi
  __int64 v8; // [rsp+20h] [rbp-38h]
  __int64 v9; // [rsp+28h] [rbp-30h]
  __int64 v10; // [rsp+30h] [rbp-28h]
  __int64 v11; // [rsp+38h] [rbp-20h]

  KeInitializeSpinLock(&unk_1400286F8);
  unk_1400286A8 = 1LL;
  GlobalContext = 0;
  unk_1400286F0 = &qword_1400286E8;
  v4 = 1;
  qword_1400286E8 = &qword_1400286E8;
  unk_140028688 = &WPP_ThisDir_CTLGUID_EXBUSAUD;
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  unk_140028690 = 0LL;
  unk_1400286A0 = 0LL;
  unk_1400286C0 = 0LL;
  unk_1400286C8 = 0;
  WppLoadTracingSupport();
  unk_1400286A0 = 0LL;
  WppInitKm(DriverObject, RegistryPath);
  wil_InitializeFeatureStaging();
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  if ( v4 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qZ(
      WPP_GLOBAL_Control->Logger,
      v4,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v8,
      v9,
      v10,
      v11,
      (char)DriverObject,
      &RegistryPath->Length);
  }
  pExtBusDeviceDispatchTable = (__int64)USBDeviceDispatchTable;
  v6 = KsInitializeDriver(DriverObject, RegistryPath, &KsDeviceDescriptor);
  if ( v6 < 0 || (v6 = DriverCopyRegistryString(v5, (const void **)RegistryPath), v6 < 0) )
  {
    DriverUnload(DriverObject);
  }
  else
  {
    PerfSystemControlDispatch = (__int64)DriverObject->MajorFunction[23];
    DriverObject->MajorFunction[23] = (PDRIVER_DISPATCH)WmiDispatchSystemControl;
    DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)UsbAudioIrpDispatcher;
    DriverObject->MajorFunction[15] = (PDRIVER_DISPATCH)UsbAudioIrpDispatcher;
    DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)UsbAudioIrpDispatcher;
    DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)UsbAudioIrpDispatcher;
    DriverObject->MajorFunction[27] = (PDRIVER_DISPATCH)UsbAudioIrpDispatcher;
    DriverObject->DriverUnload = (PDRIVER_UNLOAD)DriverUnload;
  }
  return v6;
}
