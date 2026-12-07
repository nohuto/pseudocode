/*
 * XREFs of RIMVirtAllocateHidDesc
 * Callers:
 *     RIMVirtCreateHidDesc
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
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     RimDeviceTypeToRimInputType
 *     RIMFreeHidDesc
 *     rimIsHidInputDevice
 *     RIMIsInteractiveCtrl
 *     RIMVirtCreatePointerDeviceInfo
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_S
 */

__int64 __fastcall RIMVirtAllocateHidDesc(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v7; // r14
  char v8; // dl
  char v9; // dl
  NSInstrumentation::CLeakTrackingAllocator *v10; // rsi
  int v11; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rdi
  _QWORD *Pool2; // rax
  POOL_FLAGS v14; // r10
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  NSInstrumentation::CLeakTrackingAllocator *v18; // r14
  __int64 v19; // rax
  __int64 v20; // rsi
  int v21; // eax
  SIZE_T v22; // rsi
  __int64 v23; // rsi
  _QWORD *v24; // rax
  char v25; // r10
  ULONG v26; // r11d
  char v27; // dl
  char v28; // dl
  __int64 v29; // rcx
  __int64 v30; // xmm0_8
  int PointerDeviceInfo; // eax
  __int64 v32; // rcx
  int v33; // r10d
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  int v42; // eax
  char v43; // dl
  char v45; // dl
  char v46; // dl
  char v47; // dl
  __int64 v48; // [rsp+48h] [rbp-C0h]
  char v49; // [rsp+58h] [rbp-B0h]
  unsigned __int16 v50; // [rsp+58h] [rbp-B0h]
  ULONG Tag; // [rsp+60h] [rbp-A8h] BYREF
  ULONG v52[2]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v53; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v54; // [rsp+78h] [rbp-90h] BYREF
  int v55[2]; // [rsp+88h] [rbp-80h] BYREF
  int v56; // [rsp+90h] [rbp-78h]
  __int64 v57; // [rsp+98h] [rbp-70h] BYREF
  __int64 v58; // [rsp+A0h] [rbp-68h] BYREF
  SIZE_T v59[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 *v60; // [rsp+B8h] [rbp-50h] BYREF
  ULONG *p_Tag; // [rsp+C0h] [rbp-48h]
  unsigned __int16 *v62; // [rsp+C8h] [rbp-40h]
  _OWORD v63[4]; // [rsp+D8h] [rbp-30h] BYREF
  __m128i BackTrace[10]; // [rsp+118h] [rbp+10h] BYREF
  __m128i v65[13]; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned __int16 v69; // [rsp+2A8h] [rbp+1A0h]

  v7 = a2;
  if ( !a3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v8 = 0;
    }
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x51u,
        (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids);
    }
    return 0LL;
  }
  if ( !a4[2] && (*(_DWORD *)(a2 + 184) & 0x10000) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v9 = 0;
    }
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v9,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x52u,
        (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
        a4[1],
        *a4);
    }
    return 0LL;
  }
  v10 = gpLeakTrackingAllocator;
  Tag = 1147695954;
  v57 = 260LL;
  *(_QWORD *)v55 = 120LL;
  v11 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( *(_DWORD *)gpLeakTrackingAllocator )
  {
    if ( v11 != 1 )
    {
      if ( v11 != 2 )
      {
        goto LABEL_118;
      }
      v53 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1147695954, &v53) )
      {
        v60 = &v57;
        p_Tag = &Tag;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                    (__int64)v10,
                                                                                                    (__int64)&v60,
                                                                                                    (SIZE_T *)v55);
        goto LABEL_33;
      }
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  v14,
                                                                                                  0x88uLL,
                                                                                                  'DhsR');
      if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        goto LABEL_118;
      }
      _InterlockedAdd64((volatile signed __int64 *)v10 + 16, 1uLL);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
         + 16 >= 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
               (__int64)v10,
               UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
               v53,
               BackTrace) )
        {
          goto LABEL_36;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                  (__int64)v10,
                  (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                  v53,
                  BackTrace) )
      {
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
        goto LABEL_33;
      }
      _InterlockedAdd64((volatile signed __int64 *)v10 + 17, 1uLL);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      goto LABEL_118;
    }
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x44687352u) )
    {
      goto LABEL_118;
    }
    Pool2 = ExAllocatePool2((POOL_FLAGS)(v57 & 0xFFFFFFFFFFFFFFFDuLL), 0x88uLL, Tag);
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)Pool2;
    if ( !Pool2
      || (_InterlockedAdd64((volatile signed __int64 *)v10 + 14, 1uLL),
          *Pool2 = 1147695954LL,
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(Pool2 + 2),
          Pool2 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v10 + 1),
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
      _InterlockedAdd64((volatile signed __int64 *)v10 + 14, 1uLL);
    }
  }
LABEL_33:
  if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
LABEL_118:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v47 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v47 = 0;
    }
    if ( v47 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_S(
        WPP_GLOBAL_Control->Logger,
        v47,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x53u,
        (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
        *(const wchar_t **)(v7 + 216));
    }
    return 0LL;
  }
LABEL_36:
  v15 = *((_OWORD *)a4 + 1);
  *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 40) = *(_OWORD *)a4;
  v16 = *((_OWORD *)a4 + 2);
  *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 56) = v15;
  v17 = *((_OWORD *)a4 + 3);
  *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 72) = v16;
  *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 88) = v17;
  if ( !(unsigned int)rimIsHidInputDevice(
                        v7,
                        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64) )
  {
    goto LABEL_77;
  }
  v18 = gpLeakTrackingAllocator;
  v62 = (unsigned __int16 *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 44);
  v19 = *(unsigned __int16 *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 44);
  v52[0] = 1886417746;
  v58 = 68LL;
  v20 = 5 * v19;
  v21 = *(_DWORD *)gpLeakTrackingAllocator;
  v22 = 2 * v20;
  v59[0] = v22;
  switch ( v21 )
  {
    case 0:
      v23 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED, v22, 'ppsR');
      if ( v23 )
      {
        _InterlockedAdd64((volatile signed __int64 *)v18 + 14, 1uLL);
      }
      goto LABEL_60;
    case 1:
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x70707352u)
        && v22 + 16 >= v22 )
      {
        v24 = ExAllocatePool2((POOL_FLAGS)(v58 & 0xFFFFFFFFFFFFFFFDuLL), v22 + 16, v52[0]);
        v23 = (__int64)v24;
        if ( !v24
          || (_InterlockedAdd64((volatile signed __int64 *)v18 + 14, 1uLL),
              *v24 = 1886417746LL,
              v23 = (__int64)(v24 + 2),
              v24 == (_QWORD *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *((NSInstrumentation::CPointerHashTable **)v18 + 1),
            0x70707352uLL);
        }
        goto LABEL_60;
      }
      break;
    case 2:
      v54 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1886417746, &v54) )
      {
        v60 = &v58;
        p_Tag = v52;
        v23 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                         (__int64)v18,
                         (__int64)&v60,
                         v59);
        goto LABEL_60;
      }
      v49 = v25;
      if ( v22 < 0x1000 || (v22 & 0xFFF) != 0 )
      {
        v22 += 16LL;
        v49 = 1;
        v59[0] = v22;
      }
      v23 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED, v22, v26);
      if ( v23 )
      {
        _InterlockedAdd64((volatile signed __int64 *)v18 + 16, 1uLL);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v65);
        if ( v49 && (unsigned __int64)(v23 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v18,
                 (unsigned __int64 *)v23,
                 v54,
                 v65) )
          {
            v23 += 16LL;
            goto LABEL_60;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v18,
                    v23,
                    v54,
                    v65) )
        {
          goto LABEL_60;
        }
        _InterlockedAdd64((volatile signed __int64 *)v18 + 17, 1uLL);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v23);
      }
      break;
  }
  v23 = 0LL;
LABEL_60:
  *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 24) = v23;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v27 = 0;
  }
  if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v27,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x54u,
      (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
      v23);
  }
  if ( !*(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 24) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v28 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v28 = 0;
    }
    if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v48) = *v62;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v28,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x55u,
        (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
        v48);
    }
    RIMFreeHidDesc((char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
    return 0LL;
  }
  v7 = a2;
LABEL_77:
  *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 16) = a3;
  *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 104) = *(_QWORD *)a5;
  *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 112) = *(_DWORD *)(a5 + 8);
  v50 = a4[1];
  if ( v50 == 13 )
  {
    v29 = *a4;
    if ( (unsigned __int16)(v29 - 1) <= 1u || (LOWORD(v29) = v29 - 4, (unsigned __int16)v29 <= 1u) )
    {
      EtwTracePointerDeviceArrivalStart(v29);
      v30 = *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 104);
      v56 = *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 112);
      *(_QWORD *)v55 = v30;
      PointerDeviceInfo = RIMVirtCreatePointerDeviceInfo(a1, v7, a3, (__int16 *)a4, (int)v55, a6);
      if ( PointerDeviceInfo >= 0 || *a4 == 5 && PointerDeviceInfo != -1073741808 )
      {
        EtwTracePointerDeviceArrivalStop(v32);
        LOBYTE(v33) = 0;
        goto LABEL_94;
      }
LABEL_102:
      DbgPrintWarning("Ignore (Usage: %x, UsagePage: %x)\n", *a4, a4[1]);
      v45 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v45 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v48) = a4[1];
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v45,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          4u,
          1u,
          0x57u,
          (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
          v48,
          *a4);
      }
      *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 16) = 0LL;
      *(_QWORD *)(v7 + 456) = 0LL;
      RIMFreeHidDesc((char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v46 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v46 = 0;
      }
      if ( v46 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v46,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          4u,
          1u,
          0x58u,
          (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
          0LL);
      }
      return 0LL;
    }
  }
  v34 = *((_OWORD *)a4 + 1);
  v63[0] = *(_OWORD *)a4;
  v35 = *((_OWORD *)a4 + 2);
  v63[1] = v34;
  v36 = *((_OWORD *)a4 + 3);
  v63[2] = v35;
  v63[3] = v36;
  LOBYTE(v37) = RIMIsInteractiveCtrl(v63);
  if ( v37 )
  {
    *(_DWORD *)(v7 + 200) |= 0x100u;
  }
  else
  {
    v69 = *a4;
    if ( !qword_1C028E328
      || (int)qword_1C028E328(v39, v38, v40, v41) < 0
      || !qword_1C028E330
      || (v42 = qword_1C028E330(v50, v69, a5 + 6, 0LL), LOBYTE(v33) = 0, !v42) )
    {
      if ( ((unsigned int)RimDeviceTypeToRimInputType(v7, *(unsigned __int8 *)(v7 + 48)) & *(_DWORD *)(a1 + 84)) != 0
        && (*(_DWORD *)(a1 + 88) == v33 || (*(_DWORD *)(v7 + 184) & 0x10000) != 0) )
      {
        goto LABEL_94;
      }
      goto LABEL_102;
    }
    *(_DWORD *)(v7 + 200) |= 0x200u;
  }
LABEL_94:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v43 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v43 = v33;
  }
  if ( v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v43,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x56u,
      (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
  }
  return UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
}
