/*
 * XREFs of RIMGetDeviceParent
 * Callers:
 *     RIMAllocateHidConfigDesc
 *     RIMCreateDev
 *     RIMCreatePointerDeviceInfo
 *     RIMVirtCreateDev
 *     RIMVirtCreatePointerDeviceInfo
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     RIMGetDeviceObjectPointer
 *     RIMGetPointerDevicePDO
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMGetDeviceParent(_DEVICE_OBJECT *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // r15d
  int v5; // r9d
  NSInstrumentation::CLeakTrackingAllocator *v6; // rdi
  SIZE_T v7; // rbx
  int v8; // eax
  __int64 Data; // rbx
  NTSTATUS DevicePropertyData; // ebx
  char v12; // dl
  _QWORD *Pool2; // rax
  POOL_FLAGS v14; // r10
  char v15; // r14
  char *v16; // rdx
  char v17; // dl
  PDEVICE_OBJECT Pdo; // [rsp+50h] [rbp-B0h] BYREF
  PVOID Object; // [rsp+58h] [rbp-A8h] BYREF
  PVOID v20; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v21[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v22; // [rsp+80h] [rbp-80h] BYREF
  SIZE_T v23; // [rsp+88h] [rbp-78h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp-70h] BYREF
  __m128i BackTrace[13]; // [rsp+A0h] [rbp-60h] BYREF
  ULONG RequiredSize; // [rsp+180h] [rbp+80h] BYREF
  ULONG Tag; // [rsp+190h] [rbp+90h] BYREF
  ULONG Type; // [rsp+198h] [rbp+98h] BYREF

  Object = 0LL;
  v20 = 0LL;
  v4 = 0;
  Handle = 0LL;
  Type = 0;
  Pdo = 0LL;
  RequiredSize = 0;
  if ( a1 )
  {
    goto LABEL_8;
  }
  v5 = RIMGetDeviceObjectPointer((UNICODE_STRING *)(a2 + 208), a2, a3, &Handle, &v20, (PDEVICE_OBJECT *)&Object);
  if ( v5 >= 0 )
  {
    if ( !v20 )
    {
      Tag = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1376);
    }
    if ( !Object )
    {
      Tag = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1377);
    }
    ObfReferenceObject(Object);
    a1 = (_DEVICE_OBJECT *)Object;
LABEL_8:
    if ( (int)RIMGetPointerDevicePDO(a1, &Pdo) < 0
      || IoGetDevicePropertyData(Pdo, &DEVPKEY_Device_Parent, 0, 0, 0, 0LL, &RequiredSize, &Type) != STATUS_BUFFER_TOO_SMALL )
    {
LABEL_18:
      if ( Pdo )
      {
        ObfDereferenceObject(Pdo);
      }
      if ( Handle )
      {
        ZwClose(Handle);
        ObfDereferenceObject(v20);
        ObfDereferenceObject(Object);
      }
      return v4;
    }
    if ( !RequiredSize )
    {
      Tag = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1400);
    }
    v6 = gpLeakTrackingAllocator;
    v7 = RequiredSize;
    Tag = 1886417746;
    v22 = 260LL;
    v8 = *(_DWORD *)gpLeakTrackingAllocator;
    v23 = RequiredSize;
    switch ( v8 )
    {
      case 0:
        Data = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, RequiredSize, 'ppsR');
        if ( Data )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v6 + 14);
        }
        goto LABEL_15;
      case 1:
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x70707352u)
          && v7 + 16 >= v7 )
        {
          Pool2 = ExAllocatePool2((POOL_FLAGS)(v22 & 0xFFFFFFFFFFFFFFFDuLL), v7 + 16, Tag);
          Data = (__int64)Pool2;
          if ( !Pool2
            || (_InterlockedIncrement64((volatile signed __int64 *)v6 + 14),
                *Pool2 = 1886417746LL,
                Data = (__int64)(Pool2 + 2),
                Pool2 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *((NSInstrumentation::CPointerHashTable **)v6 + 1),
              0x70707352uLL);
          }
          goto LABEL_15;
        }
        break;
      case 2:
        v21[0] = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1886417746, v21) )
        {
          v21[0] = (unsigned __int64)&v22;
          v21[1] = (unsigned __int64)&Tag;
          Data = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                            (__int64)v6,
                            (__int64)v21,
                            &v23);
          goto LABEL_15;
        }
        v15 = 0;
        if ( v7 < 0x1000 || (v7 & 0xFFF) != 0 )
        {
          v7 += 16LL;
          v15 = 1;
          v23 = v7;
        }
        Data = (__int64)ExAllocatePool2(v14, v7, 'ppsR');
        if ( Data )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v6 + 16);
          NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
          if ( v15 && (unsigned __int64)(Data & 0xFFF) + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   (__int64)v6,
                   (unsigned __int64 *)Data,
                   v21[0],
                   BackTrace) )
            {
              Data += 16LL;
              goto LABEL_15;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                      (__int64)v6,
                      Data,
                      v21[0],
                      BackTrace) )
          {
            goto LABEL_15;
          }
          _InterlockedIncrement64((volatile signed __int64 *)v6 + 17);
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Data);
        }
        break;
    }
    Data = 0LL;
LABEL_15:
    *(_QWORD *)(a2 + 320) = Data;
    if ( Data )
    {
      DevicePropertyData = IoGetDevicePropertyData(
                             Pdo,
                             &DEVPKEY_Device_Parent,
                             0,
                             0,
                             RequiredSize,
                             (PVOID)Data,
                             &RequiredSize,
                             &Type);
      if ( DevicePropertyData < 0 )
      {
        v16 = *(char **)(a2 + 320);
        if ( v16 )
        {
          NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v16);
        }
        *(_QWORD *)(a2 + 320) = 0LL;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v17 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v17 = 0;
        }
        if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v17,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            3u,
            1u,
            0x3Eu,
            (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
            DevicePropertyData);
        }
      }
      else
      {
        v4 = 1;
        *(_DWORD *)(a2 + 328) = RequiredSize;
      }
    }
    goto LABEL_18;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 3u) )
  {
    v12 = 0;
  }
  if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v12,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      3u,
      1u,
      0x3Du,
      (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
      v5);
  }
  return 0LL;
}
