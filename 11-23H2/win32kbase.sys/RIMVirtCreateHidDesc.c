/*
 * XREFs of RIMVirtCreateHidDesc
 * Callers:
 *     RIMVirtCreateDev
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     ?DbgPrintWarning@@YAXPEADZZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     fromIV_HIDP_CAPS
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     RIMAllocateAndLinkHidTLCInfo
 *     RIMFreeHidDesc
 *     RIMSearchHidTLCInfo
 *     RIMVirtAllocateHidDesc
 *     Win32FreePool
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_DDq
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 */

char *__fastcall RIMVirtCreateHidDesc(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // si
  char *HidDesc; // r12
  char v8; // dl
  NSInstrumentation::CLeakTrackingAllocator *v9; // rbx
  SIZE_T v10; // rdi
  int v11; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rdi
  _QWORD *Pool2; // rax
  char v14; // r10
  ULONG v15; // r11d
  bool v16; // zf
  char v17; // al
  _OWORD *v18; // rax
  size_t v19; // r8
  const void *v20; // rdx
  char v21; // dl
  char v22; // dl
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rcx
  unsigned __int16 v27; // bx
  unsigned __int16 v28; // si
  __int64 v29; // rax
  char v30; // dl
  WPP_TRACE_CONTROL_BLOCK *v31; // rcx
  char v32; // al
  char v33; // r8
  USHORT v34; // r9
  char v35; // dl
  __int64 v36; // rcx
  char v37; // dl
  __int64 v38; // rax
  __int64 v39; // rbx
  char v40; // dl
  char v41; // dl
  char v42; // dl
  char v43; // dl
  int v45; // [rsp+20h] [rbp-E0h]
  int v46; // [rsp+28h] [rbp-D8h]
  char v47[8]; // [rsp+40h] [rbp-C0h]
  __int64 v48; // [rsp+48h] [rbp-B8h]
  ULONG Tag; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v50; // [rsp+70h] [rbp-90h] BYREF
  ULONG *p_Tag; // [rsp+78h] [rbp-88h]
  unsigned __int64 *v52; // [rsp+80h] [rbp-80h] BYREF
  __int64 v53; // [rsp+88h] [rbp-78h] BYREF
  __m128i BackTrace[10]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v55[64]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v56[4]; // [rsp+170h] [rbp+70h] BYREF
  int v57[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  int v58; // [rsp+1B8h] [rbp+B8h]

  v3 = 0;
  HidDesc = 0LL;
  memset(v56, 0, sizeof(v56));
  if ( (unsigned __int8)(*(_BYTE *)(a2 + 48) - 1) > 1u )
  {
    Tag = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3313);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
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
      4u,
      1u,
      0x59u,
      (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids);
  }
  v9 = gpLeakTrackingAllocator;
  v10 = *(unsigned int *)(a3 + 176);
  Tag = 1886417746;
  v53 = 68LL;
  v11 = *(_DWORD *)gpLeakTrackingAllocator;
  v52 = (unsigned __int64 *)v10;
  if ( v11 )
  {
    if ( v11 != 1 )
    {
      if ( v11 != 2 )
      {
        goto LABEL_141;
      }
      v50 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1886417746, &v50) )
      {
        v50 = (unsigned __int64)&v53;
        p_Tag = &Tag;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                    (__int64)v9,
                                                                                                    (__int64)&v50,
                                                                                                    (SIZE_T *)&v52);
        goto LABEL_30;
      }
      if ( v10 < 0x1000 || (v10 & 0xFFF) != 0 )
      {
        v10 += 16LL;
        v3 = v14;
        v52 = (unsigned __int64 *)v10;
      }
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED,
                                                                                                  v10,
                                                                                                  v15);
      if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        goto LABEL_141;
      }
      _InterlockedAdd64((volatile signed __int64 *)v9 + 16, 1uLL);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( v3
        && (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
         + 16 < 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
               (__int64)v9,
               (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
               v50,
               BackTrace) )
        {
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
          goto LABEL_30;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                  (__int64)v9,
                  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                  v50,
                  BackTrace) )
      {
        goto LABEL_33;
      }
      _InterlockedAdd64((volatile signed __int64 *)v9 + 17, 1uLL);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      goto LABEL_141;
    }
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x70707352u)
      || v10 + 16 < v10 )
    {
      goto LABEL_141;
    }
    Pool2 = ExAllocatePool2((POOL_FLAGS)(v53 & 0xFFFFFFFFFFFFFFFDuLL), v10 + 16, Tag);
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)Pool2;
    if ( !Pool2
      || (_InterlockedAdd64((volatile signed __int64 *)v9 + 14, 1uLL),
          *Pool2 = 1886417746LL,
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(Pool2 + 2),
          Pool2 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v9 + 1),
        0x70707352uLL);
    }
  }
  else
  {
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED,
                                                                                                (unsigned int)v10,
                                                                                                'ppsR');
    if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      _InterlockedAdd64((volatile signed __int64 *)v9 + 14, 1uLL);
    }
  }
LABEL_30:
  if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
LABEL_141:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v43 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v43 = 0;
    }
    if ( v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v43,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x5Au,
        (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids);
    }
    return HidDesc;
  }
LABEL_33:
  v16 = *(_DWORD *)(a3 + 180) == 0;
  LODWORD(v50) = *(_DWORD *)(a3 + 176);
  v17 = *(_BYTE *)(a3 + 184);
  BYTE4(v50) = !v16;
  BYTE5(v50) = v17;
  HIWORD(v50) = *(_WORD *)(a3 + 188);
  LOWORD(p_Tag) = *(_WORD *)(a3 + 192);
  WORD1(p_Tag) = *(_WORD *)(a3 + 196);
  v58 = (int)p_Tag;
  *(_QWORD *)v57 = v50;
  v18 = (_OWORD *)fromIV_HIDP_CAPS((__int64)v55, a3 + 80);
  v19 = *(unsigned int *)(a3 + 176);
  v20 = *(const void **)(a3 + 200);
  v56[0] = *v18;
  v56[1] = v18[1];
  v56[2] = v18[2];
  v56[3] = v18[3];
  memmove((void *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64, v20, v19);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v21 = 0;
  }
  if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v21,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x5Bu,
      (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
      WORD1(v56[0]),
      LOWORD(v56[0]));
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v22 = 0;
  }
  if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v48) = WORD4(v56[0]);
    *(_DWORD *)v47 = WORD2(v56[0]);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v22,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x5Cu,
      (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
      *(_QWORD *)v47,
      v48);
  }
  DbgPrintWarning("Found (Usage: %x, UsagePage: %x)\n", LOWORD(v56[0]), WORD1(v56[0]));
  v26 = *(unsigned int *)(a1 + 88);
  v27 = WORD1(v56[0]);
  v28 = v56[0];
  if ( (_DWORD)v26 )
  {
    v29 = 0LL;
    v24 = *(_QWORD *)(a1 + 96);
    v25 = 1LL;
    while ( *(_DWORD *)(v24 + 4 * v29) != LODWORD(v56[0]) )
    {
      v29 = (unsigned int)(v29 + 1);
      if ( (unsigned int)v29 >= (unsigned int)v26 )
      {
        goto LABEL_52;
      }
    }
    *(_DWORD *)(a2 + 184) |= 0x10000u;
  }
LABEL_52:
  if ( (*(_DWORD *)(a2 + 184) & 0x10000) == 0 && v27 == 1 )
  {
    v25 = v28;
    if ( v28 == 1 || v28 == 2 || v28 == 6 || (v26 = (unsigned int)v28 - 7, v28 == 7) || v28 == 128 )
    {
      v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v48) = v28;
        *(_DWORD *)v47 = 1;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v30,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          4u,
          1u,
          0x5Du,
          (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
          *(_QWORD *)v47,
          v48);
      }
      goto LABEL_111;
    }
LABEL_78:
    if ( v27 == 1 )
    {
      v23 = 14LL;
      if ( v28 == 14 && (*(_DWORD *)(a1 + 84) & 0x10) == 0 )
      {
        v31 = WPP_GLOBAL_Control;
        v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v32 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_111;
        }
        LODWORD(v48) = 14;
        v34 = 97;
        *(_DWORD *)v47 = 1;
LABEL_77:
        WPP_RECORDER_AND_TRACE_SF_DD(
          v31->Logger,
          v32,
          v33,
          gRimLog,
          3u,
          1u,
          v34,
          (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
          *(_QWORD *)v47,
          v48);
LABEL_111:
        Win32FreePool((char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
        return HidDesc;
      }
    }
    goto LABEL_89;
  }
  if ( v27 != 13 )
  {
    goto LABEL_78;
  }
  v23 = 14LL;
  if ( v28 == 14 )
  {
    v31 = WPP_GLOBAL_Control;
    v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v32 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_111;
    }
    LODWORD(v48) = 14;
    v34 = 96;
    *(_DWORD *)v47 = 13;
    goto LABEL_77;
  }
LABEL_89:
  if ( qword_1C028E328
    && (int)qword_1C028E328(v26, v23, v24, v25) >= 0
    && qword_1C028E330
    && (unsigned int)qword_1C028E330(v27, v28, (char *)&v57[1] + 2, 0LL)
    && (*(_DWORD *)(a1 + 84) & 4) == 0 )
  {
    v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v35,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x62u,
        (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids);
    }
    goto LABEL_111;
  }
  HidDesc = (char *)RIMVirtAllocateHidDesc(
                      a1,
                      a2,
                      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                      (unsigned __int16 *)v56,
                      (__int64)v57,
                      a3);
  if ( !HidDesc )
  {
    v37 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v48) = LOWORD(v56[0]);
      *(_DWORD *)v47 = WORD1(v56[0]);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v37,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x63u,
        (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
        *(_QWORD *)v47,
        v48);
    }
    goto LABEL_111;
  }
  v38 = SGDGetUserSessionState(v36);
  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v52, (struct RIMLOCK *)(v38 + 288));
  v39 = (__int64)RIMSearchHidTLCInfo(WORD1(v56[0]), v56[0]);
  if ( v39 )
  {
    v40 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_DDq(
        WPP_GLOBAL_Control->Logger,
        v40,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        WORD1(v56[0]),
        v45,
        v46,
        0x64u,
        (LPGUID)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
        SBYTE2(v56[0]),
        v56[0]);
    }
LABEL_139:
    ++*(_DWORD *)(v39 + 20);
    *(_QWORD *)(a2 + 464) = v39;
    RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v52);
    return HidDesc;
  }
  v39 = RIMAllocateAndLinkHidTLCInfo(WORD1(v56[0]), v56[0]);
  if ( v39 )
  {
    v42 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v42 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v48) = WORD1(v56[0]);
      WPP_RECORDER_AND_TRACE_SF_qDD(
        WPP_GLOBAL_Control->Logger,
        v42,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0x66u,
        (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
        v39,
        v48,
        LOWORD(v56[0]));
    }
    goto LABEL_139;
  }
  v41 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 3u;
  if ( v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v41,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      3u,
      1u,
      0x65u,
      (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
      a1);
  }
  RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v52);
  RIMFreeHidDesc(HidDesc);
  return 0LL;
}
