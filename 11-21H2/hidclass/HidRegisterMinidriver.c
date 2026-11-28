/*
 * XREFs of HidRegisterMinidriver @ 0x1C00385A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000A5D0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_dqZ @ 0x1C000E640 (WPP_RECORDER_SF_dqZ.c)
 *     McGenEventRegister_EtwRegister @ 0x1C000F920 (McGenEventRegister_EtwRegister.c)
 *     InitializeTelemetryAssertsKM @ 0x1C00143C8 (InitializeTelemetryAssertsKM.c)
 *     memset @ 0x1C0015280 (memset.c)
 *     TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x1C0017850 (TraceLoggingIoAllocateDriverObjectExtensionFailed.c)
 *     TraceLoggingRevisionMismatch @ 0x1C0017958 (TraceLoggingRevisionMismatch.c)
 *     WPP_RECORDER_SF_DDd @ 0x1C0017AC4 (WPP_RECORDER_SF_DDd.c)
 *     WPP_RECORDER_SF_d @ 0x1C0017BC4 (WPP_RECORDER_SF_d.c)
 *     TraceLoggingRegister_EtwRegister_EtwSetInformation @ 0x1C00310B8 (TraceLoggingRegister_EtwRegister_EtwSetInformation.c)
 *     SleepstudyHelper_Initialize @ 0x1C0034448 (SleepstudyHelper_Initialize.c)
 *     SleepstudyHelper_Uninitialize @ 0x1C0034520 (SleepstudyHelper_Uninitialize.c)
 *     EnqueueDriverExt @ 0x1C00389AC (EnqueueDriverExt.c)
 *     HidpGetFastResumeDisableState @ 0x1C0038A38 (HidpGetFastResumeDisableState.c)
 *     AllocateGlobalRecorderLog @ 0x1C0038C24 (AllocateGlobalRecorderLog.c)
 *     WppInitKm @ 0x1C0038CF0 (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1C0038DA4 (WppLoadTracingSupport.c)
 */

NTSTATUS __stdcall HidRegisterMinidriver(PHID_MINIDRIVER_REGISTRATION MinidriverRegistration)
{
  int v1; // r8d
  int v2; // r9d
  int v4; // edi
  int v5; // edx
  int v6; // edx
  _UNICODE_STRING *v7; // rsi
  __int64 v8; // rdx
  __int64 Pool2; // rax
  int v10; // edx
  PDRIVER_OBJECT DriverObject; // r14
  _OWORD *v12; // rcx
  _DRIVER_EXTENSION *DriverExtension; // rdx
  int v14; // edx
  int v15; // ecx
  int v16; // r8d
  int v17; // r9d
  PVOID DriverObjectExtension; // [rsp+60h] [rbp+20h] BYREF

  DriverObjectExtension = 0LL;
  if ( !_InterlockedExchange(&g_WppInitialized, 1) )
  {
    *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
    WPP_MAIN_CB.DriverObject = (_DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_HidClassTraceGuid;
    WPP_MAIN_CB.NextDevice = 0LL;
    WPP_MAIN_CB.CurrentIrp = 0LL;
    WPP_MAIN_CB.Timer = (struct _IO_TIMER *)1;
    WPP_MAIN_CB.DeviceExtension = 0LL;
    WPP_MAIN_CB.DeviceType = 0;
    WppLoadTracingSupport();
    WPP_MAIN_CB.CurrentIrp = 0LL;
    WppInitKm(MinidriverRegistration->DriverObject, MinidriverRegistration->RegistryPath);
    AllocateGlobalRecorderLog();
    McGenEventRegister_EtwRegister();
    TraceLoggingRegister_EtwRegister_EtwSetInformation((char *)&dword_1C002A058);
    InitializeTelemetryAssertsKM((const void **)MinidriverRegistration->RegistryPath);
  }
  if ( MinidriverRegistration->Revision > 1 )
  {
    v4 = -1073741735;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_DDd((_DWORD)MinidriverRegistration, MinidriverRegistration->Revision, v1, v2);
    TraceLoggingRevisionMismatch();
LABEL_21:
    if ( _InterlockedExchange(&g_SleepstudyInitialized, 0) && g_SleepstudyLibraryHandle )
    {
      SleepstudyHelper_Uninitialize();
      g_SleepstudyLibraryHandle = 0LL;
    }
    return v4;
  }
  if ( !_InterlockedExchange(&g_SleepstudyInitialized, 1) )
  {
    v4 = SleepstudyHelper_Initialize((__int64)MinidriverRegistration, (__int64)MinidriverRegistration->DriverObject);
    if ( v4 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v5) = 2;
        WPP_RECORDER_SF_qd(
          WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
          v5,
          11,
          11,
          (__int64)&WPP_dc94d543565b3569da20d3713efc24db_Traceguids,
          (char)MinidriverRegistration->DriverObject,
          v4);
      }
      goto LABEL_21;
    }
  }
  v4 = IoAllocateDriverObjectExtension(MinidriverRegistration->DriverObject, "HIDCLASS", 0x130u, &DriverObjectExtension);
  if ( v4 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_qd(
        WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
        v6,
        1,
        12,
        (__int64)&WPP_dc94d543565b3569da20d3713efc24db_Traceguids,
        (char)MinidriverRegistration->DriverObject,
        v4);
    }
    TraceLoggingIoAllocateDriverObjectExtensionFailed();
    goto LABEL_21;
  }
  memset(DriverObjectExtension, 0, 0x130uLL);
  *(_QWORD *)DriverObjectExtension = MinidriverRegistration->DriverObject;
  *((_DWORD *)DriverObjectExtension + 6) = MinidriverRegistration->DeviceExtensionSize;
  v7 = (_UNICODE_STRING *)((char *)DriverObjectExtension + 8);
  v8 = (unsigned __int16)(MinidriverRegistration->RegistryPath->Length + 2);
  *((_WORD *)DriverObjectExtension + 5) = v8;
  Pool2 = ExAllocatePool2(64LL, v8, 1130654024LL);
  v7->Buffer = (wchar_t *)Pool2;
  if ( !Pool2 )
  {
    v4 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 3;
      WPP_RECORDER_SF_d(
        WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
        v10,
        1,
        13,
        (__int64)&WPP_dc94d543565b3569da20d3713efc24db_Traceguids,
        154);
    }
    goto LABEL_21;
  }
  RtlCopyUnicodeString(v7, MinidriverRegistration->RegistryPath);
  HidpGetFastResumeDisableState(DriverObjectExtension);
  DriverObject = MinidriverRegistration->DriverObject;
  v12 = (char *)DriverObjectExtension + 32;
  *((_OWORD *)DriverObjectExtension + 2) = *(_OWORD *)DriverObject->MajorFunction;
  v12[1] = *(_OWORD *)&DriverObject->MajorFunction[2];
  v12[2] = *(_OWORD *)&DriverObject->MajorFunction[4];
  v12[3] = *(_OWORD *)&DriverObject->MajorFunction[6];
  v12[4] = *(_OWORD *)&DriverObject->MajorFunction[8];
  v12[5] = *(_OWORD *)&DriverObject->MajorFunction[10];
  v12[6] = *(_OWORD *)&DriverObject->MajorFunction[12];
  v12 += 8;
  *(v12 - 1) = *(_OWORD *)&DriverObject->MajorFunction[14];
  *v12 = *(_OWORD *)&DriverObject->MajorFunction[16];
  v12[1] = *(_OWORD *)&DriverObject->MajorFunction[18];
  v12[2] = *(_OWORD *)&DriverObject->MajorFunction[20];
  v12[3] = *(_OWORD *)&DriverObject->MajorFunction[22];
  v12[4] = *(_OWORD *)&DriverObject->MajorFunction[24];
  v12[5] = *(_OWORD *)&DriverObject->MajorFunction[26];
  DriverExtension = DriverObject->DriverExtension;
  *((_BYTE *)DriverObjectExtension + 296) = MinidriverRegistration->DevicesArePolled;
  DriverObject->MajorFunction[23] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
  DriverObject->MajorFunction[4] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
  DriverObject->MajorFunction[3] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
  DriverObject->MajorFunction[22] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
  DriverObject->MajorFunction[27] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
  DriverObject->MajorFunction[15] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
  DriverObject->MajorFunction[14] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
  DriverObject->MajorFunction[0] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
  DriverObject->MajorFunction[2] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
  *((_QWORD *)DriverObjectExtension + 32) = DriverExtension->AddDevice;
  DriverExtension->AddDevice = (int (__fastcall *)(_DRIVER_OBJECT *, _DEVICE_OBJECT *))HidpAddDevice;
  *((_QWORD *)DriverObjectExtension + 33) = DriverObject->DriverUnload;
  DriverObject->DriverUnload = (void (__fastcall *)(_DRIVER_OBJECT *))HidpDriverUnload;
  *((_DWORD *)DriverObjectExtension + 68) = 0;
  v4 = EnqueueDriverExt(DriverObjectExtension);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_dqZ(v15, v14, v16, v17);
  if ( v4 < 0 )
    goto LABEL_21;
  return v4;
}
