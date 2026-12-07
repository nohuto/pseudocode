/*
 * XREFs of ?GetMonitorBrightnessCaps@@YAXPEAU_DISPLAYCONFIG_GET_MONITOR_INTERNAL_INFO@@@Z
 * Callers:
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GreDeviceIoControlImpl@@YAJPEAXK0K0KPEAKHH@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     _guard_dispatch_icall_nop
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

void __fastcall GetMonitorBrightnessCaps(struct _DISPLAYCONFIG_GET_MONITOR_INTERNAL_INFO *a1)
{
  _DWORD *v1; // r14
  _DEVICE_OBJECT *AttachedDeviceReference; // rsi
  __int64 DxgkWin32kInterface; // rax
  int v5; // edx
  int v6; // edx
  int v7; // edx
  unsigned int v8; // edx
  NSInstrumentation::CLeakTrackingAllocator *v9; // rdi
  int v10; // eax
  __int64 Pool2; // rbx
  _QWORD *v12; // rax
  POOL_FLAGS v13; // r10
  int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // rcx
  PDEVICE_OBJECT DeviceObject; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  PVOID Object; // [rsp+60h] [rbp-A0h] BYREF
  SIZE_T v20; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v21[2]; // [rsp+70h] [rbp-90h] BYREF
  __m128i BackTrace[13]; // [rsp+80h] [rbp-80h] BYREF
  ULONG Tag; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v24; // [rsp+168h] [rbp+68h] BYREF
  __int64 v25; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int64 v26; // [rsp+178h] [rbp+78h] BYREF

  DeviceObject = 0LL;
  v1 = (_DWORD *)((char *)a1 + 592);
  Object = 0LL;
  AttachedDeviceReference = 0LL;
  memset((char *)a1 + 592, 0, 0x13CuLL);
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
  if ( (*(int (__fastcall **)(char *, _QWORD, PVOID *, PDEVICE_OBJECT *))(DxgkWin32kInterface + 456))(
         (char *)a1 + 8,
         *((unsigned int *)a1 + 4),
         &Object,
         &DeviceObject) < 0 )
  {
    goto LABEL_5;
  }
  if ( !DeviceObject )
  {
    goto LABEL_8;
  }
  AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
  if ( !AttachedDeviceReference )
  {
LABEL_6:
    if ( !AttachedDeviceReference )
    {
      goto LABEL_8;
    }
    goto LABEL_7;
  }
  v25 = 0LL;
  if ( (int)GreDeviceIoControlImpl(AttachedDeviceReference, 0x230C00u, 0LL, 0, &v25, 8u, &v24, 0, 0) < 0 )
  {
LABEL_5:
    memset(v1, 0, 0x13CuLL);
    goto LABEL_6;
  }
  v5 = v1[78] ^ (v1[78] ^ (8 * HIDWORD(v25))) & 8;
  v6 = ((unsigned __int8)v5 ^ (unsigned __int8)(8 * BYTE4(v25))) & 0x10 ^ v5;
  v7 = (BYTE4(v25) ^ (unsigned __int8)v6) & 4 ^ v6;
  if ( (int)v25 > 2 )
  {
    v8 = v7 & 0xFFFFFFFC | 2;
  }
  else
  {
    v8 = v7 & 0xFFFFFFFC | 1;
  }
  v1[78] = v8;
  v9 = gpLeakTrackingAllocator;
  Tag = 1886221383;
  v18 = 260LL;
  v20 = 208LL;
  v10 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( !*(_DWORD *)gpLeakTrackingAllocator )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0xD0uLL, 'pmtG');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v9 + 14);
    }
LABEL_29:
    if ( !Pool2 )
    {
      goto LABEL_7;
    }
    goto LABEL_32;
  }
  if ( v10 == 1 )
  {
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x706D7447u) )
    {
      goto LABEL_7;
    }
    v12 = ExAllocatePool2((POOL_FLAGS)(v18 & 0xFFFFFFFFFFFFFFFDuLL), 0xE0uLL, Tag);
    Pool2 = (__int64)v12;
    if ( !v12
      || (_InterlockedIncrement64((volatile signed __int64 *)v9 + 14),
          *v12 = 1886221383LL,
          Pool2 = (__int64)(v12 + 2),
          v12 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v9 + 1),
        0x706D7447uLL);
    }
    goto LABEL_29;
  }
  if ( v10 != 2 )
  {
    goto LABEL_7;
  }
  v26 = 0LL;
  if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1886221383, &v26) )
  {
    v21[0] = &v18;
    v21[1] = &Tag;
    Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                       (__int64)v9,
                       (__int64)v21,
                       &v20);
    goto LABEL_29;
  }
  Pool2 = (__int64)ExAllocatePool2(v13, 0xE0uLL, 'pmtG');
  if ( !Pool2 )
  {
    goto LABEL_7;
  }
  _InterlockedIncrement64((volatile signed __int64 *)v9 + 16);
  NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
  if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
           (__int64)v9,
           (unsigned __int64 *)Pool2,
           v26,
           BackTrace) )
    {
      Pool2 += 16LL;
      goto LABEL_29;
    }
LABEL_41:
    _InterlockedIncrement64((volatile signed __int64 *)v9 + 17);
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
    goto LABEL_7;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
          (__int64)v9,
          Pool2,
          v26,
          BackTrace) )
  {
    goto LABEL_41;
  }
LABEL_32:
  v14 = GreDeviceIoControlImpl(AttachedDeviceReference, 0x230C04u, 0LL, 0, (PVOID)Pool2, 0xD0u, &v24, 0, 0);
  if ( v14 >= 0 )
  {
    v15 = 0LL;
    if ( (v1[78] & 2) != 0 )
    {
      v1[75] = *(_DWORD *)(Pool2 + 4);
      v1[76] = *(_DWORD *)(Pool2 + 8);
      v1[77] = *(_DWORD *)(Pool2 + 12);
      if ( *(_DWORD *)(Pool2 + 8) )
      {
        do
        {
          v16 = 3 * v15;
          v15 = (unsigned int)(v15 + 1);
          v1[v16 + 27] = *(_DWORD *)(Pool2 + 4 * v16 + 16);
          v1[v16 + 28] = *(_DWORD *)(Pool2 + 4 * v16 + 20);
          v1[v16 + 29] = *(_DWORD *)(Pool2 + 4 * v16 + 24);
        }
        while ( (unsigned int)v15 < *(_DWORD *)(Pool2 + 8) );
      }
    }
    else
    {
      v1[26] = *(unsigned __int8 *)(Pool2 + 4);
      if ( *(_BYTE *)(Pool2 + 4) )
      {
        do
        {
          *((_BYTE *)v1 + v15) = *(_BYTE *)(v15 + Pool2 + 5);
          v15 = (unsigned int)(v15 + 1);
        }
        while ( (unsigned int)v15 < *(unsigned __int8 *)(Pool2 + 4) );
      }
    }
  }
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
  if ( v14 < 0 )
  {
    goto LABEL_5;
  }
LABEL_7:
  ObfDereferenceObject(AttachedDeviceReference);
LABEL_8:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
}
