/*
 * XREFs of Controller_EnableForwardProgress @ 0x1C0019A00
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C0019C90 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0017780 (WPP_RECORDER_SF_qd.c)
 *     UsbDevice_EnableForwardProgress @ 0x1C0017D68 (UsbDevice_EnableForwardProgress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_EnableForwardProgress(PVOID *StartContext, __int64 a2)
{
  struct _KMUTANT *v2; // r15
  int v5; // edx
  int v6; // ebx
  int v7; // r9d
  int v8; // edx
  __int64 (__fastcall *v9)(PVOID); // rax
  __int64 v10; // rax
  PVOID StartContexta; // [rsp+30h] [rbp-40h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+90h] [rbp+20h] BYREF

  ThreadHandle = 0LL;
  v2 = (struct _KMUTANT *)(StartContext + 135);
  memset(&ObjectAttributes, 0, 44);
  KeWaitForSingleObject(StartContext + 135, Executive, 0, 0, 0LL);
  if ( !StartContext[131] )
  {
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 512;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v6 = PsCreateSystemThread(&ThreadHandle, 0, &ObjectAttributes, 0LL, 0LL, Controller_SystemThread, StartContext);
    if ( v6 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v7 = 88;
LABEL_20:
        LOBYTE(v5) = 2;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v5,
          1,
          v7,
          (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
          v6);
        goto LABEL_21;
      }
      goto LABEL_21;
    }
    v6 = ObReferenceObjectByHandle(ThreadHandle, 0, 0LL, 0, StartContext + 131, 0LL);
    ZwClose(ThreadHandle);
    if ( v6 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = 2;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v8,
          1,
          89,
          (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
          v6);
      }
      StartContext[131] = 0LL;
      goto LABEL_21;
    }
  }
  if ( !*((_BYTE *)StartContext + 1136) )
  {
    v9 = (__int64 (__fastcall *)(PVOID))StartContext[12];
    if ( v9 )
    {
      v6 = v9(StartContext[5]);
      if ( v6 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(StartContexta) = v6;
          WPP_RECORDER_SF_qd(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            2u,
            1u,
            0x5Au,
            (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
            StartContext,
            StartContexta);
        }
        goto LABEL_21;
      }
      *((_BYTE *)StartContext + 1136) = 1;
    }
  }
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          *(_QWORD *)(a2 + 8),
          off_1C002A8C0);
  if ( (*(_DWORD *)(v10 + 4) & 2) != 0 )
  {
    v6 = 0;
  }
  else
  {
    v6 = UsbDevice_EnableForwardProgress(v10, a2);
    if ( v6 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 91;
      goto LABEL_20;
    }
  }
LABEL_21:
  KeReleaseMutex(v2, 0);
  return (unsigned int)v6;
}
