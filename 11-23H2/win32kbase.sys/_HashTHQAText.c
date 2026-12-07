/*
 * XREFs of ?_HashTHQAText@@YAHPEAEKPEAPEAEPEAK@Z
 * Callers:
 *     ?_VerifyTHQBlob@@YAHGGPEAE0@Z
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
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall _HashTHQAText(unsigned __int8 *a1, __int64 a2, unsigned __int8 **a3, unsigned int *a4)
{
  char v4; // r12
  char *v6; // rsi
  unsigned int v7; // edi
  NTSTATUS Property; // r9d
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  char v10; // dl
  char v11; // r8
  USHORT v12; // r10
  NSInstrumentation::CLeakTrackingAllocator *v13; // rsi
  SIZE_T v14; // rdi
  int v15; // eax
  __int64 Pool2; // rdi
  _QWORD *v17; // rax
  POOL_FLAGS v18; // r10
  char v19; // r14
  NTSTATUS v20; // r9d
  char v21; // dl
  NSInstrumentation::CLeakTrackingAllocator *v22; // r14
  SIZE_T v23; // r15
  int v24; // eax
  unsigned __int8 *UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // r15
  unsigned __int8 *v26; // rax
  ULONG v27; // edx
  POOL_FLAGS v28; // r10
  __int64 v29; // r15
  NTSTATUS v30; // r9d
  WPP_TRACE_CONTROL_BLOCK *v31; // rcx
  char v32; // dl
  char v33; // r8
  USHORT v34; // r10
  char v35; // dl
  char v36; // dl
  UCHAR pbOutput[4]; // [rsp+58h] [rbp-B0h] BYREF
  ULONG Tag; // [rsp+60h] [rbp-A8h] BYREF
  ULONG pcbResult; // [rsp+68h] [rbp-A0h] BYREF
  ULONG v41[2]; // [rsp+70h] [rbp-98h] BYREF
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+78h] [rbp-90h] BYREF
  BCRYPT_HASH_HANDLE phHash; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v44; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v45; // [rsp+90h] [rbp-78h] BYREF
  __int64 v46; // [rsp+98h] [rbp-70h] BYREF
  SIZE_T v47; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v48; // [rsp+A8h] [rbp-60h] BYREF
  SIZE_T v49; // [rsp+B0h] [rbp-58h] BYREF
  __int64 *v50; // [rsp+B8h] [rbp-50h] BYREF
  ULONG *p_Tag; // [rsp+C0h] [rbp-48h]
  __m128i BackTrace[10]; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v53[13]; // [rsp+168h] [rbp+60h] BYREF
  ULONG v55; // [rsp+258h] [rbp+150h] BYREF
  unsigned int *v56; // [rsp+260h] [rbp+158h]

  v56 = a4;
  v4 = 0;
  *a3 = 0LL;
  *a4 = 0;
  pcbResult = 0;
  v55 = 0;
  *(_DWORD *)pbOutput = 0;
  v6 = 0LL;
  v7 = 0;
  phAlgorithm = 0LL;
  phHash = 0LL;
  Property = BCryptOpenAlgorithmProvider(&phAlgorithm, L"SHA256", 0LL, 0);
  if ( Property < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v10 = 0;
    }
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 18;
LABEL_9:
      WPP_RECORDER_AND_TRACE_SF_D(
        v9->Logger,
        v10,
        v11,
        gRimLog,
        3u,
        1u,
        v12,
        &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids,
        Property);
      goto LABEL_120;
    }
    goto LABEL_120;
  }
  Property = BCryptGetProperty(phAlgorithm, L"ObjectLength", pbOutput, 4u, &pcbResult, 0);
  if ( Property >= 0 )
  {
    v13 = gpLeakTrackingAllocator;
    v14 = *(unsigned int *)pbOutput;
    Tag = 1668313941;
    v46 = 260LL;
    v15 = *(_DWORD *)gpLeakTrackingAllocator;
    v47 = *(unsigned int *)pbOutput;
    switch ( v15 )
    {
      case 0:
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, *(unsigned int *)pbOutput, 'cpsU');
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v13 + 14);
        }
        goto LABEL_38;
      case 1:
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x63707355u)
          && v14 + 16 >= v14 )
        {
          v17 = ExAllocatePool2((POOL_FLAGS)(v46 & 0xFFFFFFFFFFFFFFFDuLL), v14 + 16, Tag);
          Pool2 = (__int64)v17;
          if ( !v17
            || (_InterlockedIncrement64((volatile signed __int64 *)v13 + 14),
                *v17 = 1668313941LL,
                Pool2 = (__int64)(v17 + 2),
                v17 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *((NSInstrumentation::CPointerHashTable **)v13 + 1),
              0x63707355uLL);
          }
LABEL_38:
          v6 = (char *)Pool2;
          if ( !Pool2 )
          {
LABEL_112:
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v36 = 1, WPP_GLOBAL_Control->Level < 3u) )
            {
              v36 = 0;
            }
            if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v36,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                gRimLog,
                3u,
                1u,
                0x14u,
                &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids);
            }
LABEL_119:
            v7 = 0;
            goto LABEL_120;
          }
LABEL_42:
          v20 = BCryptGetProperty(phAlgorithm, L"HashDigestLength", (PUCHAR)&v55, 4u, &pcbResult, 0);
          if ( v20 < 0 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v21 = 1, WPP_GLOBAL_Control->Level < 3u) )
            {
              v21 = 0;
            }
            if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v21,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                gRimLog,
                3u,
                1u,
                0x15u,
                &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids,
                v20);
            }
            goto LABEL_119;
          }
          v22 = gpLeakTrackingAllocator;
          v41[0] = 1668313941;
          v23 = v55;
          v48 = 260LL;
          v24 = *(_DWORD *)gpLeakTrackingAllocator;
          v49 = v55;
          switch ( v24 )
          {
            case 0:
              UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, v55, 'cpsU');
              if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
              {
                _InterlockedIncrement64((volatile signed __int64 *)v22 + 14);
              }
              goto LABEL_70;
            case 1:
              if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
                     gpLeakTrackingAllocator,
                     0x63707355u)
                && v23 + 16 >= v23 )
              {
                v26 = (unsigned __int8 *)ExAllocatePool2((POOL_FLAGS)(v48 & 0xFFFFFFFFFFFFFFFDuLL), v23 + 16, v41[0]);
                UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = v26;
                if ( !v26
                  || (_InterlockedIncrement64((volatile signed __int64 *)v22 + 14),
                      *(_QWORD *)v26 = 1668313941LL,
                      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = v26 + 16,
                      v26 == (unsigned __int8 *)-16LL) )
                {
                  NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                    *((NSInstrumentation::CPointerHashTable **)v22 + 1),
                    0x63707355uLL);
                }
LABEL_70:
                *a3 = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
                if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
                {
LABEL_102:
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                    || (v35 = 1, WPP_GLOBAL_Control->Level < 3u) )
                  {
                    v35 = 0;
                  }
                  if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_AND_TRACE_SF_(
                      WPP_GLOBAL_Control->Logger,
                      v35,
                      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                      gRimLog,
                      3u,
                      1u,
                      0x16u,
                      &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids);
                  }
                  goto LABEL_109;
                }
LABEL_74:
                v30 = BCryptCreateHash(phAlgorithm, &phHash, (PUCHAR)Pool2, *(ULONG *)pbOutput, 0LL, 0, 0);
                if ( v30 >= 0 )
                {
                  v30 = BCryptHashData(phHash, a1, 4u, 0);
                  if ( v30 >= 0 )
                  {
                    v30 = BCryptFinishHash(phHash, *a3, v55, 0);
                    if ( v30 >= 0 )
                    {
                      v7 = 1;
                      *v56 = v55;
                      goto LABEL_120;
                    }
                    v31 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                      || (v32 = 1, WPP_GLOBAL_Control->Level < 3u) )
                    {
                      v32 = 0;
                    }
                    v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                    if ( !v32 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      goto LABEL_109;
                    }
                    v34 = 25;
                  }
                  else
                  {
                    v31 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                      || (v32 = 1, WPP_GLOBAL_Control->Level < 3u) )
                    {
                      v32 = 0;
                    }
                    v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                    if ( !v32 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      goto LABEL_109;
                    }
                    v34 = 24;
                  }
                }
                else
                {
                  v31 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                    || (v32 = 1, WPP_GLOBAL_Control->Level < 3u) )
                  {
                    v32 = 0;
                  }
                  v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                  if ( !v32 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    goto LABEL_109;
                  }
                  v34 = 23;
                }
                WPP_RECORDER_AND_TRACE_SF_D(
                  v31->Logger,
                  v32,
                  v33,
                  gRimLog,
                  3u,
                  1u,
                  v34,
                  &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids,
                  v30);
LABEL_109:
                v7 = 0;
                goto LABEL_120;
              }
              break;
            case 2:
              v45 = 0LL;
              if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1668313941, &v45) )
              {
                v50 = &v48;
                p_Tag = v41;
                UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (unsigned __int8 *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___((__int64)v22, (__int64)&v50, &v49);
                goto LABEL_70;
              }
              if ( v23 < 0x1000 || (v23 & 0xFFF) != 0 )
              {
                v23 += 16LL;
                v4 = 1;
                v49 = v23;
              }
              v29 = (__int64)ExAllocatePool2(v28, v23, v27);
              if ( v29 )
              {
                _InterlockedIncrement64((volatile signed __int64 *)v22 + 16);
                NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v53);
                if ( v4 && (unsigned __int64)(v29 & 0xFFF) + 16 < 0x1000 )
                {
                  if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                         (__int64)v22,
                         (unsigned __int64 *)v29,
                         v45,
                         v53) )
                  {
                    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (unsigned __int8 *)(v29 + 16);
                    goto LABEL_70;
                  }
                }
                else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                            (__int64)v22,
                            v29,
                            v45,
                            v53) )
                {
                  *a3 = (unsigned __int8 *)v29;
                  goto LABEL_74;
                }
                _InterlockedIncrement64((volatile signed __int64 *)v22 + 17);
                _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v29);
              }
              break;
          }
          *a3 = 0LL;
          goto LABEL_102;
        }
        break;
      case 2:
        v44 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1668313941, &v44) )
        {
          v50 = &v46;
          p_Tag = &Tag;
          Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                             (__int64)v13,
                             (__int64)&v50,
                             &v47);
          goto LABEL_38;
        }
        v19 = 0;
        if ( v14 < 0x1000 || (v14 & 0xFFF) != 0 )
        {
          v14 += 16LL;
          v19 = 1;
          v47 = v14;
        }
        Pool2 = (__int64)ExAllocatePool2(v18, v14, 'cpsU');
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v13 + 16);
          NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
          if ( v19 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   (__int64)v13,
                   (unsigned __int64 *)Pool2,
                   v44,
                   BackTrace) )
            {
              Pool2 += 16LL;
              goto LABEL_38;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                      (__int64)v13,
                      Pool2,
                      v44,
                      BackTrace) )
          {
            v6 = (char *)Pool2;
            goto LABEL_42;
          }
          _InterlockedIncrement64((volatile signed __int64 *)v13 + 17);
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
        }
        break;
    }
    v6 = 0LL;
    goto LABEL_112;
  }
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 3u) )
  {
    v10 = 0;
  }
  v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = 19;
    goto LABEL_9;
  }
LABEL_120:
  if ( phAlgorithm )
  {
    BCryptCloseAlgorithmProvider(phAlgorithm, 0);
  }
  if ( phHash )
  {
    BCryptDestroyHash(phHash);
  }
  if ( v6 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v6);
  }
  if ( !v7 && *a3 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)*a3);
    *a3 = 0LL;
  }
  return v7;
}
