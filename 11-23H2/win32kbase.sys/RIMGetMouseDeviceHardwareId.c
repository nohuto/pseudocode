/*
 * XREFs of RIMGetMouseDeviceHardwareId
 * Callers:
 *     RIMCreateDev
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     RIMGetDeviceObjectPointer
 *     RIMGetPointerDevicePDO
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMGetMouseDeviceHardwareId(__int64 a1, __int64 a2, __int64 a3)
{
  NSInstrumentation::CLeakTrackingAllocator *v3; // rdi
  int v5; // eax
  __int64 Pool2; // rbx
  int DevicePropertyData; // ebx
  _DEVICE_OBJECT *v8; // rdi
  char *v9; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v10; // rdi
  __int64 Size; // r15
  SIZE_T v12; // rbx
  int v13; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  __int16 v15; // ax
  char v16; // dl
  _QWORD *v18; // rax
  POOL_FLAGS v19; // r10
  char v20; // dl
  _QWORD *v21; // rax
  POOL_FLAGS v22; // r10
  char v23; // r14
  PVOID Data; // [rsp+28h] [rbp-D8h]
  __int64 v25; // [rsp+40h] [rbp-C0h]
  PVOID Object; // [rsp+50h] [rbp-B0h] BYREF
  PDEVICE_OBJECT Pdo; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v29; // [rsp+68h] [rbp-98h] BYREF
  __int64 v30; // [rsp+70h] [rbp-90h] BYREF
  __int64 v31; // [rsp+78h] [rbp-88h] BYREF
  SIZE_T v32; // [rsp+80h] [rbp-80h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-78h] BYREF
  PVOID v34; // [rsp+90h] [rbp-70h] BYREF
  SIZE_T v35; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v36[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v37[2]; // [rsp+B0h] [rbp-50h] BYREF
  __m128i BackTrace[10]; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v39[14]; // [rsp+160h] [rbp+60h] BYREF
  ULONG RequiredSize; // [rsp+250h] [rbp+150h] BYREF
  ULONG Type; // [rsp+258h] [rbp+158h] BYREF
  ULONG Tag; // [rsp+260h] [rbp+160h] BYREF
  ULONG v43; // [rsp+268h] [rbp+168h] BYREF

  v3 = gpLeakTrackingAllocator;
  Object = 0LL;
  v34 = 0LL;
  Handle = 0LL;
  v5 = *(_DWORD *)gpLeakTrackingAllocator;
  Tag = 1684630869;
  v35 = 200LL;
  v30 = 260LL;
  if ( !v5 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0xC8uLL, 'dimU');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v3 + 14);
    }
    goto LABEL_4;
  }
  if ( v5 == 1 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x64696D55u) )
    {
      v18 = ExAllocatePool2((POOL_FLAGS)(v30 & 0xFFFFFFFFFFFFFFFDuLL), 0xD8uLL, Tag);
      Pool2 = (__int64)v18;
      if ( !v18
        || (_InterlockedIncrement64((volatile signed __int64 *)v3 + 14),
            *v18 = 1684630869LL,
            Pool2 = (__int64)(v18 + 2),
            v18 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v3 + 1),
          0x64696D55uLL);
      }
      goto LABEL_4;
    }
    goto LABEL_39;
  }
  if ( v5 != 2 )
  {
    goto LABEL_39;
  }
  v28 = 0LL;
  if ( NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1684630869, &v28) )
  {
    Pool2 = (__int64)ExAllocatePool2(v19, 0xD8uLL, 'dimU');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v3 + 16);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
               (__int64)v3,
               (unsigned __int64 *)Pool2,
               v28,
               BackTrace) )
        {
          Pool2 += 16LL;
          goto LABEL_4;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                  (__int64)v3,
                  Pool2,
                  v28,
                  BackTrace) )
      {
        goto LABEL_4;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v3 + 17);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
    }
LABEL_39:
    Pool2 = 0LL;
    goto LABEL_4;
  }
  v36[0] = &v30;
  v36[1] = &Tag;
  Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                     (__int64)v3,
                     (__int64)v36,
                     &v35);
LABEL_4:
  *(_QWORD *)(a1 + 896) = Pool2;
  if ( !Pool2 )
  {
    DevicePropertyData = -1073741801;
    goto LABEL_20;
  }
  *(_DWORD *)(a1 + 888) = 13107200;
  DevicePropertyData = RIMGetDeviceObjectPointer(
                         (UNICODE_STRING *)(a1 + 208),
                         a2,
                         a3,
                         &Handle,
                         &v34,
                         (PDEVICE_OBJECT *)&Object);
  if ( DevicePropertyData < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v20 = 0;
    }
    if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v20,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0xBu,
        (GUID *)&WPP_0d2ee50f2455342177054e7d919ede81_Traceguids,
        DevicePropertyData);
    }
    goto LABEL_20;
  }
  v8 = (_DEVICE_OBJECT *)Object;
  ObfReferenceObject(Object);
  Pdo = 0LL;
  DevicePropertyData = RIMGetPointerDevicePDO(v8, &Pdo);
  if ( DevicePropertyData < 0 )
  {
    goto LABEL_19;
  }
  Type = 0;
  Data = *(PVOID *)(a1 + 896);
  RequiredSize = 200;
  DevicePropertyData = IoGetDevicePropertyData(
                         Pdo,
                         &DEVPKEY_Device_HardwareIds,
                         0,
                         0,
                         0xC8u,
                         Data,
                         &RequiredSize,
                         &Type);
  if ( DevicePropertyData != -1073741789 )
  {
LABEL_16:
    if ( DevicePropertyData >= 0 )
    {
      v15 = RequiredSize;
      *(_WORD *)(a1 + 888) = RequiredSize;
      *(_WORD *)(a1 + 890) = v15;
    }
    goto LABEL_18;
  }
  while ( 1 )
  {
    v9 = *(char **)(a1 + 896);
    if ( v9 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v9);
    }
    v10 = gpLeakTrackingAllocator;
    Size = (unsigned __int16)RequiredSize;
    v12 = (unsigned __int16)RequiredSize;
    v43 = 1684630869;
    v31 = 260LL;
    v13 = *(_DWORD *)gpLeakTrackingAllocator;
    v32 = (unsigned __int16)RequiredSize;
    if ( v13 )
    {
      break;
    }
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                (unsigned __int16)RequiredSize,
                                                                                                'dimU');
    if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v10 + 14);
    }
LABEL_13:
    *(_QWORD *)(a1 + 896) = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
    if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      goto LABEL_71;
    }
LABEL_14:
    *(_WORD *)(a1 + 890) = Size;
    *(_WORD *)(a1 + 888) = 0;
    Type = 0;
    RequiredSize = Size;
    DevicePropertyData = IoGetDevicePropertyData(
                           Pdo,
                           &DEVPKEY_Device_HardwareIds,
                           0,
                           0,
                           Size,
                           (PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                           &RequiredSize,
                           &Type);
    if ( DevicePropertyData != -1073741789 )
    {
      v8 = (_DEVICE_OBJECT *)Object;
      goto LABEL_16;
    }
  }
  if ( v13 == 1 )
  {
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x64696D55u)
      || Size + 16 <= v12 )
    {
      goto LABEL_70;
    }
    v21 = ExAllocatePool2((POOL_FLAGS)(v31 & 0xFFFFFFFFFFFFFFFDuLL), Size + 16, v43);
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)v21;
    if ( !v21
      || (_InterlockedIncrement64((volatile signed __int64 *)v10 + 14),
          *v21 = 1684630869LL,
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(v21 + 2),
          v21 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v10 + 1),
        0x64696D55uLL);
    }
    goto LABEL_13;
  }
  if ( v13 != 2 )
  {
    goto LABEL_70;
  }
  v29 = 0LL;
  if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1684630869, &v29) )
  {
    v37[0] = &v31;
    v37[1] = &v43;
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                (__int64)v10,
                                                                                                (__int64)v37,
                                                                                                &v32);
    goto LABEL_13;
  }
  v23 = 0;
  if ( v12 < 0x1000 || (v12 & 0xFFF) != 0 )
  {
    v12 += 16LL;
    v23 = 1;
    v32 = v12;
  }
  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                              v22,
                                                                                              v12,
                                                                                              'dimU');
  if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
    goto LABEL_70;
  }
  _InterlockedIncrement64((volatile signed __int64 *)v10 + 16);
  NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v39);
  if ( v23
    && (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF) + 16 < 0x1000 )
  {
    if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
            (__int64)v10,
            (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
            v29,
            v39) )
    {
      goto LABEL_69;
    }
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
    goto LABEL_13;
  }
  if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
         (__int64)v10,
         UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
         v29,
         v39) )
  {
    *(_QWORD *)(a1 + 896) = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
    goto LABEL_14;
  }
LABEL_69:
  _InterlockedIncrement64((volatile signed __int64 *)v10 + 17);
  _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
LABEL_70:
  *(_QWORD *)(a1 + 896) = 0LL;
LABEL_71:
  v8 = (_DEVICE_OBJECT *)Object;
  DevicePropertyData = -1073741801;
LABEL_18:
  ObfDereferenceObject(Pdo);
LABEL_19:
  ZwClose(Handle);
  ObfDereferenceObject(v34);
  ObfDereferenceObject(v8);
LABEL_20:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v16 = 0;
  }
  if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v25) = DevicePropertyData;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v16,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0xCu,
      (GUID *)&WPP_0d2ee50f2455342177054e7d919ede81_Traceguids,
      v25);
  }
  return (unsigned int)DevicePropertyData;
}
