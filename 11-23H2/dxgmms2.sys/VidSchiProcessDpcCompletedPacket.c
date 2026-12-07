/*
 * XREFs of VidSchiProcessDpcCompletedPacket
 * Callers:
 *     VidSchiProcessDpcDmaPacket
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?ProcessHwQueues@HwQueueStagingList@@QEAAXXZ
 *     ?ReleaseBuffer@VIDMM_DMA_POOL@@QEAAXPEAU_VIDMM_DMA_BUFFER@@E@Z
 *     ?RemoveDMAReferences@VIDMM_GLOBAL@@SAXPEAUVIDMM_ALLOC@@J@Z
 *     ?VidSchiAllowToDebugPageFault@@YAXPEAU_VIDSCH_DMA_PACKET@@@Z
 *     ?VidSchiFlushGpuWorkEntries@@YAXPEAU_VIDSCH_CONTEXT@@@Z
 *     ?VidSchiFreeHistoryBufferStorage@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 *     ?VidSchiProcessHistoryBuffer@@YAXPEAU_VIDSCH_DMA_PACKET@@PEAU_VIDSCH_HISTORY_BUFFER_DATA@@@Z
 *     ?VidSchiQueueDeferredVisibilityWorkItem@@YAXPEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_GLOBAL@@@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0ppxx_EtwWriteTransfer
 *     McTemplateK0pqxq_EtwWriteTransfer
 *     memset
 *     VidSchiCheckPendingDeviceCommand
 *     VidSchiCheckYieldExitCondition
 *     VidSchiCompleteRewindPacket
 *     VidSchiDecrementContextReference
 *     VidSchiMarkDeviceAsError
 *     VidSchiMonitorRefreshPeriodFromNode
 *     VidSchiProfilePerformanceTick
 *     VidSchiStartNodeYield
 *     VidSchiUnwaitMonitoredFences
 *     VidSchiUpdateContextStatus
 *     VidSchUnwaitFlipQueue
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchiProcessDpcCompletedPacket(struct _VIDSCH_DMA_PACKET *a1)
{
  signed __int64 v1; // rsi
  signed __int64 v3; // rdi
  int v4; // eax
  __int64 v5; // r15
  int v6; // r14d
  LARGE_INTEGER *v7; // r13
  LARGE_INTEGER PerformanceCounter; // r14
  bool v9; // zf
  __int64 v10; // r14
  __int64 v11; // rcx
  LARGE_INTEGER v12; // r9
  __int64 v13; // r12
  unsigned __int64 *v14; // r14
  unsigned __int64 v15; // r8
  __int64 v16; // rcx
  int v17; // eax
  struct _VIDSCH_CONTEXT *v18; // rcx
  __int64 v19; // rax
  signed __int64 v20; // rcx
  __int64 v21; // r14
  _QWORD *v22; // r9
  __int64 v23; // rcx
  __int64 v24; // r13
  unsigned __int64 v25; // rax
  __int64 v26; // r14
  __int64 v27; // r14
  __int64 v28; // rax
  __int64 v29; // r14
  __int64 v30; // rdx
  char v31; // r13
  __int64 v32; // r14
  unsigned int v33; // r10d
  unsigned int v34; // r14d
  _KEVENT **v35; // r12
  KSPIN_LOCK *v36; // r14
  _KEVENT *v37; // r12
  _KEVENT *v38; // r12
  _KEVENT *v39; // rcx
  _KEVENT *v40; // rdi
  KIRQL v41; // si
  _KEVENT *v42; // r14
  __int64 v43; // rdx
  __int64 v44; // r8
  struct _VIDSCH_QUEUE_PACKET *v45; // rax
  unsigned int v46; // edi
  __int64 v47; // rax
  __int64 v48; // rcx
  LARGE_INTEGER *v49; // rax
  __int64 v50; // r13
  __int64 i; // r12
  __int64 v52; // r13
  __int64 v53; // rax
  char v54; // r8
  __int64 v55; // r12
  __int64 v56; // r13
  LARGE_INTEGER v57; // r8
  unsigned __int128 v58; // rax
  unsigned __int64 v59; // r14
  int v60; // edx
  unsigned __int64 *v61; // rax
  __int64 v62; // rcx
  int v63; // eax
  int v64; // ecx
  int v65; // r11d
  unsigned __int128 v66; // rax
  unsigned __int64 v67; // rdx
  unsigned __int128 v68; // rtt
  unsigned __int64 v69; // r10
  int v70; // eax
  __int64 v71; // r8
  signed __int64 v72; // r9
  int refreshed; // eax
  __int64 v74; // rcx
  __int64 v75; // r9
  struct VIDMM_ALLOC *v76; // rcx
  __int64 v77; // rcx
  unsigned int j; // r12d
  __m128i **v79; // rdx
  PVOID v80; // rax
  LARGE_INTEGER *v81; // rax
  int v82; // eax
  _BYTE *v83; // r8
  __int64 v84; // rdx
  _BYTE *v85; // rcx
  __int64 v86; // rdx
  __int64 v87; // r11
  char v88; // al
  _BYTE *v89; // rax
  _BYTE *v90; // r9
  __int64 v91; // rdx
  _BYTE *v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // r11
  char v95; // al
  _BYTE *v96; // rax
  _KEVENT *v97; // r14
  int Flink; // ecx
  _KEVENT *v99; // r14
  int v100; // ecx
  _KEVENT *v101; // r14
  int v102; // ecx
  int v103; // ecx
  __int64 v104; // [rsp+20h] [rbp-E0h]
  __int64 v105; // [rsp+30h] [rbp-D0h]
  _QWORD *v106; // [rsp+50h] [rbp-B0h]
  LARGE_INTEGER v107; // [rsp+58h] [rbp-A8h]
  __int64 v108; // [rsp+58h] [rbp-A8h]
  LARGE_INTEGER v109; // [rsp+60h] [rbp-A0h]
  LARGE_INTEGER v110; // [rsp+68h] [rbp-98h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+70h] [rbp-90h] BYREF
  LARGE_INTEGER *v112; // [rsp+78h] [rbp-88h]
  _QWORD v113[2]; // [rsp+80h] [rbp-80h] BYREF
  char v114; // [rsp+90h] [rbp-70h]
  __int64 v115; // [rsp+98h] [rbp-68h]
  __int64 v116; // [rsp+A0h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v118; // [rsp+C0h] [rbp-40h] BYREF
  _KLOCK_QUEUE_HANDLE v119; // [rsp+D8h] [rbp-28h] BYREF
  _KLOCK_QUEUE_HANDLE v120; // [rsp+F0h] [rbp-10h] BYREF
  _KLOCK_QUEUE_HANDLE v121; // [rsp+108h] [rbp+8h] BYREF
  __int128 v122; // [rsp+120h] [rbp+20h]
  __int64 v123; // [rsp+130h] [rbp+30h]
  char v124; // [rsp+190h] [rbp+90h] BYREF
  char v125; // [rsp+198h] [rbp+98h]
  int v126; // [rsp+1A0h] [rbp+A0h]
  int v127; // [rsp+1A8h] [rbp+A8h]

  v1 = *((_QWORD *)a1 + 6);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v125 = 0;
  v3 = *(_QWORD *)(v1 + 96);
  v106 = *(_QWORD **)(v1 + 104);
  v4 = *((_DWORD *)a1 + 18);
  LOBYTE(v126) = 0;
  v5 = *(_QWORD *)(v3 + 24);
  if ( v4 == 18 )
  {
    v127 = 9;
    v6 = 15;
    VidSchiAllowToDebugPageFault(a1);
  }
  else
  {
    v127 = 0;
    v6 = 13;
  }
  *((_QWORD *)a1 + 10) = SharedUserData.TickCountQuad;
  *((_DWORD *)a1 + 18) = v6;
  if ( *((_QWORD *)a1 + 7) )
  {
    *(_QWORD *)(*((_QWORD *)a1 + 7) + 56LL) = SharedUserData.TickCountQuad;
    *(_DWORD *)(*((_QWORD *)a1 + 7) + 52LL) = v6;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 1728), &LockHandle);
  v114 = 0;
  v113[1] = v113;
  PerformanceFrequency.QuadPart = 0LL;
  v113[0] = v113;
  v109 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v112 = (LARGE_INTEGER *)(*(_QWORD *)(v3 + 184) + 112LL * *(unsigned int *)(v3 + 196));
  v7 = v112;
  PerformanceCounter = v109;
  memset(v112, 0, 0x70uLL);
  *(_DWORD *)(v3 + 196) = (*(_DWORD *)(v3 + 196) + 1) & (*(_DWORD *)(v3 + 192) - 1);
  if ( !v109.QuadPart )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  v9 = bTracingEnabled == 0;
  v7[1] = PerformanceCounter;
  v7->LowPart = 4;
  if ( !v9
    && (byte_1C0076A44 & 2) != 0
    && *(_BYTE *)(((__int64 (*)(void))DxgCoreInterface[3])() + 305288)
    && !_InterlockedCompareExchange((volatile signed __int32 *)(v3 + 2944), 1, 0) )
  {
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v3 + 2912), NormalWorkQueue);
  }
  v10 = *(unsigned int *)(v3 + 1560);
  v11 = v3 + 8 * v10;
  if ( v1 != _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 1568), 0LL, v1) )
  {
    WdLogSingleEntry2(1LL, v5, (__int64)v106);
    ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD *, _QWORD, _QWORD, _QWORD))DxgCoreInterface[86])(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Context running queue is inconsistant",
      v5,
      v106,
      0LL,
      0LL,
      0LL);
  }
  *(_QWORD *)(v3 + 224) = v1;
  *(_DWORD *)(v3 + 1560) = ((_BYTE)v10 + 1) & 0xF;
  if ( (*((_DWORD *)a1 + 23) & 0x200) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 812));
  }
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 728));
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 2888));
  v12 = PerformanceFrequency;
  v107 = PerformanceFrequency;
  v13 = gulPriorityToYieldPriorityBand[*(unsigned int *)(v1 + 404)];
  if ( (_DWORD)v13 )
  {
    v14 = (unsigned __int64 *)(v3 + 1968 + 8 * v13);
    do
    {
      if ( *(v14 - 8) )
      {
        v15 = v109.QuadPart + *v14 - *(v14 - 4);
        *(v14 - 4) = 0LL;
        *v14 = v15;
        if ( (byte_1C0076A41 & 1) != 0 )
        {
          v65 = *(unsigned __int16 *)(v3 + 4);
          v66 = v15 * (unsigned __int128)0x989680uLL;
          v115 = *((_QWORD *)&v66 + 1);
          if ( is_mul_ok(v15, 0x989680uLL) )
          {
            v68 = v66;
            v67 = v66 % (unsigned __int64)v12.QuadPart;
            v69 = v68 / (unsigned __int64)v12.QuadPart;
          }
          else
          {
            v67 = v15 % v12.QuadPart;
            v11 = 10000000 * (v15 / v12.QuadPart);
            v69 = v11 + 10000000 * (v15 % v12.QuadPart) / v12.QuadPart;
          }
          LODWORD(v105) = v65;
          LODWORD(v104) = v13;
          McTemplateK0pqxq_EtwWriteTransfer(v11, v67, v15, *(_QWORD *)(*(_QWORD *)(v3 + 24) + 16LL), v104, v69, v105);
          v12 = v107;
        }
      }
      --v14;
      LODWORD(v13) = v13 - 1;
    }
    while ( (_DWORD)v13 );
    v7 = v112;
  }
  v16 = *(_QWORD *)(v3 + 8LL * *(unsigned int *)(v3 + 1560) + 1568);
  if ( v16 )
  {
    v47 = *(unsigned int *)(v16 + 404);
    v48 = gulPriorityToYieldPriorityBand[v47];
    if ( gulPriorityToYieldPriorityBand[v47] )
    {
      v49 = (LARGE_INTEGER *)(v3 + 1936 + 8 * v48);
      do
      {
        if ( v49[-4].QuadPart )
        {
          *v49 = v109;
        }
        --v49;
        --v48;
      }
      while ( v48 );
    }
  }
  if ( *(int *)(v3 + 2872) > 0 )
  {
    RtlSetBitEx((PRTL_BITMAP_EX)(v5 + 488), *(unsigned __int16 *)(v3 + 4));
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 788), 0xFFFFFFFF) == 1 )
  {
    *(_DWORD *)(v1 + 184) &= ~2u;
    if ( (*(_DWORD *)(v1 + 184) & 8) != 0 )
    {
      *(_DWORD *)(v1 + 184) &= ~8u;
      v63 = VidSchiCompleteRewindPacket(v1, 1);
      v64 = (unsigned __int8)v126;
      if ( v63 )
      {
        v64 = 1;
      }
      v126 = v64;
    }
    if ( v106 == *(_QWORD **)(v5 + 240) )
    {
      VidSchiUpdateContextStatus(v1, 0LL, 12077LL);
    }
    else
    {
      v123 = 0LL;
      v17 = *(_DWORD *)(v1 + 184);
      v122 = 0LL;
      if ( (v17 & 2) == 0 )
      {
        v18 = *(struct _VIDSCH_CONTEXT **)(v1 + 496);
        if ( v18 )
        {
          VidSchiDecrementContextReference(v18, 1);
        }
        *(_QWORD *)(v1 + 496) = 0LL;
      }
    }
    --*(_DWORD *)(v3 + 4LL * *(unsigned int *)(v1 + 404) + 1776);
    v19 = *(unsigned int *)(v1 + 404);
    if ( !*(_DWORD *)(v3 + 4 * v19 + 1776) )
    {
      *(_DWORD *)(v3 + 1772) &= ~(1 << v19);
    }
    if ( *(_QWORD *)(v1 + 504) )
    {
      v55 = *(_QWORD *)(v1 + 104);
      v56 = *(_QWORD *)(*(_QWORD *)(v1 + 96) + 24LL);
      v108 = *(_QWORD *)(v55 + 40);
      v110.QuadPart = 0LL;
      v57 = (LARGE_INTEGER)(*(_QWORD *)&KeQueryPerformanceCounter(&v110) - *(_QWORD *)(v1 + 504));
      v58 = (unsigned __int64)v57.QuadPart * (unsigned __int128)0x989680uLL;
      v116 = *((_QWORD *)&v58 + 1);
      if ( is_mul_ok(v57.QuadPart, 0x989680uLL) )
      {
        v59 = v58 / (unsigned __int64)v110.QuadPart;
      }
      else
      {
        v59 = 10000000 * (v57.QuadPart / (unsigned __int64)v110.QuadPart)
            + 10000000 * (v57.QuadPart % (unsigned __int64)v110.QuadPart) / v110.QuadPart;
      }
      v60 = 8;
      v61 = (unsigned __int64 *)(v56 + 2856);
      v62 = 8LL;
      while ( v59 <= *v61 )
      {
        --v60;
        --v61;
        if ( --v62 < 0 )
        {
          goto LABEL_103;
        }
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v108 + 8LL * v60 + 2680));
LABEL_103:
      if ( v59 >= *(_QWORD *)(v56 + 2784) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v108 + 2672));
        if ( v59 >= *(_QWORD *)(v56 + 2768) && !*(_BYTE *)(*(_QWORD *)(v55 + 40) + 2632LL) )
        {
          v70 = *(_DWORD *)(v55 + 48);
          if ( (v70 & 8) == 0
            && (v70 & 1) == 0
            && !*(_DWORD *)(v56 + 3012)
            && !*(_BYTE *)(v55 + 204)
            && !_InterlockedCompareExchange((volatile signed __int32 *)(v55 + 200), 0, 0)
            && (*(_DWORD *)(v56 + 2536) & 0x200) != 0 )
          {
            KeSetTimer((PKTIMER)(v1 + 512), (LARGE_INTEGER)-*(_QWORD *)(v56 + 2776), (PKDPC)(v1 + 576));
            VidSchiUpdateContextStatus(v1, 7LL, 28534LL);
            if ( bTracingEnabled )
            {
              v72 = *(_QWORD *)(v1 + 56);
              if ( !v72 || (*(_DWORD *)(v1 + 112) & 0x40) != 0 )
              {
                v72 = v1;
              }
              if ( (byte_1C0076A41 & 1) != 0 )
              {
                McTemplateK0ppxx_EtwWriteTransfer(
                  *(_QWORD *)(v56 + 2776),
                  &EventDelayContextScheduling,
                  v71,
                  v72,
                  *(_QWORD *)(v108 + 2640),
                  v59,
                  *(_QWORD *)(v56 + 2776));
              }
            }
          }
        }
      }
      v7 = v112;
      *(_QWORD *)(v1 + 504) = 0LL;
    }
  }
  if ( *(_BYTE *)(v3 + 2024) )
  {
    if ( *(_QWORD *)(v3 + 2000) )
    {
      v124 = 0;
      VidSchiCheckYieldExitCondition(v3, v109.QuadPart, &v124);
      if ( !v124 )
      {
        goto LABEL_33;
      }
    }
    else
    {
      if ( ((-1 << (*(_BYTE *)(v5 + 200) + 1)) & *(_DWORD *)(v3 + 1772)) != 0 )
      {
        goto LABEL_33;
      }
      refreshed = VidSchiMonitorRefreshPeriodFromNode(v3);
      VidSchiStartNodeYield(v3, v109.QuadPart, PerformanceFrequency.QuadPart, refreshed);
    }
    LOBYTE(v126) = 1;
  }
LABEL_33:
  v7[2] = *(LARGE_INTEGER *)((char *)a1 + 104);
  if ( (*(_DWORD *)(*(_QWORD *)(v5 + 16) + 436LL) & 0x200) != 0
    && *(_DWORD *)(v3 + 480)
    && *((_QWORD *)a1 + 13) != *(_QWORD *)(v3 + 472) )
  {
    *(_DWORD *)(v3 + 480) = 0;
  }
  _m_prefetchw((const void *)(v3 + 96));
  do
  {
    v20 = *((_QWORD *)a1 + 13);
  }
  while ( _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 96), v20, *(_QWORD *)(v3 + 96)) != v20 );
  v21 = *((_QWORD *)a1 + 7);
  if ( v21 )
  {
    v7[3] = *(LARGE_INTEGER *)(v21 + 112);
    v22 = *(_QWORD **)(v21 + 88);
    v23 = v22[13];
    v24 = *(_QWORD *)(v22[12] + 24LL);
    v25 = v22[20];
    if ( v25 && *(_QWORD *)(v21 + 112) <= v25 )
    {
      if ( !*(_BYTE *)(v23 + 204)
        && !_InterlockedCompareExchange((volatile signed __int32 *)(v23 + 200), 0, 0)
        && (*(_BYTE *)(v24 + 3036) & 1) == 0 )
      {
        v74 = v22[20];
        v75 = *(_QWORD *)(v21 + 112);
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 281LL, 1792LL, v75, v74, 0LL);
        __debugbreak();
      }
      WdLogSingleEntry1(4LL, *(_QWORD *)(v21 + 112));
    }
    else
    {
      if ( *(_BYTE *)(v23 + 204)
        || _InterlockedCompareExchange((volatile signed __int32 *)(v23 + 200), 0, 0)
        || (*(_BYTE *)(v24 + 3036) & 1) != 0 )
      {
        WdLogSingleEntry2(4LL, v21, *(_QWORD *)(v21 + 112));
      }
      else
      {
        WdLogSingleEntry3(4LL, v21, *(_QWORD *)(v21 + 112), v22[20]);
      }
      *(_QWORD *)(*(_QWORD *)(v21 + 88) + 160LL) = *(_QWORD *)(v21 + 112);
      v20 = *(_QWORD *)(*(_QWORD *)(v21 + 88) + 104LL);
      if ( *(_DWORD *)(v20 + 1576) )
      {
        VidSchUnwaitFlipQueue(v113, v24);
      }
    }
    *((_DWORD *)a1 + 23) |= 0x80u;
    v125 = 1;
  }
  v26 = *((_QWORD *)a1 + 8);
  if ( (*((_DWORD *)a1 + 23) & 2) != 0 )
  {
    v50 = *(_QWORD *)(v26 + 104);
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v20) + 24) = v26;
    }
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v26 + 144); i = (unsigned int)(i + 1) )
    {
      v76 = *(struct VIDMM_ALLOC **)(v50 + 8 * i);
      if ( v76 )
      {
        VIDMM_GLOBAL::RemoveDMAReferences(v76, 1);
      }
    }
    v52 = *(_QWORD *)(v26 + 64);
    if ( v52 )
    {
      if ( *(int *)(v52 + 172) < 1 )
      {
        v77 = *(int *)(v52 + 172);
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 41LL, v52, v77, 0LL);
      }
      _InterlockedExchangeAdd((volatile signed __int32 *)(v52 + 172), 0xFFFFFFFF);
    }
    ++*(_DWORD *)(v26 + 20);
  }
  if ( (*((_DWORD *)a1 + 23) & 1) != 0 )
  {
    v53 = *((_QWORD *)a1 + 7);
    v54 = v53 && *(_DWORD *)(v53 + 48) == 8;
    VIDMM_DMA_POOL::ReleaseBuffer(*(VIDMM_DMA_POOL **)(v26 + 136), (struct _VIDMM_DMA_BUFFER *)v26, v54);
  }
  v27 = *((_QWORD *)a1 + 7);
  if ( v27 )
  {
    v28 = *(_QWORD *)(v27 + 264);
    if ( v28 )
    {
      for ( j = 0; j < *(_DWORD *)(v27 + 624); ++j )
      {
        v79 = (__m128i **)(v28 + 16LL * j);
        if ( *v79 )
        {
          VidSchiProcessHistoryBuffer(a1, v79);
          v28 = *(_QWORD *)(v27 + 264);
        }
      }
      VidSchiFreeHistoryBufferStorage((struct _VIDSCH_QUEUE_PACKET *)v27);
    }
  }
  v29 = (__int64)v106;
  VidSchiUnwaitMonitoredFences(v113, v106[4], 0LL);
  VidSchiCheckPendingDeviceCommand(v106);
  v31 = v126;
  if ( _bittest64(*(const signed __int64 **)(v5 + 448), *(unsigned __int16 *)(v3 + 4)) )
  {
    v31 = 1;
  }
  if ( bTracingEnabled )
  {
    v32 = *((_QWORD *)a1 + 6);
    if ( *(_DWORD *)(v32 + 984) >= 0x80u )
    {
      VidSchiFlushGpuWorkEntries(*((struct _VIDSCH_CONTEXT **)a1 + 6), v30, 1LL);
    }
    if ( *(_QWORD *)(v32 + 992)
      || (v80 = operator new[](0x400uLL, 0x61616956u, POOL_FLAG_NON_PAGED), (*(_QWORD *)(v32 + 992) = v80) != 0LL) )
    {
      *(_QWORD *)(*(_QWORD *)(v32 + 992) + 8LL * (unsigned int)(*(_DWORD *)(v32 + 984))++) = KeQueryPerformanceCounter(0LL).QuadPart | 0x8000000000000000uLL;
      v29 = (__int64)v106;
    }
    else
    {
      WdLogSingleEntry0(1LL);
      ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[86])(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to allocate GpuWorkRecords for long haul logging",
        458LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v29 = (__int64)v106;
    }
  }
  v33 = v127;
  if ( v127 )
  {
    v81 = v112;
    LOBYTE(v112[4].LowPart) = 1;
    *(_OWORD *)&v81[5].LowPart = *(_OWORD *)(v29 + 208);
    *(_OWORD *)&v81[7].LowPart = *(_OWORD *)(v29 + 224);
    v82 = *(_DWORD *)(v29 + 224);
    if ( (v82 & 4) != 0 )
    {
      if ( !*(_DWORD *)(v3 + 2032) )
      {
        v83 = (_BYTE *)(v5 + 3037);
        v84 = *(_QWORD *)(*(_QWORD *)(v29 + 40) + 2648LL);
        if ( !v84 )
        {
          goto LABEL_167;
        }
        v85 = (_BYTE *)(v5 + 3037);
        v86 = v84 - (_QWORD)v83;
        v87 = 15LL;
        do
        {
          if ( v87 == -2147483631 )
          {
            break;
          }
          v88 = v85[v86];
          if ( !v88 )
          {
            break;
          }
          *v85++ = v88;
          --v87;
        }
        while ( v87 );
        v89 = v85 - 1;
        if ( v87 )
        {
          v89 = v85;
        }
        *v89 = 0;
        if ( !v87 )
        {
LABEL_167:
          *v83 = 0;
        }
        *(_DWORD *)(v3 + 2032) = 1;
      }
    }
    else if ( (v82 & 8) != 0 && !*(_DWORD *)(v3 + 2028) )
    {
      v90 = (_BYTE *)(v3 + 2036);
      v91 = *(_QWORD *)(*(_QWORD *)(v29 + 40) + 2648LL);
      if ( !v91 )
      {
        goto LABEL_179;
      }
      v92 = (_BYTE *)(v3 + 2036);
      v93 = v91 - (_QWORD)v90;
      v94 = 15LL;
      do
      {
        if ( v94 == -2147483631 )
        {
          break;
        }
        v95 = v92[v93];
        if ( !v95 )
        {
          break;
        }
        *v92++ = v95;
        --v94;
      }
      while ( v94 );
      v96 = v92 - 1;
      if ( v94 )
      {
        v96 = v92;
      }
      *v96 = 0;
      if ( !v94 )
      {
LABEL_179:
        *v90 = 0;
      }
      *(_DWORD *)(v3 + 2028) = 1;
    }
    VidSchiMarkDeviceAsError((struct HwQueueStagingList *)v113, v29, v33, 0LL);
    v34 = 13;
  }
  else
  {
    v34 = 9;
  }
  HwQueueStagingList::ProcessHwQueues((HwQueueStagingList *)v113);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  VidSchiProfilePerformanceTick(v34, v5, v3, 0LL, 0LL, 0LL, (__int64)a1, 0LL);
  v35 = (_KEVENT **)(v1 + 376);
  memset(&v118, 0, sizeof(v118));
  v36 = (KSPIN_LOCK *)(v5 + 1744);
  LOBYTE(v126) = KfRaiseIrql(2u);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 1744), &v118);
  if ( *v35 != (_KEVENT *)v35 )
  {
    v97 = *v35;
    while ( 1 )
    {
      if ( LODWORD(v97->Header.WaitListHead.Blink) == 4 )
      {
        if ( *(_DWORD *)(*(_QWORD *)&v97[1].Header.Lock + 4LL * LODWORD(v97[1].Header.WaitListHead.Blink) + 1444) >= *(_DWORD *)(*(_QWORD *)&v97[1].Header.Lock + 244LL) )
        {
          goto LABEL_190;
        }
      }
      else if ( ((__int64)v97[1].Header.WaitListHead.Flink & 0x10) != 0 )
      {
        Flink = (int)v97[1].Header.WaitListHead.Blink->Flink;
        HIDWORD(v97[5].Header.WaitListHead.Blink) = Flink;
        if ( Flink )
        {
          goto LABEL_190;
        }
      }
      ++v97[5].Header.Lock;
      KeSetEvent(v97 + 4, 0, 0);
LABEL_190:
      v97 = *(_KEVENT **)&v97->Header.Lock;
      if ( v97 == (_KEVENT *)v35 )
      {
        v36 = (KSPIN_LOCK *)(v5 + 1744);
        break;
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v118);
  KeLowerIrql(v126);
  v37 = (_KEVENT *)(v3 + 408);
  memset(&v119, 0, sizeof(v119));
  LOBYTE(v126) = KfRaiseIrql(2u);
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v36, &v119);
  if ( *(_KEVENT **)&v37->Header.Lock == v37 )
  {
    goto LABEL_61;
  }
  v99 = *(_KEVENT **)&v37->Header.Lock;
  do
  {
    if ( LODWORD(v99->Header.WaitListHead.Blink) == 4 )
    {
      if ( *(_DWORD *)(*(_QWORD *)&v99[1].Header.Lock + 4LL * LODWORD(v99[1].Header.WaitListHead.Blink) + 1444) < *(_DWORD *)(*(_QWORD *)&v99[1].Header.Lock + 244LL) )
      {
        goto LABEL_199;
      }
    }
    else if ( ((__int64)v99[1].Header.WaitListHead.Flink & 0x10) == 0
           || (v100 = (int)v99[1].Header.WaitListHead.Blink->Flink,
               (HIDWORD(v99[5].Header.WaitListHead.Blink) = v100) == 0) )
    {
LABEL_199:
      ++v99[5].Header.Lock;
      KeSetEvent(v99 + 4, 0, 0);
    }
    v99 = *(_KEVENT **)&v99->Header.Lock;
  }
  while ( v99 != v37 );
  v36 = (KSPIN_LOCK *)(v5 + 1744);
LABEL_61:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v119);
  KeLowerIrql(v126);
  v38 = (_KEVENT *)(v5 + 1640);
  memset(&v120, 0, sizeof(v120));
  LOBYTE(v126) = KfRaiseIrql(2u);
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v36, &v120);
  if ( *(_KEVENT **)&v38->Header.Lock == v38 )
  {
    goto LABEL_62;
  }
  v101 = *(_KEVENT **)&v38->Header.Lock;
  while ( 2 )
  {
    if ( LODWORD(v101->Header.WaitListHead.Blink) == 4 )
    {
      if ( *(_DWORD *)(*(_QWORD *)&v101[1].Header.Lock + 4LL * LODWORD(v101[1].Header.WaitListHead.Blink) + 1444) < *(_DWORD *)(*(_QWORD *)&v101[1].Header.Lock + 244LL) )
      {
        goto LABEL_209;
      }
    }
    else if ( ((__int64)v101[1].Header.WaitListHead.Flink & 0x10) == 0
           || (v102 = (int)v101[1].Header.WaitListHead.Blink->Flink,
               (HIDWORD(v101[5].Header.WaitListHead.Blink) = v102) == 0) )
    {
LABEL_209:
      ++v101[5].Header.Lock;
      KeSetEvent(v101 + 4, 0, 0);
    }
    v101 = *(_KEVENT **)&v101->Header.Lock;
    if ( v101 != v38 )
    {
      continue;
    }
    break;
  }
  v36 = (KSPIN_LOCK *)(v5 + 1744);
LABEL_62:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v120);
  KeLowerIrql(v126);
  *(_QWORD *)(v1 + 352) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(v1 + 320), 0, 0);
  *(_QWORD *)(v3 + 272) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(v3 + 240), 0, 0);
  *(_QWORD *)(v5 + 1448) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(v5 + 1416), 0, 0);
  if ( v31 )
  {
    *(_QWORD *)(v5 + 1224) = SharedUserData.TickCountQuad;
    KeSetEvent((PRKEVENT)(v5 + 1192), 0, 0);
  }
  v39 = (_KEVENT *)*((_QWORD *)a1 + 25);
  if ( v39 )
  {
    KeSetEvent(v39, 0, 0);
  }
  v40 = (_KEVENT *)(v5 + 1688);
  memset(&v121, 0, sizeof(v121));
  v41 = KfRaiseIrql(2u);
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v36, &v121);
  v42 = *(_KEVENT **)(v5 + 1688);
  if ( *(_KEVENT **)&v40->Header.Lock != v40 )
  {
    do
    {
      if ( LODWORD(v42->Header.WaitListHead.Blink) == 4 )
      {
        if ( *(_DWORD *)(*(_QWORD *)&v42[1].Header.Lock + 4LL * LODWORD(v42[1].Header.WaitListHead.Blink) + 1444) >= *(_DWORD *)(*(_QWORD *)&v42[1].Header.Lock + 244LL) )
        {
          goto LABEL_219;
        }
      }
      else if ( ((__int64)v42[1].Header.WaitListHead.Flink & 0x10) != 0 )
      {
        v103 = (int)v42[1].Header.WaitListHead.Blink->Flink;
        HIDWORD(v42[5].Header.WaitListHead.Blink) = v103;
        if ( v103 )
        {
          goto LABEL_219;
        }
      }
      ++v42[5].Header.Lock;
      KeSetEvent(v42 + 4, 0, 0);
LABEL_219:
      v42 = *(_KEVENT **)&v42->Header.Lock;
    }
    while ( v42 != v40 );
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v121);
  KeLowerIrql(v41);
  v45 = (struct _VIDSCH_QUEUE_PACKET *)*((_QWORD *)a1 + 7);
  v46 = -1;
  if ( v45 )
  {
    v46 = *((_DWORD *)v45 + 40);
  }
  if ( v125 )
  {
    do
    {
      v45 = VidSchiProcessCompletedQueuePacketInternal(v45, v43, v44);
    }
    while ( v45 );
  }
  *((_QWORD *)a1 + 10) = SharedUserData.TickCountQuad;
  *((_DWORD *)a1 + 18) = 16;
  if ( v46 != -1 && (*((_DWORD *)a1 + 23) & 0x10) != 0 )
  {
    VidSchiQueueDeferredVisibilityWorkItem(
      *(struct _VIDSCH_PRESENT_INFO **)(v5 + 8LL * v46 + 3200),
      (struct _VIDSCH_GLOBAL *)v5);
  }
  HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)v113);
}
