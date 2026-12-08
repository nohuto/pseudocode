/*
 * XREFs of RIMCmAllocPointerDeviceContacts
 * Callers:
 *     RIMCreatePointerDeviceInfo
 *     RIMIDECreatePointerDeviceInfo
 *     RIMIDEResetPointerDeviceMaxCount
 *     RIMVirtCreatePointerDeviceInfo
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     RIMCmFreePointerDeviceContacts
 */

__int64 __fastcall RIMCmAllocPointerDeviceContacts(__int64 a1, unsigned int a2)
{
  unsigned __int64 v3; // r15
  int v4; // ecx
  unsigned int v5; // ebx
  unsigned int v6; // edx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  int v9; // eax
  NSInstrumentation::CLeakTrackingAllocator *v10; // r14
  SIZE_T v11; // rdi
  int v12; // eax
  __int64 Pool2; // rdi
  _QWORD *v14; // rax
  POOL_FLAGS v15; // r10
  char v16; // r12
  NSInstrumentation::CLeakTrackingAllocator *v17; // rdi
  SIZE_T v18; // r14
  int v19; // eax
  PVOID UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // r14
  _QWORD *v21; // rax
  POOL_FLAGS v22; // r10
  char v23; // r12
  __int64 v24; // r14
  unsigned int i; // ecx
  __int64 v26; // rax
  _QWORD *v27; // rax
  unsigned int v28; // r14d
  _QWORD *v29; // rdx
  __int64 v30; // r9
  __int64 v31; // r11
  __int64 v32; // r10
  __int64 *v33; // r8
  __int64 v35; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v36; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v37; // [rsp+30h] [rbp-D0h] BYREF
  SIZE_T v38; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v39; // [rsp+40h] [rbp-C0h] BYREF
  ULONG *p_Tag; // [rsp+48h] [rbp-B8h]
  __m128i BackTrace[10]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v42[13]; // [rsp+F0h] [rbp-10h] BYREF
  ULONG v43; // [rsp+1D0h] [rbp+D0h] BYREF
  ULONG Tag; // [rsp+1D8h] [rbp+D8h] BYREF
  unsigned __int64 v45; // [rsp+1E0h] [rbp+E0h] BYREF
  unsigned __int64 v46; // [rsp+1E8h] [rbp+E8h] BYREF

  v3 = a2;
  v4 = *(_DWORD *)(a1 + 768);
  v5 = 0;
  if ( *(_DWORD *)(a1 + 24) == 7 && !v4 )
  {
    Tag = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 79);
  }
  v6 = *(_DWORD *)(a1 + 768);
  v7 = v6 - 1;
  if ( *(_DWORD *)(a1 + 24) != 7 )
  {
    v7 = *(_DWORD *)(a1 + 768);
  }
  if ( v6 > v7 + 1 )
  {
    Tag = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 80);
  }
  if ( !*(_DWORD *)(a1 + 768) )
  {
    Tag = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 81);
  }
  v8 = *(unsigned int *)(a1 + 768);
  v9 = 10;
  if ( (unsigned int)v8 <= 0xA )
  {
    v9 = *(_DWORD *)(a1 + 768);
  }
  *(_DWORD *)(a1 + 1000) = v9;
  v10 = gpLeakTrackingAllocator;
  v11 = 2864 * v8;
  *(_QWORD *)(a1 + 992) = 0LL;
  v12 = *(_DWORD *)v10;
  v36 = 2864 * v8;
  Tag = v3;
  v35 = 260LL;
  if ( !v12 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 2864 * v8, v3);
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v10 + 14);
    }
    goto LABEL_35;
  }
  if ( v12 != 1 )
  {
    if ( v12 == 2 )
    {
      v45 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(v10, v3, &v45) )
      {
        v39 = &v35;
        p_Tag = &Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v10,
                           (__int64)&v39,
                           (SIZE_T *)&v36);
        goto LABEL_35;
      }
      v16 = 0;
      if ( v11 < 0x1000 || (v11 & 0xFFF) != 0 )
      {
        v11 += 16LL;
        v16 = 1;
        v36 = v11;
      }
      Pool2 = (__int64)ExAllocatePool2(v15, v11, v3);
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v10 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( v16 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v10,
                 (unsigned __int64 *)Pool2,
                 v45,
                 BackTrace) )
          {
            Pool2 += 16LL;
            goto LABEL_35;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v10,
                    Pool2,
                    v45,
                    BackTrace) )
        {
          goto LABEL_35;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v10 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
    goto LABEL_34;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(v10, v3) || v11 + 16 < v11 )
  {
LABEL_34:
    Pool2 = 0LL;
    goto LABEL_35;
  }
  v14 = ExAllocatePool2((POOL_FLAGS)(v35 & 0xFFFFFFFFFFFFFFFDuLL), v11 + 16, Tag);
  Pool2 = (__int64)v14;
  if ( !v14
    || (_InterlockedIncrement64((volatile signed __int64 *)v10 + 14),
        *v14 = v3,
        Pool2 = (__int64)(v14 + 2),
        v14 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v10 + 1),
      v3);
  }
LABEL_35:
  *(_QWORD *)(a1 + 968) = Pool2;
  if ( !Pool2 )
  {
LABEL_70:
    v5 = -1073741670;
    RIMCmFreePointerDeviceContacts(a1);
    return v5;
  }
  v17 = gpLeakTrackingAllocator;
  v18 = 16LL * *(unsigned int *)(a1 + 1000);
  v43 = v3;
  v19 = *(_DWORD *)gpLeakTrackingAllocator;
  v37 = 260LL;
  v38 = v18;
  if ( !v19 )
  {
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = ExAllocatePool2(
                                                                                       POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                       v18,
                                                                                       v3);
    if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v17 + 14);
    }
    goto LABEL_56;
  }
  if ( v19 != 1 )
  {
    if ( v19 == 2 )
    {
      v46 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, v3, &v46) )
      {
        v39 = &v37;
        p_Tag = &v43;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                           (__int64)v17,
                                                                                           (__int64)&v39,
                                                                                           &v38);
        goto LABEL_56;
      }
      v23 = 0;
      if ( v18 < 0x1000 || (v18 & 0xFFF) != 0 )
      {
        v18 += 16LL;
        v23 = 1;
        v38 = v18;
      }
      v24 = (__int64)ExAllocatePool2(v22, v18, v3);
      if ( v24 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v17 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v42);
        if ( v23 && (unsigned __int64)(v24 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v17,
                 (unsigned __int64 *)v24,
                 v46,
                 v42) )
          {
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (PVOID)(v24 + 16);
            goto LABEL_56;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v17,
                    v24,
                    v46,
                    v42) )
        {
          *(_QWORD *)(a1 + 992) = v24;
          goto LABEL_60;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v17 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v24);
      }
    }
    goto LABEL_69;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, v3) || v18 + 16 < v18 )
  {
LABEL_69:
    *(_QWORD *)(a1 + 992) = 0LL;
    goto LABEL_70;
  }
  v21 = ExAllocatePool2((POOL_FLAGS)(v37 & 0xFFFFFFFFFFFFFFFDuLL), v18 + 16, v43);
  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = v21;
  if ( !v21
    || (_InterlockedIncrement64((volatile signed __int64 *)v17 + 14),
        *v21 = v3,
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = v21 + 2,
        v21 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v17 + 1),
      v3);
  }
LABEL_56:
  *(_QWORD *)(a1 + 992) = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
  if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
    goto LABEL_70;
  }
LABEL_60:
  for ( i = 0; i < *(_DWORD *)(a1 + 1000); *v27 = v27 )
  {
    v26 = i++;
    v27 = (_QWORD *)(*(_QWORD *)(a1 + 992) + 16 * v26);
    v27[1] = v27;
  }
  v28 = *(_DWORD *)(a1 + 768);
  v29 = (_QWORD *)(a1 + 976);
  *(_QWORD *)(a1 + 976) = a1 + 976;
  *(_QWORD *)(a1 + 984) = a1 + 976;
  v30 = *(_DWORD *)(a1 + 24) == 7;
  if ( (unsigned int)v30 < v28 )
  {
    v31 = a1 + 976;
    v32 = a1 + 976;
    while ( 1 )
    {
      v33 = (__int64 *)(2864LL * (unsigned int)v30 + *(_QWORD *)(a1 + 968) + 16LL);
      if ( v32 != v31 )
      {
        __fastfail(3u);
      }
      *v33 = v31;
      LODWORD(v30) = v30 + 1;
      v33[1] = (__int64)v29;
      *v29 = v33;
      *(_QWORD *)(a1 + 984) = v33;
      if ( (unsigned int)v30 >= v28 )
      {
        break;
      }
      v32 = *v33;
      v29 = v33;
    }
  }
  return v5;
}
