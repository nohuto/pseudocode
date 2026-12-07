/*
 * XREFs of rimProcessInput
 * Callers:
 *     rimStackAttachAndProcessInput
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     memmove
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     rimAllocUserMemInternal
 *     RimDeviceTypeToRimInputType
 *     RIMFixUpCompleteFrames
 *     RIMFreeUserMem
 *     rimObsDeliverToNonExclusiveObservers
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall rimProcessInput(__int64 a1, unsigned __int64 a2, _QWORD *a3, __m128i *a4, int a5)
{
  _QWORD *v5; // r14
  __m128i v8; // xmm6
  int v9; // edx
  SIZE_T v10; // rcx
  SIZE_T v11; // xmm6_8
  size_t v12; // r13
  __int64 v13; // rcx
  int v14; // eax
  char v15; // al
  NSInstrumentation::CLeakTrackingAllocator *v16; // r14
  int v17; // eax
  __int64 Pool2; // rdi
  _QWORD *v19; // rax
  ULONG v20; // edx
  SIZE_T v21; // r10
  POOL_FLAGS v22; // r11
  char v23; // r12
  ULONG_PTR v24; // xmm0_8
  _QWORD *v25; // rdx
  char v26; // dl
  _DWORD *v27; // rcx
  __int64 v28; // rdx
  _QWORD *v29; // rcx
  __m128i *v30; // rcx
  char *v31; // rcx
  char v32; // [rsp+40h] [rbp-128h]
  __m128i v33; // [rsp+48h] [rbp-120h] BYREF
  SIZE_T v34; // [rsp+58h] [rbp-110h] BYREF
  __int64 v35; // [rsp+60h] [rbp-108h] BYREF
  _QWORD v36[2]; // [rsp+70h] [rbp-F8h] BYREF
  __m128i BackTrace[10]; // [rsp+80h] [rbp-E8h] BYREF
  __int64 Tag; // [rsp+170h] [rbp+8h] BYREF
  unsigned __int64 v39; // [rsp+178h] [rbp+10h] BYREF
  _QWORD *v40; // [rsp+180h] [rbp+18h]
  __int64 v41; // [rsp+188h] [rbp+20h]

  v40 = a3;
  v39 = a2;
  Tag = a1;
  v5 = a3;
  v36[0] = 0LL;
  v32 = 0;
  v8 = *a4;
  v33 = *a4;
  v9 = RimDeviceTypeToRimInputType(a2, *(unsigned __int8 *)(a2 + 48));
  LODWORD(v41) = v9;
  v10 = *(unsigned int *)(a1 + 888);
  if ( !*(_DWORD *)(a1 + 848) )
  {
    v11 = _mm_srli_si128(v8, 8).m128i_u64[0];
    v12 = v11;
    if ( v11 <= v10 )
    {
      goto LABEL_3;
    }
    LODWORD(Tag) = 1701661522;
    v35 = 260LL;
    v16 = gpLeakTrackingAllocator;
    v34 = v11;
    v17 = *(_DWORD *)gpLeakTrackingAllocator;
    if ( !*(_DWORD *)gpLeakTrackingAllocator )
    {
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, v11, 'emKR');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v16 + 14);
        v12 = v33.m128i_u64[1];
      }
      goto LABEL_41;
    }
    if ( v17 == 1 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x656D4B52u)
        && v11 + 16 >= v11 )
      {
        v19 = ExAllocatePool2((POOL_FLAGS)(v35 & 0xFFFFFFFFFFFFFFFDuLL), v11 + 16, Tag);
        Pool2 = (__int64)v19;
        if ( v19 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v16 + 14);
          v12 = v33.m128i_u64[1];
          *v19 = 1701661522LL;
          Pool2 = (__int64)(v19 + 2);
          if ( v19 != (_QWORD *)-16LL )
          {
            goto LABEL_43;
          }
        }
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v16 + 1),
          0x656D4B52uLL);
LABEL_41:
        if ( !Pool2 )
        {
          v33.m128i_i32[0] = -1073741801;
LABEL_44:
          v9 = v41;
          v5 = v40;
LABEL_3:
          *(__m128i *)*(_QWORD *)(a1 + 872) = v33;
          if ( v33.m128i_i32[0] >= 0 )
          {
            **(_DWORD **)(a1 + 856) = v9;
            if ( _bittest((const signed __int32 *)(a2 + 184), 0xDu) )
            {
              v13 = *(_QWORD *)(a2 + 24);
            }
            else
            {
              v13 = *(_QWORD *)(a2 + 344);
              if ( !v13 )
              {
                v13 = *(_QWORD *)(a2 + 16);
              }
            }
            **(_QWORD **)(a1 + 864) = v13;
            memmove(**(void ***)(a1 + 880), v5, v12);
            v14 = *(_DWORD *)(a2 + 184);
            if ( (v14 & 0x2000) != 0 || (v14 & 0x40) != 0 )
            {
              v15 = *(_BYTE *)(a2 + 48);
              if ( v15 )
              {
                if ( v15 == 1 )
                {
                  *(_DWORD *)(a2 + 688) = 0;
                }
              }
              else
              {
                *(_DWORD *)(a2 + 912) = 0;
              }
            }
            if ( a5 )
            {
              RIMFixUpCompleteFrames(a1, a2, **(unsigned int ***)(a1 + 880), v5, v33.m128i_u32[2]);
            }
            else
            {
              v32 = 1;
            }
          }
          goto LABEL_12;
        }
LABEL_43:
        **(_QWORD **)(a1 + 880) = Pool2;
        goto LABEL_44;
      }
    }
    else if ( v17 == 2 )
    {
      v39 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1701661522, &v39) )
      {
        v36[0] = &v35;
        v36[1] = &Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v16,
                           (__int64)v36,
                           &v34);
        goto LABEL_41;
      }
      v23 = 0;
      if ( v11 < 0x1000 || (v11 & 0xFFF) != 0 )
      {
        v23 = 1;
        v21 = v11 + 16;
        v34 = v11 + 16;
      }
      Pool2 = (__int64)ExAllocatePool2(v22, v21, v20);
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v16 + 16);
        v12 = v33.m128i_u64[1];
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( v23 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v16,
                 (unsigned __int64 *)Pool2,
                 v39,
                 BackTrace) )
          {
            Pool2 += 16LL;
            goto LABEL_41;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v16,
                    Pool2,
                    v39,
                    BackTrace) )
        {
          goto LABEL_41;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v16 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
        v12 = v33.m128i_u64[1];
      }
    }
    Pool2 = 0LL;
    goto LABEL_41;
  }
  v24 = _mm_srli_si128(_mm_loadu_si128(&v33), 8).m128i_u64[0];
  if ( v24 > v10 )
  {
    v34 = 0LL;
    rimAllocUserMemInternal((RTL_AVL_TABLE *)a1, v24, (PVOID *)&v34);
    v36[0] = v34;
    if ( v34 )
    {
      v25 = *(_QWORD **)(a1 + 880);
      if ( (unsigned __int64)v25 >= MmUserProbeAddress )
      {
        v25 = (_QWORD *)MmUserProbeAddress;
      }
      *v25 = v34;
      v9 = v41;
    }
    else
    {
      v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v26,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          4u,
          1u,
          0xEu,
          (GUID *)&WPP_6c3dff8734b4343641ce6a69106986e7_Traceguids);
      }
      v33.m128i_i32[0] = -1073741801;
      v9 = v41;
    }
  }
  if ( v33.m128i_i32[0] < 0 )
  {
    *(_BYTE *)(a1 + 776) = 1;
  }
  else
  {
    v27 = *(_DWORD **)(a1 + 856);
    if ( (unsigned __int64)v27 >= MmUserProbeAddress )
    {
      v27 = (_DWORD *)MmUserProbeAddress;
    }
    *v27 = v9;
    v28 = *(_QWORD *)(a2 + 344);
    if ( !v28 )
    {
      v28 = *(_QWORD *)(a2 + 16);
    }
    v41 = v28;
    v29 = *(_QWORD **)(a1 + 864);
    if ( (unsigned __int64)v29 >= MmUserProbeAddress )
    {
      v29 = (_QWORD *)MmUserProbeAddress;
    }
    *v29 = v28;
    v30 = *(__m128i **)(a1 + 872);
    if ( (unsigned __int64)v30 >= MmUserProbeAddress )
    {
      v30 = (__m128i *)MmUserProbeAddress;
    }
    *v30 = v33;
    v31 = **(char ***)(a1 + 880);
    if ( (unsigned __int64)&v31[v24] > MmUserProbeAddress || &v31[v24] <= v31 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v31, v5, v24);
    if ( a5 )
    {
      RIMFixUpCompleteFrames(a1, a2, **(unsigned int ***)(a1 + 880), v5, v33.m128i_u32[2]);
    }
    else
    {
      v32 = 1;
    }
  }
LABEL_12:
  if ( v32 )
  {
    rimObsDeliverToNonExclusiveObservers(a2);
  }
}
