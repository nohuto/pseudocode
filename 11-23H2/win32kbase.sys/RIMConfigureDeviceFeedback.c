/*
 * XREFs of RIMConfigureDeviceFeedback
 * Callers:
 *     _lambda_368b033a81a9ff5b62db10e322fc5b96_::_lambda_invoker_cdecl_
 *     RIMUpdateDeviceForInputMode
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     RIMGetDeviceFeedbackGlobalIntensityCaps
 *     RIMGetDeviceObjectPointer
 *     rimHidP_SetUsageValue
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall RIMConfigureDeviceFeedback(UNICODE_STRING *a1, int a2)
{
  PWCH Buffer; // rax
  int Status; // edi
  __int64 v6; // r12
  unsigned __int64 v7; // r15
  char v8; // dl
  NSInstrumentation::CLeakTrackingAllocator *v9; // rdi
  SIZE_T v10; // rbx
  int v11; // eax
  __int64 Pool2; // rbx
  _QWORD *v13; // rax
  ULONG v14; // edx
  POOL_FLAGS v15; // r10
  char v16; // si
  unsigned __int16 v17; // r8
  int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // r8
  PIRP v21; // rax
  void *QuadPart; // rsi
  char v23; // dl
  _DEVICE_OBJECT *v24; // rcx
  char v25; // dl
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-C0h]
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle[2]; // [rsp+60h] [rbp-A0h] BYREF
  _KEVENT Event; // [rsp+70h] [rbp-90h] BYREF
  _IO_STATUS_BLOCK v31; // [rsp+88h] [rbp-78h] BYREF
  _DWORD v32[20]; // [rsp+A0h] [rbp-60h] BYREF
  __m128i BackTrace[13]; // [rsp+F0h] [rbp-10h] BYREF
  ULONG Tag; // [rsp+1D0h] [rbp+D0h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v36; // [rsp+1E8h] [rbp+E8h] BYREF

  Buffer = a1[28].Buffer;
  Status = 0;
  v6 = *((_QWORD *)Buffer + 2);
  v7 = Buffer[24];
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v8,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x48u,
      (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
      a1,
      a2);
  }
  memset(v32, 0, 0x48uLL);
  if ( (unsigned int)RIMGetDeviceFeedbackGlobalIntensityCaps(v6, (__int64)v32) )
  {
    v9 = gpLeakTrackingAllocator;
    Tag = 1768321874;
    v10 = v7;
    v36 = 260LL;
    Timeout.QuadPart = v7;
    v11 = *(_DWORD *)gpLeakTrackingAllocator;
    if ( !*(_DWORD *)gpLeakTrackingAllocator )
    {
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, v7, 'ifsR');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v9 + 14);
      }
LABEL_30:
      if ( Pool2 )
      {
LABEL_33:
        v17 = HIWORD(v32[1]);
        v18 = a2 * (v32[11] - v32[10]);
        *(_BYTE *)Pool2 = BYTE2(v32[0]);
        Status = rimHidP_SetUsageValue(2LL, 0xEu, v17, 0x23u, v32[10] + v18 / 100, v6, Pool2, v7);
        if ( Status >= 0 )
        {
          Timeout.QuadPart = 0LL;
          DeviceObject = 0LL;
          Handle[0] = 0LL;
          Status = RIMGetDeviceObjectPointer(a1 + 13, v19, v20, Handle, (PVOID *)&Timeout, &DeviceObject);
          if ( Status >= 0 )
          {
            memset(&Event, 0, sizeof(Event));
            KeInitializeEvent(&Event, NotificationEvent, 0);
            v31 = 0LL;
            v21 = IoBuildDeviceIoControlRequest(0xB0191u, DeviceObject, (PVOID)Pool2, v7, 0LL, 0, 0, &Event, &v31);
            QuadPart = (void *)Timeout.QuadPart;
            if ( v21 )
            {
              v24 = DeviceObject;
              v21->Tail.Overlay.CurrentStackLocation[-1].FileObject = (PFILE_OBJECT)Timeout.QuadPart;
              Status = IofCallDriver(v24, v21);
              if ( Status == 259 )
              {
                KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
                Status = v31.Status;
              }
            }
            else
            {
              v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 3u;
              if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v23,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gRimLog,
                  3u,
                  1u,
                  0x49u,
                  (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids);
              }
              Status = -1073741668;
            }
            ObfDereferenceObject(QuadPart);
            ZwClose(Handle[0]);
          }
        }
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
        goto LABEL_51;
      }
LABEL_50:
      Status = -1073741670;
      goto LABEL_51;
    }
    if ( v11 == 1 )
    {
      if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x69667352u)
        || v7 + 16 <= v7 )
      {
        goto LABEL_50;
      }
      v13 = ExAllocatePool2((POOL_FLAGS)(v36 & 0xFFFFFFFFFFFFFFFDuLL), v7 + 16, Tag);
      Pool2 = (__int64)v13;
      if ( !v13
        || (_InterlockedIncrement64((volatile signed __int64 *)v9 + 14),
            *v13 = 1768321874LL,
            Pool2 = (__int64)(v13 + 2),
            v13 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v9 + 1),
          0x69667352uLL);
      }
      goto LABEL_30;
    }
    if ( v11 != 2 )
    {
      goto LABEL_50;
    }
    DeviceObject = 0LL;
    if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
            gpLeakTrackingAllocator,
            1768321874,
            (unsigned __int64 *)&DeviceObject) )
    {
      Handle[0] = &v36;
      Handle[1] = &Tag;
      Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                         (__int64)v9,
                         (__int64)Handle,
                         (SIZE_T *)&Timeout.QuadPart);
      goto LABEL_30;
    }
    v16 = 0;
    if ( v7 < 0x1000 || (v7 & 0xFFF) != 0 )
    {
      v10 = v7 + 16;
      v16 = 1;
      Timeout.QuadPart = v7 + 16;
    }
    Pool2 = (__int64)ExAllocatePool2(v15, v10, v14);
    if ( !Pool2 )
    {
      goto LABEL_50;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v9 + 16);
    NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
    if ( v16 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
             (__int64)v9,
             (unsigned __int64 *)Pool2,
             (__int64)DeviceObject,
             BackTrace) )
      {
        Pool2 += 16LL;
        goto LABEL_30;
      }
    }
    else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                (__int64)v9,
                Pool2,
                (__int64)DeviceObject,
                BackTrace) )
    {
      goto LABEL_33;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v9 + 17);
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
    goto LABEL_50;
  }
LABEL_51:
  v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 2u;
  if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(IoStatusBlock) = Status;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v25,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      2u,
      1u,
      0x4Au,
      (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
      IoStatusBlock);
  }
  return (unsigned int)Status;
}
