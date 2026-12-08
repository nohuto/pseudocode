/*
 * XREFs of RIMAllocateHidDesc
 * Callers:
 *     RIMCreateHidDesc
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?DbgPrintWarning@@YAXPEADZZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     _guard_dispatch_icall_nop
 *     EtwTracePointerDeviceArrivalStart
 *     EtwTracePointerDeviceArrivalStop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     RIMApiSetSetUserPTPEnabledPreference
 *     RIMConfigurePointerDevice
 *     RIMCreatePointerDeviceInfo
 *     RimDeviceTypeToRimInputType
 *     RIMFreeHidDesc
 *     RIMGetDeviceFeedbackGlobalIntensityCaps
 *     rimIsHidInputDevice
 *     RIMIsInteractiveCtrl
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_S
 */

__int64 __fastcall RIMAllocateHidDesc(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        __int64 a5,
        _DEVICE_OBJECT *a6,
        _FILE_OBJECT *a7)
{
  char v9; // dl
  char v10; // dl
  NSInstrumentation::CLeakTrackingAllocator *v11; // rsi
  int v12; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rdi
  _QWORD *Pool2; // rax
  POOL_FLAGS v15; // r10
  NSInstrumentation::CLeakTrackingAllocator *v16; // r14
  __int64 v17; // rax
  __int64 v18; // rsi
  int v19; // eax
  SIZE_T v20; // rsi
  __int64 v21; // rsi
  _QWORD *v22; // rax
  char v23; // r10
  ULONG v24; // r11d
  char v25; // dl
  char v26; // dl
  __int64 v27; // rcx
  SIZE_T v28; // xmm0_8
  int v29; // eax
  __int64 v30; // rcx
  char v31; // dl
  int v32; // r10d
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  int v41; // eax
  char v42; // dl
  char v44; // dl
  char v45; // dl
  __int64 v46; // [rsp+48h] [rbp-C0h]
  char v47; // [rsp+58h] [rbp-B0h]
  unsigned __int16 v48; // [rsp+58h] [rbp-B0h]
  ULONG v49; // [rsp+60h] [rbp-A8h] BYREF
  ULONG Tag[2]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v51; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v52; // [rsp+78h] [rbp-90h] BYREF
  SIZE_T v53; // [rsp+88h] [rbp-80h] BYREF
  int v54; // [rsp+90h] [rbp-78h]
  __int64 v55; // [rsp+98h] [rbp-70h] BYREF
  __int64 v56; // [rsp+A0h] [rbp-68h] BYREF
  SIZE_T v57[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 *v58; // [rsp+B8h] [rbp-50h] BYREF
  ULONG *v59; // [rsp+C0h] [rbp-48h]
  unsigned __int16 *v60; // [rsp+C8h] [rbp-40h]
  _OWORD v61[4]; // [rsp+D8h] [rbp-30h] BYREF
  __m128i BackTrace[10]; // [rsp+118h] [rbp+10h] BYREF
  __m128i v63[13]; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned __int16 v66; // [rsp+2A8h] [rbp+1A0h]

  if ( !a3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v9 = 0;
    }
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x35u,
        (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids);
    }
    return 0LL;
  }
  if ( !a4[2] && (*(_DWORD *)(a2 + 184) & 0x10000) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v10 = 0;
    }
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v10,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x36u,
        (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
        a4[1],
        *a4);
    }
    return 0LL;
  }
  v11 = gpLeakTrackingAllocator;
  v53 = 120LL;
  Tag[0] = 1147695954;
  v55 = 260LL;
  v12 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( *(_DWORD *)gpLeakTrackingAllocator )
  {
    if ( v12 != 1 )
    {
      if ( v12 != 2 )
      {
        goto LABEL_122;
      }
      v51 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1147695954, &v51) )
      {
        v58 = &v55;
        v59 = Tag;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                    (__int64)v11,
                                                                                                    (__int64)&v58,
                                                                                                    &v53);
        goto LABEL_33;
      }
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  v15,
                                                                                                  0x88uLL,
                                                                                                  'DhsR');
      if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        goto LABEL_122;
      }
      _InterlockedAdd64((volatile signed __int64 *)v11 + 16, 1uLL);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
         + 16 >= 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
               (__int64)v11,
               UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
               v51,
               BackTrace) )
        {
          goto LABEL_36;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                  (__int64)v11,
                  (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                  v51,
                  BackTrace) )
      {
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
        goto LABEL_33;
      }
      _InterlockedAdd64((volatile signed __int64 *)v11 + 17, 1uLL);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      goto LABEL_122;
    }
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x44687352u) )
    {
      goto LABEL_122;
    }
    Pool2 = ExAllocatePool2((POOL_FLAGS)(v55 & 0xFFFFFFFFFFFFFFFDuLL), 0x88uLL, Tag[0]);
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)Pool2;
    if ( !Pool2
      || (_InterlockedAdd64((volatile signed __int64 *)v11 + 14, 1uLL),
          *Pool2 = 1147695954LL,
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(Pool2 + 2),
          Pool2 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v11 + 1),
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
      _InterlockedAdd64((volatile signed __int64 *)v11 + 14, 1uLL);
    }
  }
LABEL_33:
  if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
LABEL_122:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v45 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v45 = 0;
    }
    if ( v45 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_S(
        WPP_GLOBAL_Control->Logger,
        v45,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x37u,
        (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
        *(const wchar_t **)(a2 + 216));
    }
    return 0LL;
  }
LABEL_36:
  *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 40) = *(_OWORD *)a4;
  *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 56) = *((_OWORD *)a4 + 1);
  *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 72) = *((_OWORD *)a4 + 2);
  *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 88) = *((_OWORD *)a4 + 3);
  if ( !(unsigned int)rimIsHidInputDevice(
                        a2,
                        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64) )
  {
    goto LABEL_76;
  }
  v16 = gpLeakTrackingAllocator;
  v60 = (unsigned __int16 *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 44);
  v17 = *(unsigned __int16 *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 44);
  v49 = 1886417746;
  v56 = 68LL;
  v18 = 5 * v17;
  v19 = *(_DWORD *)gpLeakTrackingAllocator;
  v20 = 2 * v18;
  v57[0] = v20;
  if ( !v19 )
  {
    v21 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED, v20, 'ppsR');
    if ( v21 )
    {
      _InterlockedAdd64((volatile signed __int64 *)v16 + 14, 1uLL);
    }
    goto LABEL_60;
  }
  if ( v19 != 1 )
  {
    if ( v19 == 2 )
    {
      v52 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1886417746, &v52) )
      {
        v58 = &v56;
        v59 = &v49;
        v21 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                         (__int64)v16,
                         (__int64)&v58,
                         v57);
        goto LABEL_60;
      }
      v47 = v23;
      if ( v20 < 0x1000 || (v20 & 0xFFF) != 0 )
      {
        v20 += 16LL;
        v47 = 1;
        v57[0] = v20;
      }
      v21 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED, v20, v24);
      if ( v21 )
      {
        _InterlockedAdd64((volatile signed __int64 *)v16 + 16, 1uLL);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v63);
        if ( v47 && (unsigned __int64)(v21 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v16,
                 (unsigned __int64 *)v21,
                 v52,
                 v63) )
          {
            v21 += 16LL;
            goto LABEL_60;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v16,
                    v21,
                    v52,
                    v63) )
        {
          goto LABEL_60;
        }
        _InterlockedAdd64((volatile signed __int64 *)v16 + 17, 1uLL);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v21);
      }
    }
LABEL_59:
    v21 = 0LL;
    goto LABEL_60;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x70707352u)
    || v20 + 16 < v20 )
  {
    goto LABEL_59;
  }
  v22 = ExAllocatePool2((POOL_FLAGS)(v56 & 0xFFFFFFFFFFFFFFFDuLL), v20 + 16, v49);
  v21 = (__int64)v22;
  if ( !v22
    || (_InterlockedAdd64((volatile signed __int64 *)v16 + 14, 1uLL),
        *v22 = 1886417746LL,
        v21 = (__int64)(v22 + 2),
        v22 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v16 + 1),
      0x70707352uLL);
  }
LABEL_60:
  *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 24) = v21;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v25 = 0;
  }
  if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v25,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x38u,
      (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
      v21);
  }
  if ( !*(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 24) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v26 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v26 = 0;
    }
    if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v46) = *v60;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v26,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x39u,
        (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
        v46);
    }
    RIMFreeHidDesc((char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
    return 0LL;
  }
LABEL_76:
  *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 16) = a3;
  *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 104) = *(_QWORD *)a5;
  *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 112) = *(_DWORD *)(a5 + 8);
  v48 = a4[1];
  if ( v48 == 13
    && ((v27 = *a4, (unsigned __int16)(v27 - 1) <= 1u) || (LOWORD(v27) = v27 - 4, (unsigned __int16)v27 <= 1u)) )
  {
    EtwTracePointerDeviceArrivalStart(v27);
    v28 = *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 104);
    v54 = *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 112);
    v53 = v28;
    v29 = RIMCreatePointerDeviceInfo(a1, a2, a3, a4, a6, a7, (__int64)&v53);
    v30 = *a4;
    if ( v29 >= 0 )
    {
      LOWORD(v30) = v30 - 4;
      if ( (unsigned __int16)v30 <= 1u )
      {
        RIMConfigurePointerDevice(
          a1,
          a2,
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
        if ( *a4 == 5 )
        {
          if ( !*(_QWORD *)(a2 + 472) )
          {
            v49 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1274);
          }
          RIMApiSetSetUserPTPEnabledPreference(
            a2,
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
            a1);
          *(_DWORD *)(a2 + 200) ^= (*(_DWORD *)(a2 + 200) ^ ((unsigned int)RIMGetDeviceFeedbackGlobalIntensityCaps(
                                                                             (__int64)a3,
                                                                             0LL) << 10)) & 0x400;
        }
      }
    }
    else if ( (_WORD)v30 != 5 || v29 == -1073741808 )
    {
LABEL_82:
      DbgPrintWarning("Ignore (Usage: %x, UsagePage: %x)\n", *a4, a4[1]);
      v31 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v46) = a4[1];
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v31,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          4u,
          1u,
          0x3Bu,
          (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
          v46,
          *a4);
      }
      *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 16) = 0LL;
      *(_QWORD *)(a2 + 456) = 0LL;
      RIMFreeHidDesc((char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v44 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v44 = 0;
      }
      if ( v44 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v44,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          4u,
          1u,
          0x3Cu,
          (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
          0LL);
      }
      return 0LL;
    }
    EtwTracePointerDeviceArrivalStop(v30);
    LOBYTE(v32) = 0;
  }
  else
  {
    v33 = *((_OWORD *)a4 + 1);
    v61[0] = *(_OWORD *)a4;
    v34 = *((_OWORD *)a4 + 2);
    v61[1] = v33;
    v35 = *((_OWORD *)a4 + 3);
    v61[2] = v34;
    v61[3] = v35;
    LOBYTE(v36) = RIMIsInteractiveCtrl(v61);
    if ( v36 )
    {
      *(_DWORD *)(a2 + 200) |= 0x100u;
    }
    else
    {
      v66 = *a4;
      if ( qword_1C028E328
        && (int)qword_1C028E328(v38, v37, v39, v40) >= 0
        && qword_1C028E330
        && (v41 = qword_1C028E330(v48, v66, a5 + 6, 0LL), LOBYTE(v32) = 0, v41) )
      {
        *(_DWORD *)(a2 + 200) |= 0x200u;
      }
      else if ( ((unsigned int)RimDeviceTypeToRimInputType(a2, *(unsigned __int8 *)(a2 + 48)) & *(_DWORD *)(a1 + 84)) == 0
             || *(_DWORD *)(a1 + 88) != v32 && (*(_DWORD *)(a2 + 184) & 0x10000) == 0 )
      {
        goto LABEL_82;
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v42 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v42 = v32;
  }
  if ( v42 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v42,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x3Au,
      (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
  }
  return UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
}
