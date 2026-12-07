/*
 * XREFs of RIMRetrieveAllLinkIndexUsages
 * Callers:
 *     RIMIsParallelDevice
 *     RIMValidateAllCollectionUsages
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
 *     rimHidP_GetSpecificButtonCaps
 *     rimHidP_GetSpecificValueCaps
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMRetrieveAllLinkIndexUsages(
        unsigned __int16 a1,
        __int64 a2,
        _WORD *a3,
        char **a4,
        _WORD *a5,
        char **Tag)
{
  char **v6; // r14
  char v7; // si
  unsigned int SpecificValueCaps; // eax
  unsigned int v13; // ebx
  int v14; // r8d
  __int64 v15; // rax
  NSInstrumentation::CLeakTrackingAllocator *v16; // rdi
  __int64 v17; // rbx
  int v18; // eax
  SIZE_T v19; // rbx
  __int64 Pool2; // rbx
  _QWORD *v21; // rax
  ULONG v22; // r10d
  POOL_FLAGS v23; // r11
  WPP_TRACE_CONTROL_BLOCK *v24; // rcx
  char v25; // dl
  char v26; // r8
  USHORT v27; // r9
  _WORD *v28; // r15
  unsigned int SpecificButtonCaps; // eax
  __int64 v30; // rax
  NSInstrumentation::CLeakTrackingAllocator *v31; // rdi
  __int64 v32; // rbx
  int v33; // eax
  SIZE_T v34; // rbx
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  _QWORD *v36; // rax
  ULONG v37; // r10d
  POOL_FLAGS v38; // r11
  unsigned __int64 v40; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v41; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v42; // [rsp+50h] [rbp-B0h] BYREF
  SIZE_T v43; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A0h] BYREF
  SIZE_T v45; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v46; // [rsp+70h] [rbp-90h] BYREF
  ULONG *p_Tag; // [rsp+78h] [rbp-88h]
  __m128i BackTrace[10]; // [rsp+80h] [rbp-80h] BYREF
  __m128i v49[13]; // [rsp+120h] [rbp+20h] BYREF
  ULONG v51; // [rsp+218h] [rbp+118h] BYREF

  v6 = Tag;
  v7 = 0;
  if ( *a4 )
  {
    LODWORD(Tag) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1610);
  }
  if ( *v6 )
  {
    LODWORD(Tag) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1611);
  }
  SpecificValueCaps = rimHidP_GetSpecificValueCaps(0LL, 0, a1, 0, 0LL, (__int64)a3, a2);
  v13 = SpecificValueCaps;
  if ( SpecificValueCaps == 1114112 )
  {
    v14 = 1623;
LABEL_7:
    LODWORD(Tag) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v14);
    return v13;
  }
  if ( SpecificValueCaps != -1072627705 )
  {
    goto LABEL_86;
  }
  if ( !*a3 )
  {
    LODWORD(Tag) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1626);
  }
  v15 = (unsigned __int16)*a3;
  v16 = gpLeakTrackingAllocator;
  LODWORD(Tag) = 1668707154;
  v42 = 260LL;
  v17 = 9 * v15;
  v18 = *(_DWORD *)gpLeakTrackingAllocator;
  v19 = 8 * v17;
  v43 = v19;
  if ( !v18 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, v19, 'cvsR');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v16 + 14);
    }
    goto LABEL_31;
  }
  if ( v18 != 1 )
  {
    if ( v18 == 2 )
    {
      v40 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1668707154, &v40) )
      {
        v46 = &v42;
        p_Tag = (ULONG *)&Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v16,
                           (__int64)&v46,
                           &v43);
        goto LABEL_31;
      }
      if ( v19 < 0x1000 || (v19 & 0xFFF) != 0 )
      {
        v19 += 16LL;
        v7 = 1;
        v43 = v19;
      }
      Pool2 = (__int64)ExAllocatePool2(v23, v19, v22);
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v16 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( v7 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          v7 = 0;
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v16,
                 (unsigned __int64 *)Pool2,
                 v40,
                 BackTrace) )
          {
            Pool2 += 16LL;
            goto LABEL_31;
          }
        }
        else
        {
          v7 = 0;
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v16,
                 Pool2,
                 v40,
                 BackTrace) )
          {
            *a4 = (char *)Pool2;
            goto LABEL_35;
          }
        }
        _InterlockedIncrement64((volatile signed __int64 *)v16 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
LABEL_84:
    *a4 = 0LL;
    goto LABEL_85;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x63767352u)
    || v19 + 16 < v19 )
  {
    goto LABEL_84;
  }
  v21 = ExAllocatePool2((POOL_FLAGS)(v42 & 0xFFFFFFFFFFFFFFFDuLL), v19 + 16, (ULONG)Tag);
  Pool2 = (__int64)v21;
  if ( !v21
    || (_InterlockedIncrement64((volatile signed __int64 *)v16 + 14),
        *v21 = 1668707154LL,
        Pool2 = (__int64)(v21 + 2),
        v21 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v16 + 1),
      0x63767352uLL);
  }
LABEL_31:
  *a4 = (char *)Pool2;
  if ( !Pool2 )
  {
    goto LABEL_85;
  }
LABEL_35:
  v13 = rimHidP_GetSpecificValueCaps(0LL, 0, a1, 0, Pool2, (__int64)a3, a2);
  if ( v13 != 1114112 )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v25 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v25 = 0;
    }
    v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v25 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_86;
    }
    v27 = 27;
    goto LABEL_43;
  }
  v28 = a5;
  SpecificButtonCaps = rimHidP_GetSpecificButtonCaps(0LL, 0, a1, 0, 0LL, (__int64)a5, a2);
  v13 = SpecificButtonCaps;
  if ( SpecificButtonCaps == 1114112 )
  {
    v14 = 1653;
    goto LABEL_7;
  }
  if ( SpecificButtonCaps == -1072627705 )
  {
    if ( !*v28 )
    {
      v51 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1656);
    }
    v30 = (unsigned __int16)*v28;
    v31 = gpLeakTrackingAllocator;
    v51 = 1668707154;
    v44 = 260LL;
    v32 = 9 * v30;
    v33 = *(_DWORD *)gpLeakTrackingAllocator;
    v34 = 8 * v32;
    v45 = v34;
    switch ( v33 )
    {
      case 0:
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                    POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                    v34,
                                                                                                    'cvsR');
        if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v31 + 14);
        }
        goto LABEL_69;
      case 1:
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x63767352u)
          && v34 + 16 >= v34 )
        {
          v36 = ExAllocatePool2((POOL_FLAGS)(v44 & 0xFFFFFFFFFFFFFFFDuLL), v34 + 16, v51);
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)v36;
          if ( !v36
            || (_InterlockedIncrement64((volatile signed __int64 *)v31 + 14),
                *v36 = 1668707154LL,
                UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(v36 + 2),
                v36 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *((NSInstrumentation::CPointerHashTable **)v31 + 1),
              0x63767352uLL);
          }
LABEL_69:
          *v6 = (char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
          if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
          {
            goto LABEL_73;
          }
LABEL_85:
          v13 = -1073741801;
          goto LABEL_86;
        }
        break;
      case 2:
        v41 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1668707154, &v41) )
        {
          v46 = &v44;
          p_Tag = &v51;
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___((__int64)v31, (__int64)&v46, &v45);
          goto LABEL_69;
        }
        if ( v34 < 0x1000 || (v34 & 0xFFF) != 0 )
        {
          v34 += 16LL;
          v7 = 1;
          v45 = v34;
        }
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                    v38,
                                                                                                    v34,
                                                                                                    v37);
        if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v31 + 16);
          NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v49);
          if ( v7
            && (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
             + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   (__int64)v31,
                   (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                   v41,
                   v49) )
            {
              UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
              goto LABEL_69;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                      (__int64)v31,
                      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                      v41,
                      v49) )
          {
            *v6 = (char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
LABEL_73:
            v13 = rimHidP_GetSpecificButtonCaps(
                    0LL,
                    0,
                    a1,
                    0,
                    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                    (__int64)v28,
                    a2);
            if ( v13 == 1114112 )
            {
              return v13;
            }
            v24 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v25 = 1, WPP_GLOBAL_Control->Level < 3u) )
            {
              v25 = 0;
            }
            v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( !v25 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_86;
            }
            v27 = 28;
LABEL_43:
            WPP_RECORDER_AND_TRACE_SF_(
              v24->Logger,
              v25,
              v26,
              gRimLog,
              3u,
              1u,
              v27,
              (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids);
            goto LABEL_86;
          }
          _InterlockedIncrement64((volatile signed __int64 *)v31 + 17);
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
        }
        break;
    }
    *v6 = 0LL;
    goto LABEL_85;
  }
LABEL_86:
  if ( *a4 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, *a4);
    *a4 = 0LL;
  }
  if ( *v6 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, *v6);
    *v6 = 0LL;
  }
  return v13;
}
