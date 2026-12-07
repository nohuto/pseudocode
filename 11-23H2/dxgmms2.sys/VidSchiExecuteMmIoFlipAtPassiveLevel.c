/*
 * XREFs of VidSchiExecuteMmIoFlipAtPassiveLevel
 * Callers:
 *     <none>
 * Callees:
 *     ??EVIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR@@QEAAXXZ
 *     ?Acquire@AcquireSpinLock@@QEAAXXZ
 *     ?GetFlipManagerAuxiliaryPresentInfo@@YAPEAU_D3DKMT_FLIPMANAGER_AUXILIARYPRESENTINFO@@PEAU_D3DKMT_AUXILIARYPRESENTINFO@@@Z
 *     ?NotifyOnFlip@VIDMM_GLOBAL@@QEAAXXZ
 *     ?ProcessHwQueues@HwQueueStagingList@@QEAAXXZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?VidSchiCancelAndRequeueIndependentFlips@@YAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?VidSchiIncrementPendingFlipsForFlipEntry@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@@Z
 *     ?VidSchiKeepInterruptTargetEnabledForFlip@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEAU_VIDSCH_PRESENT_INFO@@@Z
 *     ?VidSchiLogMmIoFlipMultiPlaneOverlay3@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEBU_VIDSCH_CALL_EXECUTE_FLIP@@W4_VIDSCH_FLIP_STATUS@@I_K@Z
 *     ?VidSchiSetNextFlipEarliestIdealTime@@YAXPEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@@Z
 *     ?VidSchiUpdateFlipQueueHistory@@YAXW4_VIDSCH_FLIP_QUEUE_HISTORY_EVENT@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@K@Z
 *     ?VidSchiUpdateFlipTelemetryStats@@YAXPEAU_VIDSCH_PROCESS@@PEAU_VIDSCH_CALL_EXECUTE_FLIP@@PEAU_VIDSCH_PRESENT_INFO@@@Z
 *     ?VidSchiUpdateHwPresentTimeForImmediateFlip@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqqtq_EtwWriteTransfer
 *     memset
 *     VidSchiCompleteFlipEntry
 *     VidSchiComputeFlipEntryStatusAfterFlip
 *     VidSchiProcessVsyncCompletedFlipEntry
 *     VidSchiPropagatePresentHistoryToken
 *     VidSchiReferenceDisplayingAllocationsForThisEntry
 *     VidSchiSetupMmIoFlipMultiPlaneOverlay3
 *     VidSchiUnreferenceDisplayingAllocationsForThisEntry
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchiExecuteMmIoFlipAtPassiveLevel(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rax
  __int64 v3; // r12
  unsigned __int8 v4; // r15
  bool v5; // zf
  __int64 v6; // rdi
  __int64 v7; // r13
  __int64 v8; // r14
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // r8
  char v12; // r10
  __int64 *v13; // rax
  unsigned int v14; // edx
  unsigned int v15; // r8d
  unsigned int v16; // edx
  char v17; // cl
  int v18; // eax
  unsigned int v19; // r9d
  char v20; // cl
  int v21; // eax
  __int64 v22; // r10
  __int64 v23; // rcx
  int v24; // edx
  int v25; // eax
  int v26; // ebx
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // eax
  struct _VIDSCH_FLIP_QUEUE_ENTRY *v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // rax
  unsigned int v33; // r13d
  __int64 v34; // rcx
  int v35; // eax
  AcquireSpinLock *v36; // rcx
  _DWORD *v37; // rcx
  int v38; // eax
  int v39; // edx
  ULONG v40; // ecx
  int v41; // eax
  __int64 i; // rbx
  __int64 v43; // rcx
  __int64 v44; // rcx
  struct _D3DKMT_FLIPMANAGER_AUXILIARYPRESENTINFO *FlipManagerAuxiliaryPresentInfo; // rax
  bool v46[8]; // [rsp+28h] [rbp-E0h]
  bool v47[8]; // [rsp+30h] [rbp-D8h]
  bool v48[8]; // [rsp+38h] [rbp-D0h]
  __int64 v49; // [rsp+40h] [rbp-C8h]
  int v50; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v51; // [rsp+6Ch] [rbp-9Ch]
  __int64 v52; // [rsp+70h] [rbp-98h] BYREF
  __int64 v53; // [rsp+78h] [rbp-90h] BYREF
  __int64 v54; // [rsp+80h] [rbp-88h] BYREF
  __int64 *v55; // [rsp+88h] [rbp-80h]
  unsigned int v56; // [rsp+90h] [rbp-78h]
  unsigned int v57; // [rsp+94h] [rbp-74h]
  int v58; // [rsp+98h] [rbp-70h]
  unsigned int v59; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v60; // [rsp+A0h] [rbp-68h]
  _QWORD v61[2]; // [rsp+A8h] [rbp-60h] BYREF
  char v62; // [rsp+B8h] [rbp-50h]
  _QWORD v63[2]; // [rsp+C8h] [rbp-40h] BYREF
  int v64; // [rsp+D8h] [rbp-30h]
  int v65; // [rsp+DCh] [rbp-2Ch]
  __int64 v66; // [rsp+E0h] [rbp-28h]
  int v67; // [rsp+E8h] [rbp-20h]
  int v68; // [rsp+ECh] [rbp-1Ch]
  __int64 v69; // [rsp+F0h] [rbp-18h]
  __int64 v70; // [rsp+F8h] [rbp-10h]
  __int64 v71; // [rsp+100h] [rbp-8h]
  char v72[8]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v73[2]; // [rsp+110h] [rbp+8h] BYREF
  _QWORD v74[4]; // [rsp+120h] [rbp+18h] BYREF
  __int16 v75; // [rsp+140h] [rbp+38h]
  LARGE_INTEGER v76[268]; // [rsp+148h] [rbp+40h] BYREF
  __int64 v77[2]; // [rsp+9A8h] [rbp+8A0h] BYREF
  __int128 v78; // [rsp+9B8h] [rbp+8B0h]
  __int64 v79; // [rsp+9C8h] [rbp+8C0h]
  __int64 v80[10]; // [rsp+9D8h] [rbp+8D0h] BYREF

  v1 = *(_QWORD *)a1;
  v2 = *(unsigned int *)(a1 + 8);
  v3 = *(unsigned int *)(a1 + 12);
  v4 = *(_BYTE *)(a1 + 24);
  v5 = *(_DWORD *)(*(_QWORD *)a1 + 3012LL) == 0;
  v51 = *(_DWORD *)(a1 + 8);
  if ( v5 )
  {
    v6 = *(_QWORD *)(a1 + 16);
    v7 = *(_QWORD *)(v1 + 8 * v3 + 3200);
    v8 = 1384 * v2;
    v9 = 1384 * v2 + v6 + 120;
    v53 = v9;
    memset(v76, 0, 0x858uLL);
    memset(v80, 0, sizeof(v80));
    LOWORD(v60) = 0;
    v79 = 0LL;
    v54 = v1 + 1728;
    *(_OWORD *)v73 = 0LL;
    *(_OWORD *)v77 = 0LL;
    v78 = 0LL;
    AcquireSpinLock::Acquire((Acquire *)&v54);
    VidSchiSetupMmIoFlipMultiPlaneOverlay3(
      (struct _VIDSCH_GLOBAL *)v1,
      v9,
      v3,
      (__int64)v76,
      v4,
      (__int64)v80,
      (__int64)v73,
      (__int64)v77);
    AcquireSpinLock::Release((AcquireSpinLock *)&v54);
    v76[1].HighPart |= 8u;
    v10 = DxgCoreInterface[63](
            *(ADAPTER_DISPLAY **)(*(_QWORD *)(v76[0].QuadPart + 16) + 2920LL),
            (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v76[1]);
    if ( v10 == -1073741267 )
    {
      if ( ((v76[2].LowPart >> 1) & 1) != 0 )
      {
        if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
        {
          LODWORD(v49) = -1073741267;
          *(_DWORD *)v48 = (v76[2].LowPart >> 1) & 1;
          *(_DWORD *)v47 = *(_DWORD *)(v8 + v6 + 1168);
          *(_DWORD *)v46 = v3;
          McTemplateK0pqqtq_EtwWriteTransfer(
            *(unsigned int *)v48,
            v10,
            v11,
            *(_QWORD *)(v1 + 16),
            *(_QWORD *)v46,
            *(_QWORD *)v47,
            *(_QWORD *)v48,
            v49);
        }
        LOWORD(v67) = 0;
        v63[0] = v1 + 1728;
        AcquireSpinLock::Acquire((Acquire *)v63);
        v37 = *(_DWORD **)(v8 + v6 + 1296);
        v55 = &v54;
        v54 = (__int64)&v54;
        v38 = *(_DWORD *)(v8 + v6 + 1256);
        LOBYTE(v56) = 0;
        if ( (v38 & 0x10) != 0 )
        {
          v39 = ((unsigned __int16)*v37 | (unsigned __int16)(*v37 >> 10)) & 0x3FF;
        }
        else
        {
          v39 = (1 << *(_DWORD *)(v1 + 152)) - 1;
        }
        *(_DWORD *)(v7 + 3092) &= ~v39;
        *(_DWORD *)(v8 + v6 + 1172) = 14;
        *(_DWORD *)(v8 + v6 + 1256) ^= (*(_DWORD *)(v8 + v6 + 1256) ^ (v76[2].LowPart << 16)) & 0x10000;
        v40 = *(_DWORD *)(v8 + v6 + 1256) ^ (*(_DWORD *)(v8 + v6 + 1256) ^ (v76[2].LowPart << 15)) & 0x20000;
        *(_DWORD *)(v8 + v6 + 1256) = v40;
        *(_DWORD *)(v8 + v6 + 1256) = v40 ^ (v40 ^ (v76[2].LowPart << 15)) & 0x40000;
        VidSchiUpdateFlipQueueHistory(5, v1, v3, v6, v51);
        v41 = *(_DWORD *)(v8 + v6 + 1256);
        if ( (v41 & 0x20000) != 0 )
        {
          if ( (v41 & 0x40000) != 0 )
          {
            *(_QWORD *)(v1 + 3552) = v9;
          }
          else
          {
            *(_QWORD *)(v7 + 120) = v9;
          }
          if ( *(_BYTE *)(v6 + 80) )
          {
            if ( _bittest((const signed __int32 *)(v8 + v6 + 1256), 0x12u) )
            {
              for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v1 + 40); i = (unsigned int)(i + 1) )
              {
                v43 = *(_QWORD *)(v1 + 8 * i + 3200);
                if ( v43 && *(_DWORD *)(v43 + 3088) )
                {
                  VidSchiCancelAndRequeueIndependentFlips((struct _VIDSCH_GLOBAL *)v1, i);
                }
              }
              v9 = v53;
            }
            else
            {
              VidSchiCancelAndRequeueIndependentFlips((struct _VIDSCH_GLOBAL *)v1, v3);
            }
          }
        }
        VidSchiKeepInterruptTargetEnabledForFlip(
          (struct _VIDSCH_GLOBAL *)v1,
          (struct _VIDSCH_FLIP_QUEUE_ENTRY *)v9,
          (struct _VIDSCH_PRESENT_INFO *)v7);
        if ( !(_BYTE)v56 )
        {
          HwQueueStagingList::ProcessHwQueues((HwQueueStagingList *)&v54);
        }
        v36 = (AcquireSpinLock *)v63;
        goto LABEL_38;
      }
    }
    else
    {
      LODWORD(v9) = 0;
      if ( !v10 )
      {
        v75 = 0;
        v74[0] = v1 + 1728;
        AcquireSpinLock::Acquire((Acquire *)v74);
        v62 = 0;
        v61[1] = v61;
        v12 = -1;
        v61[0] = v61;
        if ( (*(_DWORD *)(v8 + v6 + 1256) & 0x1000) != 0 )
        {
LABEL_17:
          if ( *(_BYTE *)(v1 + 59) )
          {
            *(LARGE_INTEGER *)(v8 + v6 + 1432) = KeQueryPerformanceCounter(0LL);
          }
          v23 = *(_QWORD *)(v8 + v6 + 1296);
          if ( (*(_DWORD *)(v8 + v6 + 1256) & 0x10) != 0 )
          {
            v24 = ((unsigned __int16)*(_DWORD *)v23 | (unsigned __int16)(*(_DWORD *)v23 >> 10)) & 0x3FF;
          }
          else
          {
            v23 = *(unsigned int *)(v1 + 152);
            v24 = (1 << v23) - 1;
          }
          *(_DWORD *)(v7 + 3092) &= ~v24;
          v25 = *(_DWORD *)(v8 + v6 + 1256);
          if ( (v25 & 0x20) != 0 && *(_QWORD *)(v8 + v6 + 1272) && (v25 & 0x100000) == 0 )
          {
            FlipManagerAuxiliaryPresentInfo = GetFlipManagerAuxiliaryPresentInfo(*(struct _D3DKMT_AUXILIARYPRESENTINFO **)(v8 + v6 + 1448));
            if ( FlipManagerAuxiliaryPresentInfo )
            {
              *((_DWORD *)FlipManagerAuxiliaryPresentInfo + 7) = 0;
            }
            VidSchiPropagatePresentHistoryToken(
              (struct _VIDSCH_GLOBAL *)v1,
              *(_SLIST_HEADER **)(v8 + v6 + 1264),
              *(struct _D3DKMT_PRESENTHISTORYTOKEN **)(v8 + v6 + 1272),
              1,
              (*(_DWORD *)(v8 + v6 + 1256) & 0x40) != 0,
              0,
              0,
              *(_QWORD *)(v8 + v6 + 1280),
              *(_QWORD *)(v8 + v6 + 1296),
              0LL,
              (__int64 *)((v8 + v6 + 1456) & -(__int64)(*(_QWORD *)(v8 + v6 + 1456) != 0LL)),
              0);
          }
          LODWORD(v52) = 0;
          VidSchiComputeFlipEntryStatusAfterFlip(v23, (__int64)v76, &v52);
          VidSchiUpdateFlipTelemetryStats(
            *(struct _VIDSCH_PROCESS **)(*(_QWORD *)(v8 + v6 + 1160) + 40LL),
            (struct _VIDSCH_CALL_EXECUTE_FLIP *)v76,
            (struct _VIDSCH_PRESENT_INFO *)v7);
          v26 = v52;
          VidSchiLogMmIoFlipMultiPlaneOverlay3(
            v1,
            (_DWORD *)(v8 + v6 + 120),
            v76,
            v52,
            *(_DWORD *)(v8 + v6 + 1192),
            *(_QWORD *)(v8 + v6 + 1416));
          *(_DWORD *)(v8 + v6 + 1172) = v26;
          if ( v26 == 11 )
          {
            v28 = 1384LL * *(unsigned int *)(v6 + 68);
            LODWORD(v52) = 0;
            v29 = *(_DWORD *)(v28 + v6 + 1172);
            if ( v29 == 5 || v29 == 15 )
            {
              LODWORD(v53) = 0;
              LOBYTE(v50) = 0;
              v67 = ((_BYTE)v51 - 1) & 0x3F;
              v69 = *(_QWORD *)(v7 + 44192);
              v70 = *(_QWORD *)(v7 + 44208);
              v63[1] = 0LL;
              v65 = 0;
              v68 = 0;
              v71 = 0LL;
              v63[0] = v1;
              v64 = v3;
              v66 = v6;
              VidSchiProcessVsyncCompletedFlipEntry(
                (struct HwQueueStagingList *)v61,
                (__int64)v63,
                (__int64)v72,
                &v53,
                &v52,
                &v50);
            }
            v30 = (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(v8 + v6 + 120);
            if ( *(_BYTE *)(v1 + 59) )
            {
              VidSchiUpdateHwPresentTimeForImmediateFlip((struct _VIDSCH_GLOBAL *)v1, v30, v3);
            }
            v31 = *(_QWORD *)(v7 + 44208);
            *(_QWORD *)(v8 + v6 + 1248) = *(unsigned int *)(v7 + 44192);
            v32 = *(_QWORD *)(v8 + v6 + 1424);
            if ( !v32 )
            {
              v32 = v31;
            }
            *(_QWORD *)(v8 + v6 + 1232) = v32;
            VidSchiUnreferenceDisplayingAllocationsForThisEntry((struct HwQueueStagingList *)v61, v27, v7, (__int64)v30);
            VidSchiReferenceDisplayingAllocationsForThisEntry(
              (struct HwQueueStagingList *)v61,
              v1,
              (_WORD *)v7,
              (__int64)v30);
            v33 = v51;
            VidSchiCompleteFlipEntry((__int64)v61, v1, v3, v6, v51, v51, 0, 0LL);
          }
          else
          {
            v30 = (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(v8 + v6 + 120);
            VidSchiIncrementPendingFlipsForFlipEntry(
              (struct _VIDSCH_GLOBAL *)v1,
              (struct _VIDSCH_PRESENT_INFO *)v7,
              v30);
            v33 = v51;
            if ( !*(_BYTE *)(v1 + 59) )
            {
              *(_QWORD *)(v8 + v6 + 1224) = SharedUserData.TickCountQuad;
            }
          }
          v34 = 1384LL * *(unsigned int *)(v6 + 68);
          *(_DWORD *)(v6 + 72) = v33;
          v35 = *(_DWORD *)(v34 + v6 + 1172);
          if ( v35 != 5 && v35 != 15 )
          {
            *(_DWORD *)(v6 + 68) = v33;
          }
          *(_DWORD *)(v6 + 64) = ((_BYTE)v33 + 1) & 0x3F;
          VidSchiUpdateFlipQueueHistory(6, v1, v3, v6, ((_BYTE)v33 + 1) & 0x3F);
          if ( *(_BYTE *)(v1 + 59) )
          {
            VidSchiSetNextFlipEarliestIdealTime((struct _VIDSCH_GLOBAL *)v1, v3, (struct VIDSCH_FLIP_QUEUE *)v6, v30);
          }
          else
          {
            *(_DWORD *)(v6 + 112) = *(_DWORD *)(v8 + v6 + 1192);
          }
          VIDMM_GLOBAL::NotifyOnFlip(*(VIDMM_GLOBAL **)(*(_QWORD *)(v1 + 8) + 768LL));
          --*(_DWORD *)(*(_QWORD *)(v1 + 248) + 808LL);
          VidSchiUpdateFlipQueueHistory(1, v1, v3, v6, v33);
          if ( !v62 )
          {
            HwQueueStagingList::ProcessHwQueues((HwQueueStagingList *)v61);
          }
          v36 = (AcquireSpinLock *)v74;
LABEL_38:
          AcquireSpinLock::Release(v36);
          return;
        }
        v13 = *(__int64 **)(v8 + v6 + 1296);
        v54 = v1;
        v55 = v13;
        v14 = *(_DWORD *)v13;
        v15 = *(_DWORD *)v13 & 0x3FF;
        v56 = v15;
        if ( *(_BYTE *)(v1 + 156) )
        {
          v16 = (v14 >> 10) & 0x3FF;
          v57 = v16;
LABEL_7:
          LODWORD(v53) = v9 & v53;
          v17 = v12;
          v5 = !_BitScanForward((unsigned int *)&v18, v15);
          v58 = v9;
          if ( !v5 )
          {
            v17 = v18;
          }
          LODWORD(v53) = v9 & v53;
          v19 = v17;
          v20 = v12;
          v5 = !_BitScanForward((unsigned int *)&v21, v16);
          v59 = v19;
          if ( !v5 )
          {
            v20 = v21;
          }
          v22 = (unsigned int)v20;
          v60 = v20;
          while ( v15 || v16 )
          {
            if ( v19 < (unsigned int)v22 )
            {
              v22 = v19;
            }
            *(_QWORD *)(288 * v22 + *(_QWORD *)(v1 + 8 * v3 + 3200) + 392) = *(_QWORD *)((unsigned int)v9
                                                                                       * ((8
                                                                                         * *(_DWORD *)(*(_QWORD *)(v8 + v6 + 1296) + 8LL)
                                                                                         + 231) & 0xFFFFFFF8)
                                                                                       + *(_QWORD *)(v8 + v6 + 1296)
                                                                                       + 24LL);
            VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::operator++((unsigned int *)&v54);
            v16 = v57;
            v15 = v56;
            v22 = v60;
            v19 = v59;
            LODWORD(v9) = v58;
          }
          goto LABEL_17;
        }
LABEL_65:
        v16 = v9;
        v57 = v9;
        goto LABEL_7;
      }
    }
    v44 = *(_QWORD *)(v1 + 16);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 11LL, v10, (__int64)v76, v44);
    __debugbreak();
    goto LABEL_65;
  }
  WdLogSingleEntry2(3LL, v1, v3);
}
