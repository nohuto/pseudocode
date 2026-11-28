/*
 * XREFs of HidpAddDevice @ 0x1C00377B0
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0002D10 (RtlStringCbPrintfW.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000A5D0 (WPP_RECORDER_SF_qd.c)
 *     EnqueueFdoExt @ 0x1C000E1D0 (EnqueueFdoExt.c)
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0015280 (memset.c)
 *     WPP_RECORDER_SF_d @ 0x1C0017BC4 (WPP_RECORDER_SF_d.c)
 *     HidpSetRegistryValue @ 0x1C0017D64 (HidpSetRegistryValue.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C0019F9C (TraceLoggingIoAllocateIrpFailed.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C001A5DC (TraceLoggingIoAllocateWorkItemFailed.c)
 *     DequeueFdoExt @ 0x1C001A650 (DequeueFdoExt.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C001C3F8 (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingAddDeviceFailed @ 0x1C001E478 (TraceLoggingAddDeviceFailed.c)
 *     TraceLoggingCreateFdoFailed @ 0x1C001E538 (TraceLoggingCreateFdoFailed.c)
 *     HidpGetComboHardwareIdV2Enabled @ 0x1C003117C (HidpGetComboHardwareIdV2Enabled.c)
 *     HidpGetPdoReenumerateSelfInterfaceEnabled @ 0x1C0031398 (HidpGetPdoReenumerateSelfInterfaceEnabled.c)
 *     HidpFdoAllocateIfrRecorderLogs @ 0x1C00324B4 (HidpFdoAllocateIfrRecorderLogs.c)
 *     HidpDfxOptOut @ 0x1C00341C4 (HidpDfxOptOut.c)
 *     DerefDriverExt @ 0x1C0035F3C (DerefDriverExt.c)
 *     HidpGetIoctlSupportabilities @ 0x1C0038090 (HidpGetIoctlSupportabilities.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C00383C8 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     RefDriverExt @ 0x1C003851C (RefDriverExt.c)
 */

__int64 __fastcall HidpAddDevice(_LIST_ENTRY *DriverObject, PDEVICE_OBJECT TargetDevice)
{
  __int64 v4; // rbp
  int v5; // edi
  wchar_t *Pool2; // rax
  WCHAR *v7; // r12
  unsigned __int32 v8; // r14d
  NTSTATUS v9; // eax
  ULONG v10; // r15d
  NTSTATUS v11; // eax
  _QWORD *DeviceExtension; // rbx
  _UNICODE_STRING v13; // xmm0
  _QWORD *v14; // r15
  PIRP Irp; // rax
  PIO_WORKITEM WorkItem; // rax
  __int64 v17; // r8
  _IRP *v18; // rcx
  struct _IO_WORKITEM *v19; // rcx
  _DEVICE_OBJECT *v20; // rcx
  __int64 result; // rax
  __int64 v22; // rdx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  int v24; // [rsp+A0h] [rbp+18h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+A8h] [rbp+20h] BYREF

  DestinationString = 0LL;
  SourceDevice = 0LL;
  v4 = RefDriverExt(DriverObject);
  if ( !v4 )
  {
    v5 = -1073741438;
    goto LABEL_51;
  }
  Pool2 = (wchar_t *)ExAllocatePool2(64LL, 44LL, 1130654024LL);
  v7 = (WCHAR *)Pool2;
  if ( !Pool2 )
  {
    v5 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qd(
        WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
        2,
        2,
        19,
        (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids,
        (char)DriverObject,
        154);
      DerefDriverExt(DriverObject);
      goto LABEL_51;
    }
LABEL_48:
    DerefDriverExt(DriverObject);
    if ( !v7 )
      goto LABEL_50;
    goto LABEL_49;
  }
  v8 = _InterlockedExchangeAdd(&g_HidId, 1u);
  v9 = RtlStringCbPrintfW(Pool2, 0x2AuLL, L"\\Device\\_HID%08x", v8);
  v5 = v9;
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qd(
        WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
        2,
        2,
        20,
        (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids,
        (char)DriverObject,
        v9);
    TraceLoggingStrSafeOverflow();
    DerefDriverExt(DriverObject);
    goto LABEL_49;
  }
  RtlInitUnicodeString(&DestinationString, v7);
  v10 = *(_DWORD *)(v4 + 24) + 2240;
  v11 = IoCreateDevice((PDRIVER_OBJECT)DriverObject, v10, &DestinationString, 0x22u, 0, 0, &SourceDevice);
  v5 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qd(
        WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
        2,
        2,
        21,
        (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids,
        (char)DriverObject,
        v11);
    TraceLoggingCreateFdoFailed();
    DerefDriverExt(DriverObject);
    goto LABEL_49;
  }
  ObfReferenceObject(SourceDevice);
  DeviceExtension = SourceDevice->DeviceExtension;
  memset(DeviceExtension, 0, v10);
  *((_BYTE *)DeviceExtension + 24) = 0;
  v13 = DestinationString;
  DeviceExtension[2] = DeviceExtension + 280;
  *((_UNICODE_STRING *)DeviceExtension + 18) = v13;
  DeviceExtension[1] = IoAttachDeviceToDeviceStack(SourceDevice, TargetDevice);
  v14 = DeviceExtension + 4;
  ++SourceDevice->StackSize;
  *DeviceExtension = TargetDevice;
  *((_DWORD *)DeviceExtension + 7) = 1164207176;
  DeviceExtension[4] = SourceDevice;
  DeviceExtension[5] = v4;
  *((_DWORD *)DeviceExtension + 70) = 1;
  *((_DWORD *)DeviceExtension + 154) = 1;
  *((_BYTE *)DeviceExtension + 620) = 1;
  *((_DWORD *)DeviceExtension + 78) = 0;
  HidpFdoAllocateIfrRecorderLogs(DeviceExtension + 4);
  HidpGetRetainWWIrpEnabledFromRegistry(DeviceExtension, TargetDevice);
  HidpGetIoctlSupportabilities(DeviceExtension + 4, TargetDevice);
  HidpGetComboHardwareIdV2Enabled((__int64)(DeviceExtension + 4), TargetDevice);
  HidpGetPdoReenumerateSelfInterfaceEnabled((__int64)(DeviceExtension + 4), TargetDevice);
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 59), NotificationEvent, 1u);
  Irp = IoAllocateIrp(*(_BYTE *)(DeviceExtension[4] + 76LL), 0);
  DeviceExtension[58] = Irp;
  if ( !Irp )
  {
    v5 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(DeviceExtension[88], 2, 2, 22, (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids, 154);
    TraceLoggingIoAllocateIrpFailed();
    goto LABEL_34;
  }
  DeviceExtension[56] = HidpIdleNotificationCallback;
  DeviceExtension[57] = DeviceExtension;
  *((_DWORD *)DeviceExtension + 98) = 1;
  *((_DWORD *)DeviceExtension + 99) = 1;
  DeviceExtension[50] = MmBadPointer;
  *((_DWORD *)DeviceExtension + 102) = 1;
  DeviceExtension[67] = MmBadPointer;
  *(_OWORD *)(DeviceExtension + 251) = 0LL;
  *(_OWORD *)(DeviceExtension + 253) = 0LL;
  *(_OWORD *)(DeviceExtension + 255) = 0LL;
  DeviceExtension[257] = 0LL;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(DeviceExtension + 251));
  DeviceExtension[64] = DeviceExtension + 63;
  DeviceExtension[63] = DeviceExtension + 63;
  KeInitializeSpinLock(DeviceExtension + 65);
  DeviceExtension[54] = DeviceExtension + 53;
  DeviceExtension[53] = DeviceExtension + 53;
  KeInitializeSpinLock(DeviceExtension + 52);
  *((_DWORD *)DeviceExtension + 110) = 0;
  *((_DWORD *)DeviceExtension + 136) = v8;
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 21, 0x43646948u, 0, 0, 0x20u);
  *((_DWORD *)DeviceExtension + 164) = 3;
  DeviceExtension[81] = 0LL;
  DeviceExtension[238] = 0LL;
  *((_DWORD *)DeviceExtension + 475) = 0;
  KeInitializeSpinLock(DeviceExtension + 241);
  *((_BYTE *)DeviceExtension + 1936) = 0;
  DeviceExtension[244] = DeviceExtension + 243;
  DeviceExtension[243] = DeviceExtension + 243;
  DeviceExtension[245] = 0LL;
  KeInitializeSpinLock(DeviceExtension + 246);
  *((_BYTE *)DeviceExtension + 1976) = 0;
  DeviceExtension[249] = DeviceExtension + 248;
  DeviceExtension[248] = DeviceExtension + 248;
  EnqueueFdoExt((__int64)(DeviceExtension + 4));
  SourceDevice->Flags |= 0x10u;
  SourceDevice->Flags |= 0x2000u;
  SourceDevice->Flags &= ~0x80u;
  WorkItem = IoAllocateWorkItem(SourceDevice);
  DeviceExtension[215] = WorkItem;
  if ( !WorkItem )
  {
    v5 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(DeviceExtension[88], 2, 2, 23, (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids, 154);
    TraceLoggingIoAllocateWorkItemFailed();
LABEL_33:
    DequeueFdoExt((__int64)(DeviceExtension + 4));
LABEL_34:
    v18 = (_IRP *)DeviceExtension[58];
    if ( v18 )
    {
      IoFreeIrp(v18);
      DeviceExtension[58] = MmBadPointer;
    }
    v19 = (struct _IO_WORKITEM *)DeviceExtension[215];
    if ( v19 )
      IoFreeWorkItem(v19);
    if ( WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink != (_LIST_ENTRY *)DeviceExtension[88] )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      DeviceExtension[88] = 0LL;
    }
    if ( WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink != (_LIST_ENTRY *)DeviceExtension[89] )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      DeviceExtension[89] = 0LL;
    }
    if ( WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink != (_LIST_ENTRY *)DeviceExtension[90] )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      DeviceExtension[90] = 0LL;
    }
    v20 = (_DEVICE_OBJECT *)DeviceExtension[1];
    if ( v20 )
      IoDetachDevice(v20);
    if ( !SourceDevice )
      goto LABEL_48;
    ObfDereferenceObject(SourceDevice);
    IoDeleteDevice(SourceDevice);
    DerefDriverExt(DriverObject);
LABEL_49:
    ExFreePoolWithTag(v7, 0);
LABEL_50:
    if ( v5 >= 0 )
      return (unsigned int)v5;
LABEL_51:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(
        WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
        2,
        2,
        27,
        (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids,
        v5);
    return (unsigned int)v5;
  }
  KeInitializeSpinLock(DeviceExtension + 197);
  *((_DWORD *)DeviceExtension + 397) = 2000;
  DeviceExtension[213] = &HIDSMStateTable;
  *((_DWORD *)DeviceExtension + 404) = 0;
  *((_DWORD *)DeviceExtension + 428) = 2000;
  DeviceExtension[212] = v14;
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 233), NotificationEvent, 1u);
  *((_DWORD *)DeviceExtension + 472) = 0;
  DeviceExtension[265] = 864000000000LL;
  DeviceExtension[267] = 864000000000LL;
  *((_DWORD *)DeviceExtension + 438) = 0;
  *((_BYTE *)DeviceExtension + 1756) = 0;
  v24 = 1;
  if ( *(_BYTE *)(v4 + 297) )
    v5 = HidpSetRegistryValue(**(PDEVICE_OBJECT **)(*v14 + 64LL), L"FastResumeDisable", v17, &v24);
  if ( *(_BYTE *)(v4 + 296) )
    v5 = HidpSetRegistryValue(**(PDEVICE_OBJECT **)(*v14 + 64LL), (const WCHAR *)L"PolledDevice", v17, &v24);
  if ( v5 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_d(DeviceExtension[88], 2, 2, 24, (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids, v5);
  v5 = (*(__int64 (__fastcall **)(_LIST_ENTRY *, PDEVICE_OBJECT))(v4 + 256))(DriverObject, SourceDevice);
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(DeviceExtension[88], 2, 2, 25, (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids, v5);
    TraceLoggingAddDeviceFailed();
    goto LABEL_33;
  }
  result = HidpDfxOptOut((__int64)TargetDevice, 1);
  if ( (int)result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v22 = *v14;
      LOBYTE(v22) = 2;
      WPP_RECORDER_SF_qd(
        DeviceExtension[88],
        v22,
        9,
        26,
        (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids,
        *v14,
        result);
    }
    return 0LL;
  }
  return result;
}
