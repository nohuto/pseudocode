/*
 * XREFs of RIMIDECreateHIDDesc
 * Callers:
 *     RIMCreateHidDesc
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     __security_check_cookie
 *     IsProcessHidRawInputSupported
 *     memmove
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     RIMAllocateAndLinkHidTLCInfo
 *     rimCheckForExplicitRimConflictInProcess
 *     RIMFreeHidDesc
 *     RIMFreePointerDevice
 *     rimHidP_FreeCollectionDescription
 *     rimHidP_GetCaps
 *     RIMIDEAllocateInjectedInfo
 *     RIMIDECreatePointerDeviceInfo
 *     RIMIDEFreeInjectedInfo
 *     rimIsExplicitRimUsagesMatchingUsages
 *     RIMIsInteractiveCtrl
 *     RIMSearchHidTLCInfo
 *     WPP_RECORDER_AND_TRACE_SF_DDq
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 */

__int64 __fastcall RIMIDECreateHIDDesc(__int64 a1, unsigned __int64 a2, _OWORD *a3)
{
  __int128 v3; // xmm0
  __int64 v4; // r14
  __int128 v5; // xmm1
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rdi
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int64 v10; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v11; // rbx
  int v12; // eax
  _QWORD *Pool2; // rax
  int v14; // ebx
  __int128 v15; // xmm0
  NSInstrumentation::CLeakTrackingAllocator *v16; // r15
  char v17; // r12
  SIZE_T v18; // r14
  int v19; // eax
  _QWORD *v20; // rax
  ULONG v21; // r10d
  __int64 v22; // r12
  NSInstrumentation::CLeakTrackingAllocator *v23; // r15
  SIZE_T v24; // r14
  int v25; // eax
  __int64 v26; // r14
  _QWORD *v27; // rax
  char v28; // r10
  ULONG v29; // r11d
  char v30; // di
  __int64 v31; // rax
  __int64 v32; // r10
  char v33; // dl
  __int64 v34; // r9
  char v35; // dl
  char v36; // dl
  int v37; // kr00_4
  __int64 v38; // r12
  __int64 v39; // r15
  unsigned int v40; // eax
  int v41; // eax
  int v42; // eax
  __int16 v43; // r8
  int v44; // ecx
  __int16 v45; // dx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v51; // rdx
  __int64 v53; // rdx
  int v54; // [rsp+20h] [rbp-E0h]
  int v55; // [rsp+28h] [rbp-D8h]
  ULONG Tag; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v57; // [rsp+68h] [rbp-98h] BYREF
  ULONG v58; // [rsp+70h] [rbp-90h] BYREF
  __int64 v59; // [rsp+78h] [rbp-88h]
  __int64 v60; // [rsp+80h] [rbp-80h]
  SIZE_T v61; // [rsp+88h] [rbp-78h] BYREF
  _OWORD *v62; // [rsp+90h] [rbp-70h]
  unsigned __int64 v63; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v64; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v65; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v66; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v67; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v68; // [rsp+C0h] [rbp-40h] BYREF
  SIZE_T v69; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v70; // [rsp+D0h] [rbp-30h] BYREF
  __int64 *v71; // [rsp+E0h] [rbp-20h] BYREF
  ULONG *p_Tag; // [rsp+E8h] [rbp-18h]
  __int128 v73; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v74; // [rsp+100h] [rbp+0h]
  __int128 v75; // [rsp+110h] [rbp+10h]
  void *Src; // [rsp+120h] [rbp+20h]
  __int128 v77; // [rsp+130h] [rbp+30h] BYREF
  __int128 v78; // [rsp+140h] [rbp+40h]
  __int128 v79; // [rsp+150h] [rbp+50h]
  __int128 v80; // [rsp+160h] [rbp+60h]
  __m128i BackTrace[10]; // [rsp+170h] [rbp+70h] BYREF
  __m128i v82[10]; // [rsp+210h] [rbp+110h] BYREF
  __m128i v83[10]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _OWORD v84[4]; // [rsp+350h] [rbp+250h] BYREF
  _OWORD v85[4]; // [rsp+390h] [rbp+290h] BYREF

  v3 = a3[1];
  v4 = 0LL;
  v62 = a3;
  v5 = a3[3];
  v60 = a1;
  v73 = v3;
  v85[0] = v3;
  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 0LL;
  v8 = a3[2];
  v59 = 0LL;
  v85[2] = v5;
  v85[1] = v8;
  v85[3] = a3[4];
  memset(v84, 0, sizeof(v84));
  v9 = *(_OWORD *)(v73 + 16);
  v74 = *(_OWORD *)v73;
  Src = *(void **)(v73 + 32);
  v75 = v9;
  if ( (int)rimHidP_GetCaps((__int64)Src, (__int64)v84) < 0 || !WORD2(v84[0]) || !WORD5(v75) )
  {
    goto LABEL_79;
  }
  v11 = gpLeakTrackingAllocator;
  v66 = 120LL;
  Tag = 1147695954;
  v67 = 260LL;
  v12 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( *(_DWORD *)gpLeakTrackingAllocator )
  {
    if ( v12 == 1 )
    {
      if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x44687352u) )
      {
LABEL_79:
        v14 = 1;
        goto LABEL_80;
      }
      Pool2 = ExAllocatePool2((POOL_FLAGS)(v67 & 0xFFFFFFFFFFFFFFFDuLL), 0x88uLL, Tag);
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
      goto LABEL_19;
    }
    if ( v12 == 2 )
    {
      v63 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1147695954, &v63) )
      {
        v71 = &v67;
        p_Tag = &Tag;
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                    (__int64)v11,
                                                                                                    (__int64)&v71,
                                                                                                    (SIZE_T *)&v66);
        goto LABEL_19;
      }
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                  POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                                  0x88uLL,
                                                                                                  'DhsR');
      if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        _InterlockedAdd64((volatile signed __int64 *)v11 + 16, 1uLL);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
           + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v11,
                 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                 v63,
                 BackTrace) )
          {
            v14 = 0;
            goto LABEL_23;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v11,
                    (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                    v63,
                    BackTrace) )
        {
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
          goto LABEL_19;
        }
        _InterlockedAdd64((volatile signed __int64 *)v11 + 17, 1uLL);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      }
    }
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 0LL;
    goto LABEL_79;
  }
  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                              POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                              0x78uLL,
                                                                                              'DhsR');
  if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
    _InterlockedAdd64((volatile signed __int64 *)v11 + 14, 1uLL);
  }
LABEL_19:
  v14 = 0;
  if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
    goto LABEL_79;
  }
LABEL_23:
  v15 = v84[0];
  v16 = gpLeakTrackingAllocator;
  *(_QWORD *)(a2 + 456) = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
  *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 40) = v15;
  v68 = 260LL;
  v17 = 0;
  *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 56) = v84[1];
  v57 = 1785620818;
  *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 72) = v84[2];
  *(_OWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 88) = v84[3];
  v18 = *(unsigned __int16 *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 44);
  v19 = *(_DWORD *)v16;
  v69 = v18;
  if ( !v19 )
  {
    v4 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned int)v18, 'jniR');
    if ( v4 )
    {
      _InterlockedAdd64((volatile signed __int64 *)v16 + 14, 1uLL);
    }
    goto LABEL_46;
  }
  if ( v19 != 1 )
  {
    if ( v19 == 2 )
    {
      v64 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(v16, 1785620818, &v64) )
      {
        *(_QWORD *)&v73 = &v68;
        *((_QWORD *)&v73 + 1) = &v57;
        v4 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                        (__int64)v16,
                        (__int64)&v73,
                        &v69);
        goto LABEL_46;
      }
      if ( v18 < 0x1000 || (v18 & 0xFFF) != 0 )
      {
        v18 += 16LL;
        v17 = 1;
        v69 = v18;
      }
      v4 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, v18, v21);
      if ( !v4 )
      {
        v4 = 0LL;
        goto LABEL_46;
      }
      _InterlockedAdd64((volatile signed __int64 *)v16 + 16, 1uLL);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v82);
      if ( v17 && (unsigned __int64)(v4 & 0xFFF) + 16 < 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
               (__int64)v16,
               (unsigned __int64 *)v4,
               v64,
               v82) )
        {
          v4 += 16LL;
          goto LABEL_46;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                  (__int64)v16,
                  v4,
                  v64,
                  v82) )
      {
        goto LABEL_46;
      }
      _InterlockedAdd64((volatile signed __int64 *)v16 + 17, 1uLL);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v4);
    }
LABEL_45:
    v4 = 0LL;
    goto LABEL_46;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(v16, 0x6A6E6952u) || v18 + 16 < v18 )
  {
    goto LABEL_45;
  }
  v20 = ExAllocatePool2((POOL_FLAGS)(v68 & 0xFFFFFFFFFFFFFFFDuLL), v18 + 16, v57);
  v4 = (__int64)v20;
  if ( !v20
    || (_InterlockedAdd64((volatile signed __int64 *)v16 + 14, 1uLL),
        *v20 = 1785620818LL,
        v4 = (__int64)(v20 + 2),
        v20 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v16 + 1),
      0x6A6E6952uLL);
  }
LABEL_46:
  *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 24) = v4;
  v22 = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
  if ( !v4 )
  {
    goto LABEL_79;
  }
  v23 = gpLeakTrackingAllocator;
  v24 = WORD5(v75);
  v10 = 260LL;
  v58 = 1785620818;
  v70 = 260LL;
  v25 = *(_DWORD *)gpLeakTrackingAllocator;
  v61 = WORD5(v75);
  if ( !v25 )
  {
    v26 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, WORD5(v75), 'jniR');
    if ( v26 )
    {
      _InterlockedAdd64((volatile signed __int64 *)v23 + 14, 1uLL);
    }
    goto LABEL_50;
  }
  if ( v25 == 1 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x6A6E6952u)
      && v24 + 16 >= v24 )
    {
      v27 = ExAllocatePool2((POOL_FLAGS)(v70 & 0xFFFFFFFFFFFFFFFDuLL), v24 + 16, v58);
      v26 = (__int64)v27;
      if ( !v27
        || (_InterlockedAdd64((volatile signed __int64 *)v23 + 14, 1uLL),
            *v27 = 1785620818LL,
            v26 = (__int64)(v27 + 2),
            v27 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v23 + 1),
          0x6A6E6952uLL);
      }
    }
    else
    {
      v26 = 0LL;
    }
    goto LABEL_50;
  }
  if ( v25 != 2 )
  {
LABEL_73:
    v26 = 0LL;
    goto LABEL_74;
  }
  v65 = 0LL;
  if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1785620818, &v65) )
  {
    v71 = &v70;
    p_Tag = &v58;
    v26 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                     (__int64)v23,
                     (__int64)&v71,
                     &v61);
    goto LABEL_74;
  }
  v30 = v28;
  if ( v24 < 0x1000 || (v24 & 0xFFF) != 0 )
  {
    v24 += 16LL;
    v30 = 1;
    v61 = v24;
  }
  v26 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, v24, v29);
  if ( !v26 )
  {
LABEL_72:
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = v22;
    goto LABEL_73;
  }
  _InterlockedAdd64((volatile signed __int64 *)v23 + 16, 1uLL);
  NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v83);
  if ( !v30 || (unsigned __int64)(v26 & 0xFFF) + 16 >= 0x1000 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>((__int64)v23, v26, v65, v83) )
    {
      goto LABEL_50;
    }
    goto LABEL_71;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
          (__int64)v23,
          (unsigned __int64 *)v26,
          v65,
          v83) )
  {
LABEL_71:
    _InterlockedAdd64((volatile signed __int64 *)v23 + 17, 1uLL);
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v26);
    goto LABEL_72;
  }
  v26 += 16LL;
LABEL_50:
  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = v22;
LABEL_74:
  *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 16) = v26;
  if ( !v26 )
  {
    v14 = 1;
  }
  v4 = 0LL;
LABEL_80:
  v31 = SGDGetUserSessionState(v10);
  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v66, (struct RIMLOCK *)(v31 + 288));
  if ( v14 )
  {
    goto LABEL_120;
  }
  memmove(
    *(void **)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 16),
    Src,
    WORD5(v75));
  *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 108) = 0;
  *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 104) = WORD5(v75);
  *(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 112) = 0x10000;
  v59 = (__int64)RIMSearchHidTLCInfo(WORD1(v84[0]), v84[0]);
  v32 = v59;
  if ( !v59 )
  {
    v59 = RIMAllocateAndLinkHidTLCInfo(WORD1(v84[0]), v84[0]);
    v34 = v59;
    if ( !v59 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v35 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v35 = 0;
      }
      if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v35,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0xDu,
          (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids,
          v60);
        v34 = v59;
      }
      v14 = 1;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v4 = 0LL;
      v36 = 0;
    }
    else
    {
      v36 = 1;
      v4 = 0LL;
    }
    if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qDD(
        WPP_GLOBAL_Control->Logger,
        v36,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0xEu,
        (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids,
        v34,
        WORD1(v84[0]),
        LOWORD(v84[0]));
    }
    if ( !v14 )
    {
      goto LABEL_108;
    }
LABEL_120:
    v39 = v60;
    v38 = (__int64)v62;
    goto LABEL_115;
  }
  v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( !v33 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    goto LABEL_109;
  }
  WPP_RECORDER_AND_TRACE_SF_DDq(
    WPP_GLOBAL_Control->Logger,
    v33,
    WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
    (int)WPP_GLOBAL_Control,
    v54,
    v55,
    0xCu,
    (LPGUID)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids,
    SBYTE2(v84[0]),
    v84[0]);
LABEL_108:
  v32 = v59;
LABEL_109:
  ++*(_DWORD *)(v32 + 20);
  v37 = v84[0];
  *(_QWORD *)(a2 + 464) = v32;
  if ( HIWORD(v37) == 13 && ((unsigned __int16)(v37 - 1) <= 1u || (unsigned __int16)(v37 - 4) <= 1u) )
  {
    v38 = (__int64)v62;
    v39 = v60;
    v77 = v74;
    *(_QWORD *)&v79 = Src;
    v78 = v75;
    if ( !(unsigned int)RIMIDECreatePointerDeviceInfo(
                          v60,
                          a2,
                          (__int64)v62,
                          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                          (__int64)&v77) )
    {
      v14 = 1;
    }
  }
  else
  {
    v77 = v84[0];
    v78 = v84[1];
    v79 = v84[2];
    v80 = v84[3];
    LOBYTE(v41) = RIMIsInteractiveCtrl(&v77);
    v39 = v60;
    v38 = (__int64)v62;
    if ( v41 )
    {
      *(_DWORD *)(a2 + 200) |= 0x100u;
    }
  }
  v4 = 0LL;
LABEL_115:
  RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded((unsigned __int64 **)&v66);
  if ( v14 )
  {
    goto LABEL_130;
  }
  if ( (unsigned int)rimIsExplicitRimUsagesMatchingUsages(v39, SWORD1(v84[0]), v84[0]) )
  {
    v40 = *(_DWORD *)(a2 + 184) & 0xFFFCFFFF | 0x10000;
    *(_DWORD *)(a2 + 200) |= 0x40u;
    *(_DWORD *)(a2 + 184) = v40;
  }
  else if ( *(_DWORD *)(v39 + 1056) != (_DWORD)v4 )
  {
    v42 = IsProcessHidRawInputSupported();
    v43 = v84[0];
    v44 = v4;
    if ( v42 >= 0 )
    {
      v44 = 0x20000;
    }
    v45 = WORD1(v84[0]);
    *(_DWORD *)(a2 + 184) = v44 | *(_DWORD *)(a2 + 184) & 0xFFFDFFFF;
    if ( (unsigned int)rimCheckForExplicitRimConflictInProcess(*(_QWORD *)(v39 + 32), v45, v43) )
    {
      goto LABEL_126;
    }
  }
  v46 = RIMIDEAllocateInjectedInfo(v38);
  *(_QWORD *)(a2 + 384) = v46;
  if ( !v46 )
  {
LABEL_126:
    v14 = 1;
    goto LABEL_130;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v48, v47, v49);
  v51 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v51 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  *(_DWORD *)(v51 + 824) |= 0x200000u;
  *(_QWORD *)(*(_QWORD *)(a2 + 384) + 88LL) = v51;
LABEL_130:
  rimHidP_FreeCollectionDescription((__int64)v85);
  *(_QWORD *)&v85[0] = v4;
  if ( !v14 )
  {
    return UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
  }
  if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
    RIMFreeHidDesc((char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
  }
  v53 = *(_QWORD *)(a2 + 472);
  if ( v53 )
  {
    RIMFreePointerDevice(v39, v53);
    *(_QWORD *)(a2 + 472) = v4;
  }
  RIMIDEFreeInjectedInfo(a2);
  return 0LL;
}
