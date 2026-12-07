/*
 * XREFs of RIMCreatePointerDeviceDeadzone
 * Callers:
 *     <none>
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?Initialize@RIMDeadzone@@QEAAJPEBUtagRIMDEADZONE@@@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMCreatePointerDeviceDeadzone(__int64 a1, const struct tagRIMDEADZONE *a2, _QWORD *a3)
{
  char v6; // dl
  NSInstrumentation::CLeakTrackingAllocator *v7; // rdi
  int v8; // eax
  __int64 Pool2; // rbx
  _QWORD *v10; // rax
  ULONG v11; // r10d
  POOL_FLAGS v12; // r11
  int v13; // edi
  unsigned int v14; // ecx
  _QWORD *v15; // rax
  char v16; // dl
  char v17; // dl
  char v18; // dl
  SIZE_T v20[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v21[2]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i BackTrace[13]; // [rsp+70h] [rbp-90h] BYREF
  ULONG Tag; // [rsp+150h] [rbp+50h] BYREF
  unsigned __int64 v24; // [rsp+160h] [rbp+60h] BYREF
  __int64 v25; // [rsp+168h] [rbp+68h] BYREF

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x20u,
      (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
  }
  if ( (*(_DWORD *)(a1 + 200) & 0x80u) == 0 || *(_DWORD *)(a1 + 448) >= 5u )
  {
    v13 = -1073741811;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v17 = 0;
    }
    if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x22u,
        (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
    }
    goto LABEL_50;
  }
  v7 = gpLeakTrackingAllocator;
  v20[0] = 64LL;
  Tag = 1853506642;
  v25 = 260LL;
  v8 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( !*(_DWORD *)gpLeakTrackingAllocator )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x40uLL, 'nzDR');
    if ( Pool2 )
    {
      _InterlockedAdd64((volatile signed __int64 *)v7 + 14, 1uLL);
    }
    goto LABEL_28;
  }
  if ( v8 != 1 )
  {
    if ( v8 == 2 )
    {
      v24 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1853506642, &v24) )
      {
        v21[0] = &v25;
        v21[1] = &Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v7,
                           (__int64)v21,
                           v20);
        goto LABEL_28;
      }
      Pool2 = (__int64)ExAllocatePool2(v12, 0x50uLL, v11);
      if ( Pool2 )
      {
        _InterlockedAdd64((volatile signed __int64 *)v7 + 16, 1uLL);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v7,
                 (unsigned __int64 *)Pool2,
                 v24,
                 BackTrace) )
          {
            Pool2 += 16LL;
            goto LABEL_28;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v7,
                    Pool2,
                    v24,
                    BackTrace) )
        {
          goto LABEL_29;
        }
        _InterlockedAdd64((volatile signed __int64 *)v7 + 17, 1uLL);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
LABEL_25:
    v13 = -1073741801;
    goto LABEL_50;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x6E7A4452u) )
  {
    goto LABEL_25;
  }
  v10 = ExAllocatePool2((POOL_FLAGS)(v25 & 0xFFFFFFFFFFFFFFFDuLL), 0x50uLL, Tag);
  Pool2 = (__int64)v10;
  if ( !v10
    || (_InterlockedAdd64((volatile signed __int64 *)v7 + 14, 1uLL),
        *v10 = 1853506642LL,
        Pool2 = (__int64)(v10 + 2),
        v10 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v7 + 1),
      0x6E7A4452uLL);
  }
LABEL_28:
  if ( !Pool2 )
  {
    goto LABEL_25;
  }
LABEL_29:
  v13 = RIMDeadzone::Initialize((RIMDeadzone *)Pool2, a2);
  if ( v13 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v16 = 0;
    }
    if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x21u,
        (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
    }
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
  }
  else
  {
    v14 = 0;
    v15 = (_QWORD *)(a1 + 408);
    while ( *v15 )
    {
      ++v14;
      ++v15;
      if ( v14 >= 5 )
      {
        Tag = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1147);
        goto LABEL_50;
      }
    }
    *(_QWORD *)(a1 + 8LL * v14 + 408) = Pool2;
    ++*(_DWORD *)(a1 + 448);
    *a3 = v14;
  }
LABEL_50:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v18 = 0;
  }
  if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v18,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x23u,
      (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids,
      v13);
  }
  return (unsigned int)v13;
}
