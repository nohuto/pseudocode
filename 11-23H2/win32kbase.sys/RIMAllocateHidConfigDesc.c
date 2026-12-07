/*
 * XREFs of RIMAllocateHidConfigDesc
 * Callers:
 *     RIMCreateHidDesc
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     RIMDeliverConfigRequest
 *     RIMFindInputDeviceForConfig
 *     RIMFreeHidDesc
 *     RIMGetDeviceParent
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_S
 */

__int64 RIMAllocateHidConfigDesc(__int64 a1, __int64 a2, _DEVICE_OBJECT *a3, ...)
{
  char v4; // dl
  unsigned __int16 *v5; // r12
  char v6; // dl
  NSInstrumentation::CLeakTrackingAllocator *v7; // rsi
  int v8; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rdi
  __int64 v10; // r8
  _QWORD *Pool2; // rax
  POOL_FLAGS v12; // r11
  NSInstrumentation::CLeakTrackingAllocator *v13; // r14
  SIZE_T v14; // rsi
  int v15; // eax
  __int64 v16; // rsi
  _QWORD *v17; // rax
  char v18; // r10
  ULONG v19; // r11d
  char v20; // r15
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  char v22; // dl
  char v23; // r8
  USHORT v24; // r9
  __int64 v25; // rax
  __int128 v26; // xmm1
  __int64 v27; // rax
  char v28; // dl
  int v29; // r8d
  int v30; // r9d
  bool v31; // al
  int v32; // eax
  char v33; // dl
  char v35; // dl
  int v36; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v37; // [rsp+58h] [rbp-B0h] BYREF
  ULONG Tag; // [rsp+60h] [rbp-A8h] BYREF
  ULONG v39[2]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v40; // [rsp+70h] [rbp-98h] BYREF
  __int64 v41; // [rsp+78h] [rbp-90h] BYREF
  __int64 v42; // [rsp+80h] [rbp-88h] BYREF
  __int64 v43; // [rsp+88h] [rbp-80h] BYREF
  SIZE_T v44; // [rsp+90h] [rbp-78h] BYREF
  __int64 *v45; // [rsp+98h] [rbp-70h] BYREF
  ULONG *p_Tag; // [rsp+A0h] [rbp-68h]
  __m128i BackTrace[10]; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v48[13]; // [rsp+148h] [rbp+40h] BYREF
  __int64 v51; // [rsp+240h] [rbp+138h] BYREF
  va_list va; // [rsp+240h] [rbp+138h]
  unsigned __int16 *v53; // [rsp+248h] [rbp+140h]
  __int64 v54; // [rsp+250h] [rbp+148h]
  va_list va1; // [rsp+258h] [rbp+150h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v51 = va_arg(va1, _QWORD);
  v53 = va_arg(va1, unsigned __int16 *);
  v54 = va_arg(va1, _QWORD);
  if ( !v51 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v4 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v4 = 0;
    }
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x2Du,
        (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids);
    }
    return 0LL;
  }
  v5 = v53;
  if ( !v53[4] )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v6 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v6 = 0;
    }
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v6,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x2Eu,
        (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
        v53[1],
        *v53);
    }
    return 0LL;
  }
  v7 = gpLeakTrackingAllocator;
  v41 = 120LL;
  Tag = 1147695954;
  v42 = 260LL;
  v8 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( *(_DWORD *)gpLeakTrackingAllocator )
  {
    if ( v8 != 1 )
    {
      if ( v8 != 2 )
      {
        goto LABEL_112;
      }
      v37 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1147695954, &v37) )
      {
        v45 = &v42;
        p_Tag = &Tag;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                    (__int64)v7,
                                                                                                    (__int64)&v45,
                                                                                                    (SIZE_T *)&v41);
        goto LABEL_32;
      }
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  v12,
                                                                                                  0x88uLL,
                                                                                                  'DhsR');
      if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        goto LABEL_112;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v7 + 16);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
         + 16 >= 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
               (__int64)v7,
               UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
               v37,
               BackTrace) )
        {
          goto LABEL_35;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                  (__int64)v7,
                  (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                  v37,
                  BackTrace) )
      {
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
        goto LABEL_32;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v7 + 17);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      goto LABEL_112;
    }
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x44687352u) )
    {
      goto LABEL_112;
    }
    Pool2 = ExAllocatePool2((POOL_FLAGS)(v42 & 0xFFFFFFFFFFFFFFFDuLL), 0x88uLL, Tag);
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)Pool2;
    if ( !Pool2
      || (_InterlockedIncrement64((volatile signed __int64 *)v7 + 14),
          *Pool2 = 1147695954LL,
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(Pool2 + 2),
          Pool2 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v7 + 1),
        0x44687352uLL);
    }
  }
  else
  {
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                0x78uLL,
                                                                                                'DhsR');
    if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v7 + 14);
    }
  }
LABEL_32:
  if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
LABEL_112:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v35 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v35 = 0;
    }
    if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_S(
        WPP_GLOBAL_Control->Logger,
        v35,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x2Fu,
        (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
        *(const wchar_t **)(a2 + 216));
    }
    return 0LL;
  }
LABEL_35:
  v13 = gpLeakTrackingAllocator;
  v14 = v5[4];
  v39[0] = 1886417746;
  v43 = 68LL;
  v15 = *(_DWORD *)gpLeakTrackingAllocator;
  v44 = v14;
  if ( !v15 )
  {
    v16 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED, (unsigned int)v14, 'ppsR');
    if ( v16 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v13 + 14);
    }
    goto LABEL_58;
  }
  if ( v15 != 1 )
  {
    if ( v15 == 2 )
    {
      v40 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1886417746, &v40) )
      {
        v45 = &v43;
        p_Tag = v39;
        v16 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                         (__int64)v13,
                         (__int64)&v45,
                         &v44);
        goto LABEL_58;
      }
      v20 = v18;
      if ( v14 < 0x1000 || (v14 & 0xFFF) != 0 )
      {
        v14 += 16LL;
        v20 = 1;
        v44 = v14;
      }
      v16 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED, v14, v19);
      if ( v16 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v13 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v48);
        if ( v20 && (unsigned __int64)(v16 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v13,
                 (unsigned __int64 *)v16,
                 v40,
                 v48) )
          {
            v16 += 16LL;
            goto LABEL_58;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v13,
                    v16,
                    v40,
                    v48) )
        {
          goto LABEL_58;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v13 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v16);
      }
    }
    goto LABEL_57;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x70707352u)
    || v14 + 16 < v14 )
  {
LABEL_57:
    v16 = 0LL;
    goto LABEL_58;
  }
  v17 = ExAllocatePool2((POOL_FLAGS)(v43 & 0xFFFFFFFFFFFFFFFDuLL), v14 + 16, v39[0]);
  v16 = (__int64)v17;
  if ( !v17
    || (_InterlockedIncrement64((volatile signed __int64 *)v13 + 14),
        *v17 = 1886417746LL,
        v16 = (__int64)(v17 + 2),
        v17 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v13 + 1),
      0x70707352uLL);
  }
LABEL_58:
  *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 32) = v16;
  if ( !v16 )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v22 = 0;
    }
    v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v22 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_110;
    }
    v36 = v5[4];
    v24 = 48;
    goto LABEL_109;
  }
  v25 = v51;
  *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 40) = *(_OWORD *)v5;
  LODWORD(v51) = 0;
  *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 56) = *((_OWORD *)v5 + 1);
  LODWORD(v37) = 0;
  *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 72) = *((_OWORD *)v5 + 2);
  v41 = 0LL;
  v26 = *((_OWORD *)v5 + 3);
  *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 16) = v25;
  v27 = v54;
  *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 88) = v26;
  *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 104) = *(_QWORD *)v27;
  *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 112) = *(_DWORD *)(v27 + 8);
  if ( !(unsigned int)RIMGetDeviceParent(a3, a2, v10) )
  {
    v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v28,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x31u,
        (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids);
    }
  }
  if ( !(unsigned int)RIMFindInputDeviceForConfig(
                        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                        a1,
                        a2,
                        (__int64 *)va,
                        &v37,
                        &v41)
    || !(_DWORD)v51 )
  {
LABEL_99:
    *(_BYTE *)(a2 + 48) = 3;
    return UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
  }
  v29 = *(_DWORD *)(a1 + 84);
  if ( (_DWORD)v37 )
  {
    if ( (v29 & 0x10) != 0 )
    {
      *(_DWORD *)(a2 + 184) |= 0x800u;
      v30 = 2;
LABEL_90:
      v32 = RIMDeliverConfigRequest(
              (struct RIMDEV *)a2,
              UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
              0x52u,
              v30);
      if ( v32 < 0 )
      {
        v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v33,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            3u,
            1u,
            0x34u,
            (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
            v32);
        }
      }
      goto LABEL_99;
    }
    v21 = WPP_GLOBAL_Control;
    v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v22 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_110;
    }
    v24 = 50;
  }
  else
  {
    if ( (v29 & 8) != 0 )
    {
      *(_DWORD *)(a2 + 184) |= 0x1000u;
      v30 = 3;
      goto LABEL_90;
    }
    v21 = WPP_GLOBAL_Control;
    v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v22 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_110;
    }
    v24 = 51;
  }
  v36 = *(_DWORD *)(a1 + 84);
  v23 = v31;
LABEL_109:
  WPP_RECORDER_AND_TRACE_SF_D(
    v21->Logger,
    v22,
    v23,
    gRimLog,
    3u,
    1u,
    v24,
    (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
    v36);
LABEL_110:
  RIMFreeHidDesc((char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
  return 0LL;
}
