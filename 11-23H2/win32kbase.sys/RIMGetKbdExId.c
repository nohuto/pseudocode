/*
 * XREFs of RIMGetKbdExId
 * Callers:
 *     RIMQueryDev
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
 *     WPP_RECORDER_AND_TRACE_SF_S
 */

__int64 __fastcall RIMGetKbdExId(HANDLE FileHandle, _QWORD *a2)
{
  NTSTATUS v4; // esi
  char v5; // dl
  NSInstrumentation::CLeakTrackingAllocator *v6; // rdi
  SIZE_T v7; // rbx
  int v8; // eax
  unsigned int *Pool2; // rbx
  unsigned int *v11; // rax
  ULONG v12; // edx
  POOL_FLAGS v13; // r10
  char v14; // r14
  PVOID DataBlockObject; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v16[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+70h] [rbp-90h] BYREF
  SIZE_T v18; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING InstanceName; // [rsp+80h] [rbp-80h] BYREF
  __m128i BackTrace[12]; // [rsp+90h] [rbp-70h] BYREF
  ULONG InOutBufferSize; // [rsp+170h] [rbp+70h] BYREF
  ULONG Tag; // [rsp+178h] [rbp+78h] BYREF

  InOutBufferSize = 0;
  DataBlockObject = 0LL;
  InstanceName = 0LL;
  v4 = IoWMIOpenBlock(&MSKeyboard_ExtendedID_GUID, 1u, &DataBlockObject);
  if ( v4 >= 0 )
  {
    v4 = IoWMIHandleToInstanceName(DataBlockObject, FileHandle, &InstanceName);
    if ( v4 < 0 )
    {
LABEL_17:
      ObfDereferenceObject(DataBlockObject);
      return (unsigned int)v4;
    }
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_S(
        WPP_GLOBAL_Control->Logger,
        v5,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0x14u,
        (GUID *)&WPP_0d2ee50f2455342177054e7d919ede81_Traceguids,
        InstanceName.Buffer);
    }
    IoWMIQuerySingleInstance(DataBlockObject, &InstanceName, &InOutBufferSize, 0LL);
    v6 = gpLeakTrackingAllocator;
    InOutBufferSize += 8;
    v7 = InOutBufferSize;
    Tag = 1701540690;
    v8 = *(_DWORD *)gpLeakTrackingAllocator;
    v17 = 68LL;
    v18 = InOutBufferSize;
    if ( !v8 )
    {
      Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED, InOutBufferSize, 'eksR');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v6 + 14);
      }
LABEL_12:
      if ( Pool2 )
      {
LABEL_13:
        v4 = IoWMIQuerySingleInstance(DataBlockObject, &InstanceName, &InOutBufferSize, Pool2);
        if ( v4 >= 0 )
        {
          *a2 = *(_QWORD *)((char *)Pool2 + Pool2[14]);
        }
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
      }
LABEL_16:
      RtlFreeUnicodeString(&InstanceName);
      goto LABEL_17;
    }
    if ( v8 == 1 )
    {
      if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x656B7352u)
        || v7 + 16 < v7 )
      {
        goto LABEL_16;
      }
      v11 = (unsigned int *)ExAllocatePool2((POOL_FLAGS)(v17 & 0xFFFFFFFFFFFFFFFDuLL), v7 + 16, Tag);
      Pool2 = v11;
      if ( !v11
        || (_InterlockedIncrement64((volatile signed __int64 *)v6 + 14),
            *(_QWORD *)v11 = 1701540690LL,
            Pool2 = v11 + 4,
            v11 == (unsigned int *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v6 + 1),
          0x656B7352uLL);
      }
      goto LABEL_12;
    }
    if ( v8 != 2 )
    {
      goto LABEL_16;
    }
    v16[0] = 0LL;
    if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1701540690, v16) )
    {
      v16[0] = (unsigned __int64)&v17;
      v16[1] = (unsigned __int64)&Tag;
      Pool2 = (unsigned int *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                (__int64)v6,
                                (__int64)v16,
                                &v18);
      goto LABEL_12;
    }
    v14 = 0;
    if ( v7 < 0x1000 || (v7 & 0xFFF) != 0 )
    {
      v7 += 16LL;
      v14 = 1;
      v18 = v7;
    }
    Pool2 = (unsigned int *)ExAllocatePool2(v13, v7, v12);
    if ( !Pool2 )
    {
      goto LABEL_16;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v6 + 16);
    NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
    if ( v14 && (unsigned __int64)((unsigned __int16)Pool2 & 0xFFF) + 16 < 0x1000 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
             (__int64)v6,
             (unsigned __int64 *)Pool2,
             v16[0],
             BackTrace) )
      {
        Pool2 += 4;
        goto LABEL_12;
      }
    }
    else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                (__int64)v6,
                (__int64)Pool2,
                v16[0],
                BackTrace) )
    {
      goto LABEL_13;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v6 + 17);
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Pool2);
    goto LABEL_16;
  }
  return (unsigned int)v4;
}
