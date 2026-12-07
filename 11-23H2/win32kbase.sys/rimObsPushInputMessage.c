/*
 * XREFs of rimObsPushInputMessage
 * Callers:
 *     rimObsDeliverInputToObserver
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
 *     rimObsCopyMessage
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall rimObsPushInputMessage(__int64 a1, __int64 a2)
{
  char v2; // r14
  __int64 v5; // r12
  char v6; // dl
  int v7; // ecx
  unsigned int v8; // r14d
  char v9; // dl
  char *v10; // rdi
  int v11; // eax
  NSInstrumentation::CLeakTrackingAllocator *v12; // rdi
  SIZE_T v13; // rbx
  unsigned int v14; // r13d
  int v15; // eax
  __int64 Pool2; // rbx
  _QWORD *v17; // rax
  ULONG v18; // r10d
  POOL_FLAGS v19; // r11
  __int64 *v20; // rax
  int v21; // r9d
  char v22; // dl
  char v23; // dl
  char v24; // dl
  __int64 v26; // [rsp+40h] [rbp-C0h]
  _QWORD v27[2]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i BackTrace[14]; // [rsp+60h] [rbp-A0h] BYREF
  ULONG Tag; // [rsp+150h] [rbp+50h] BYREF
  unsigned __int64 v30; // [rsp+158h] [rbp+58h] BYREF
  __int64 v31; // [rsp+160h] [rbp+60h] BYREF
  SIZE_T v32; // [rsp+168h] [rbp+68h] BYREF

  v2 = 0;
  if ( *(_DWORD *)a2 )
  {
    Tag = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 215);
  }
  v5 = a1 + 144;
  if ( *(_DWORD *)(a1 + 160) == -1 )
  {
    Tag = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 220);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v6,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      1u,
      0xAu,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
      a1);
  }
  if ( *(_DWORD *)(a1 + 160) >= *(_DWORD *)(a1 + 168) )
  {
    v7 = *(_DWORD *)(a1 + 164);
    if ( v7 != -1 )
    {
      *(_DWORD *)(a1 + 164) = ++v7;
    }
    v8 = -1073741756;
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v26) = v7;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v9,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        3u,
        1u,
        0xBu,
        (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
        v26);
    }
    return v8;
  }
  v10 = 0LL;
  if ( *(_QWORD *)(a2 + 24) > 0xFFFFFFBFuLL )
  {
    v8 = -1073741675;
    goto LABEL_70;
  }
  v11 = *(_DWORD *)(a2 + 24);
  v12 = gpLeakTrackingAllocator;
  Tag = 1902989138;
  v31 = 260LL;
  v13 = (unsigned int)(v11 + 64);
  v14 = v11 + 48;
  v32 = v13;
  v15 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( !*(_DWORD *)gpLeakTrackingAllocator )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned int)v13, 'qmOR');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v12 + 14);
    }
    goto LABEL_45;
  }
  if ( v15 != 1 )
  {
    if ( v15 == 2 )
    {
      v30 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1902989138, &v30) )
      {
        v27[0] = &v31;
        v27[1] = &Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v12,
                           (__int64)v27,
                           &v32);
        goto LABEL_45;
      }
      if ( v13 < 0x1000 || (v13 & 0xFFF) != 0 )
      {
        v13 += 16LL;
        v2 = 1;
        v32 = v13;
      }
      Pool2 = (__int64)ExAllocatePool2(v19, v13, v18);
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v12 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( v2 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v12,
                 (unsigned __int64 *)Pool2,
                 v30,
                 BackTrace) )
          {
            Pool2 += 16LL;
            goto LABEL_45;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v12,
                    Pool2,
                    v30,
                    BackTrace) )
        {
          v10 = (char *)Pool2;
          goto LABEL_49;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v12 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
LABEL_61:
    v10 = 0LL;
    goto LABEL_62;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x716D4F52u)
    || v13 + 16 < v13 )
  {
    goto LABEL_61;
  }
  v17 = ExAllocatePool2((POOL_FLAGS)(v31 & 0xFFFFFFFFFFFFFFFDuLL), v13 + 16, Tag);
  Pool2 = (__int64)v17;
  if ( !v17
    || (_InterlockedIncrement64((volatile signed __int64 *)v12 + 14),
        *v17 = 1902989138LL,
        Pool2 = (__int64)(v17 + 2),
        v17 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v12 + 1),
      0x716D4F52uLL);
  }
LABEL_45:
  v10 = (char *)Pool2;
  if ( !Pool2 )
  {
LABEL_62:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v23 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v23 = 0;
    }
    if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v23,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        1u,
        0xCu,
        (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
    }
    v8 = -1073741670;
    goto LABEL_70;
  }
LABEL_49:
  v8 = rimObsCopyMessage((int *)a2, 0, (void **)(Pool2 + 16), v14);
  if ( (v8 & 0x80000000) != 0 )
  {
LABEL_70:
    v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v24,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        3u,
        1u,
        0xEu,
        (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
    }
    if ( v10 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v10);
    }
    return v8;
  }
  v20 = *(__int64 **)(a1 + 152);
  if ( *v20 != v5 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)Pool2 = v5;
  *(_QWORD *)(Pool2 + 8) = v20;
  *v20 = Pool2;
  *(_QWORD *)(a1 + 152) = Pool2;
  v21 = *(_DWORD *)(a1 + 160) + 1;
  *(_DWORD *)(a1 + 160) = v21;
  v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v26) = v21;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v22,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      1u,
      0xDu,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
      v26);
  }
  return v8;
}
