/*
 * XREFs of HidRegisterMinidriver @ 0x1C00381B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000C4C0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_dqZ @ 0x1C000E65C (WPP_RECORDER_SF_dqZ.c)
 *     McGenEventRegister_EtwRegister @ 0x1C000F8F0 (McGenEventRegister_EtwRegister.c)
 *     InitializeTelemetryAssertsKMByDriverObject @ 0x1C00149D8 (InitializeTelemetryAssertsKMByDriverObject.c)
 *     memset @ 0x1C0015880 (memset.c)
 *     TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x1C0018110 (TraceLoggingIoAllocateDriverObjectExtensionFailed.c)
 *     TraceLoggingRevisionMismatch @ 0x1C0018218 (TraceLoggingRevisionMismatch.c)
 *     WPP_RECORDER_SF_DDd @ 0x1C0018384 (WPP_RECORDER_SF_DDd.c)
 *     WPP_RECORDER_SF_d @ 0x1C0018484 (WPP_RECORDER_SF_d.c)
 *     TraceLoggingRegister_EtwRegister_EtwSetInformation @ 0x1C00310B8 (TraceLoggingRegister_EtwRegister_EtwSetInformation.c)
 *     SleepstudyHelper_Initialize @ 0x1C0034024 (SleepstudyHelper_Initialize.c)
 *     SleepstudyHelper_Uninitialize @ 0x1C00340FC (SleepstudyHelper_Uninitialize.c)
 *     EnqueueDriverExt @ 0x1C00385BC (EnqueueDriverExt.c)
 *     WppInitKm @ 0x1C0038648 (WppInitKm.c)
 *     AllocateGlobalRecorderLog @ 0x1C00386FC (AllocateGlobalRecorderLog.c)
 *     WppLoadTracingSupport @ 0x1C00387E8 (WppLoadTracingSupport.c)
 *     HidpGetFastResumeDisableState @ 0x1C003892C (HidpGetFastResumeDisableState.c)
 */

NTSTATUS __stdcall HidRegisterMinidriver(PHID_MINIDRIVER_REGISTRATION MinidriverRegistration)
{
  int v1; // edx
  int v2; // r8d
  int v3; // r9d
  PCUNICODE_STRING *p_RegistryPath; // r14
  __int64 *p_DriverObject; // rdi
  __int64 Revision; // rcx
  int v8; // ebx
  int v9; // edx
  int v10; // edx
  _UNICODE_STRING *v11; // r15
  __int64 v12; // rdx
  __int64 Pool2; // rax
  int v14; // edx
  __int64 v15; // rdi
  _OWORD *v16; // rcx
  __int64 v17; // rdx
  int v18; // edx
  int v19; // ecx
  int v20; // r8d
  int v21; // r9d
  PVOID DriverObjectExtension; // [rsp+70h] [rbp+30h] BYREF

  p_RegistryPath = (PCUNICODE_STRING *)&MinidriverRegistration->RegistryPath;
  DriverObjectExtension = 0LL;
  p_DriverObject = (__int64 *)&MinidriverRegistration->DriverObject;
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
    WppInitKm(*p_DriverObject, *p_RegistryPath);
    AllocateGlobalRecorderLog();
    McGenEventRegister_EtwRegister();
    TraceLoggingRegister_EtwRegister_EtwSetInformation((char *)&dword_1C002A058);
    InitializeTelemetryAssertsKMByDriverObject(*p_DriverObject);
  }
  Revision = MinidriverRegistration->Revision;
  if ( (unsigned int)Revision > 1 )
  {
    v8 = -1073741735;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_DDd(Revision, v1, v2, v3);
    TraceLoggingRevisionMismatch();
LABEL_21:
    if ( _InterlockedExchange(&g_SleepstudyInitialized, 0) && g_SleepstudyLibraryHandle )
    {
      SleepstudyHelper_Uninitialize();
      g_SleepstudyLibraryHandle = 0LL;
    }
    return v8;
  }
  if ( !_InterlockedExchange(&g_SleepstudyInitialized, 1) )
  {
    v8 = SleepstudyHelper_Initialize(Revision, *p_DriverObject);
    if ( v8 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = 2;
        WPP_RECORDER_SF_qd(
          WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
          v9,
          11,
          11,
          (__int64)&WPP_9674cf5b13aa370b131489785b12dfdf_Traceguids,
          *p_DriverObject,
          v8);
      }
      goto LABEL_21;
    }
  }
  v8 = IoAllocateDriverObjectExtension((PDRIVER_OBJECT)*p_DriverObject, "HIDCLASS", 0x130u, &DriverObjectExtension);
  if ( v8 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_qd(
        WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
        v10,
        1,
        12,
        (__int64)&WPP_9674cf5b13aa370b131489785b12dfdf_Traceguids,
        *p_DriverObject,
        v8);
    }
    TraceLoggingIoAllocateDriverObjectExtensionFailed();
    goto LABEL_21;
  }
  memset(DriverObjectExtension, 0, 0x130uLL);
  *(_QWORD *)DriverObjectExtension = *p_DriverObject;
  *((_DWORD *)DriverObjectExtension + 6) = MinidriverRegistration->DeviceExtensionSize;
  v11 = (_UNICODE_STRING *)((char *)DriverObjectExtension + 8);
  v12 = (unsigned __int16)((*p_RegistryPath)->Length + 2);
  *((_WORD *)DriverObjectExtension + 5) = v12;
  Pool2 = ExAllocatePool2(64LL, v12, 1130654024LL);
  v11->Buffer = (wchar_t *)Pool2;
  if ( !Pool2 )
  {
    v8 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = 3;
      WPP_RECORDER_SF_d(
        WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
        v14,
        1,
        13,
        (__int64)&WPP_9674cf5b13aa370b131489785b12dfdf_Traceguids,
        154);
    }
    goto LABEL_21;
  }
  RtlCopyUnicodeString(v11, *p_RegistryPath);
  HidpGetFastResumeDisableState(DriverObjectExtension);
  v15 = *p_DriverObject;
  v16 = (char *)DriverObjectExtension + 32;
  *((_OWORD *)DriverObjectExtension + 2) = *(_OWORD *)(v15 + 112);
  v16[1] = *(_OWORD *)(v15 + 128);
  v16[2] = *(_OWORD *)(v15 + 144);
  v16[3] = *(_OWORD *)(v15 + 160);
  v16[4] = *(_OWORD *)(v15 + 176);
  v16[5] = *(_OWORD *)(v15 + 192);
  v16[6] = *(_OWORD *)(v15 + 208);
  v16 += 8;
  *(v16 - 1) = *(_OWORD *)(v15 + 224);
  *v16 = *(_OWORD *)(v15 + 240);
  v16[1] = *(_OWORD *)(v15 + 256);
  v16[2] = *(_OWORD *)(v15 + 272);
  v16[3] = *(_OWORD *)(v15 + 288);
  v16[4] = *(_OWORD *)(v15 + 304);
  v16[5] = *(_OWORD *)(v15 + 320);
  v17 = *(_QWORD *)(v15 + 48);
  *((_BYTE *)DriverObjectExtension + 296) = MinidriverRegistration->DevicesArePolled;
  *(_QWORD *)(v15 + 296) = HidpMajorHandler;
  *(_QWORD *)(v15 + 144) = HidpMajorHandler;
  *(_QWORD *)(v15 + 136) = HidpMajorHandler;
  *(_QWORD *)(v15 + 288) = HidpMajorHandler;
  *(_QWORD *)(v15 + 328) = HidpMajorHandler;
  *(_QWORD *)(v15 + 232) = HidpMajorHandler;
  *(_QWORD *)(v15 + 224) = HidpMajorHandler;
  *(_QWORD *)(v15 + 112) = HidpMajorHandler;
  *(_QWORD *)(v15 + 128) = HidpMajorHandler;
  *((_QWORD *)DriverObjectExtension + 32) = *(_QWORD *)(v17 + 8);
  *(_QWORD *)(v17 + 8) = HidpAddDevice;
  *((_QWORD *)DriverObjectExtension + 33) = *(_QWORD *)(v15 + 104);
  *(_QWORD *)(v15 + 104) = HidpDriverUnload;
  *((_DWORD *)DriverObjectExtension + 68) = 0;
  v8 = EnqueueDriverExt(DriverObjectExtension);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_dqZ(v19, v18, v20, v21);
  if ( v8 < 0 )
    goto LABEL_21;
  return v8;
}
