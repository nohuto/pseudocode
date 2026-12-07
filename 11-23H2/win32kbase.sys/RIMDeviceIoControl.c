/*
 * XREFs of RIMDeviceIoControl
 * Callers:
 *     ?UpdateKeyboardLEDs@CKeyboardSensor@@QEAAXXZ
 *     NtRIMDeviceIoControl
 * Callees:
 *     ??0RIMDropAndReAcquireSyncLock@@QEAA@PEAURawInputManagerObject@@@Z
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMDropAndReAcquireSyncLock@@QEAA@XZ
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     RawInputManagerObjectResolveHandle
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMDeviceIoControl(
        char *a1,
        char *a2,
        ULONG a3,
        PVOID a4,
        ULONG InputBufferLength,
        volatile void *Address,
        SIZE_T Length,
        _DWORD *a8,
        PIO_STATUS_BLOCK IoStatusBlock,
        int a10,
        int a11,
        int a12)
{
  char v13; // dl
  int Status; // esi
  struct RawInputManagerObject *v16; // r13
  _QWORD *v17; // r14
  _FILE_OBJECT *v18; // r15
  void *v19; // rcx
  char v20; // dl
  ULONG64 v22; // rcx
  _DEVICE_OBJECT *RelatedDeviceObject; // rsi
  PIRP v24; // rax
  _IRP *v25; // rsi
  _DWORD *v26; // rdx
  char v27; // dl
  char v28; // dl
  PVOID OutputBuffer; // [rsp+40h] [rbp-98h]
  PVOID v30; // [rsp+50h] [rbp-88h] BYREF
  PVOID Object; // [rsp+58h] [rbp-80h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+60h] [rbp-78h]
  PVOID v33; // [rsp+68h] [rbp-70h] BYREF
  unsigned __int64 *v34; // [rsp+70h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK v35; // [rsp+78h] [rbp-60h] BYREF
  _KEVENT Event; // [rsp+88h] [rbp-50h] BYREF
  PVOID InputBuffer; // [rsp+F8h] [rbp+20h]
  BOOL v40; // [rsp+138h] [rbp+60h]

  InputBuffer = a4;
  v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v13,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x89u,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
    a4 = InputBuffer;
  }
  v30 = 0LL;
  Object = 0LL;
  if ( a12 == 1 )
  {
    if ( InputBufferLength )
    {
      v22 = (ULONG64)a4 + InputBufferLength;
      if ( v22 > MmUserProbeAddress || v22 < (unsigned __int64)a4 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
    }
    ProbeForWrite(Address, (unsigned int)Length, 1u);
  }
  Status = RawInputManagerObjectResolveHandle(a1, 3u, 1, &v30);
  if ( Status >= 0 )
  {
    v16 = (struct RawInputManagerObject *)v30;
    v40 = *((_QWORD *)v30 + 14) == (_QWORD)KeGetCurrentThread();
    RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
      (RIMLOCKExclusiveIfNeeded *)&v34,
      (struct RIMLOCK *)((char *)v30 + 104));
    if ( *((_BYTE *)v16 + 81) )
    {
      Status = -1073741637;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v28 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v28 = 0;
      }
      if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v28,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x8Bu,
          (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
      }
    }
    else
    {
      Status = RawInputManagerDeviceObjectResolveHandle(a2, 3u, 1, &Object);
      if ( Status >= 0 )
      {
        v17 = Object;
        if ( *((_QWORD *)Object + 37) && (v18 = (_FILE_OBJECT *)*((_QWORD *)Object + 38)) != 0LL )
        {
          if ( (*((_DWORD *)Object + 64) & 0x2000) != 0 )
          {
            Status = -1073741637;
          }
          else if ( a10 )
          {
            if ( !IoStatusBlock )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4393);
            }
            v19 = (void *)v17[37];
            if ( a12 == 1 )
            {
              NtDeviceIoControlFile(v19, 0LL, 0LL, 0LL, IoStatusBlock, a3, InputBuffer, InputBufferLength, 0LL, 0);
            }
            else
            {
              ZwDeviceIoControlFile(v19, 0LL, 0LL, 0LL, IoStatusBlock, a3, InputBuffer, InputBufferLength, 0LL, 0);
            }
          }
          else
          {
            v35 = 0LL;
            memset(&Event, 0, sizeof(Event));
            RelatedDeviceObject = IoGetRelatedDeviceObject(v18);
            DeviceObject = RelatedDeviceObject;
            KeInitializeEvent(&Event, SynchronizationEvent, 0);
            v24 = IoBuildDeviceIoControlRequest(
                    a3,
                    RelatedDeviceObject,
                    InputBuffer,
                    InputBufferLength,
                    (PVOID)Address,
                    Length,
                    a11 != 0,
                    &Event,
                    &v35);
            v25 = v24;
            if ( v24 )
            {
              v24->RequestorMode = a12;
              ObfReferenceObject(v18);
              v25->Tail.Overlay.CurrentStackLocation[-1].FileObject = v18;
              if ( v40 )
              {
                KeBugCheckEx(0x164u, 0x24uLL, (ULONG_PTR)(v17 + 35), 0LL, 0LL);
              }
              RIMDropAndReAcquireSyncLock::RIMDropAndReAcquireSyncLock((RIMDropAndReAcquireSyncLock *)&v33, v16);
              if ( IofCallDriver(DeviceObject, v25) == STATUS_PENDING )
              {
                while ( KeWaitForSingleObject(&Event, UserRequest, 0, 1u, 0LL) == STATUS_ALERTED )
                {
                  ;
                }
              }
              Status = v35.Status;
              RIMDropAndReAcquireSyncLock::~RIMDropAndReAcquireSyncLock(&v33);
              ObfDereferenceObject(v18);
            }
            else
            {
              Status = -1073741668;
            }
            if ( a12 )
            {
              v26 = a8;
              if ( (unsigned __int64)a8 >= MmUserProbeAddress )
              {
                v26 = (_DWORD *)MmUserProbeAddress;
              }
              *v26 = v35.Information;
            }
            else
            {
              *a8 = v35.Information;
            }
          }
        }
        else
        {
          Status = -1073741436;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v27 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v27 = 0;
          }
          if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v27,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gRimLog,
              3u,
              1u,
              0x8Au,
              (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
          }
        }
        ObfDereferenceObject(v17);
      }
    }
    RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v34);
    ObfDereferenceObject(v16);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v20 = 0;
  }
  if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(OutputBuffer) = Status;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v20,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x8Cu,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
      OutputBuffer);
  }
  return (unsigned int)Status;
}
