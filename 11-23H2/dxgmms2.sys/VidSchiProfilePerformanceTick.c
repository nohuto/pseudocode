/*
 * XREFs of VidSchiProfilePerformanceTick
 * Callers:
 *     ?VidSchiFreeCompletedHwQueuePacket@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 *     VidSchiCheckPreemptionPolicy
 *     VidSchiCompletePendingCommandInNodeHwQueue
 *     VidSchiNeedToForcePreemptNode
 *     VidSchiProcessDpcCompletedPacket
 *     VidSchiProcessDpcPreemptedPacket
 *     VidSchiProcessDpcSystemRequest
 *     VidSchiProcessIsrCompletedPacket
 *     VidSchiProcessIsrFaultedPacket
 *     VidSchiProcessIsrPreemptedPacket
 *     VidSchiReadCommandFromContextQueue
 *     VidSchiScheduleCommandToRun
 *     VidSchiSelectContext
 *     VidSchiSendToExecutionQueue
 *     VidSchiSubmitCommandPacketToHwQueue
 *     VidSchiSubmitCommandPacketToQueue
 *     VidSchiSwitchContextWithCheck
 *     VidSchiWaitForCompletePreemption
 *     VidSchiWaitForDrainFlipQueue
 *     VidSchiWaitForEmptyHwQueue
 *     VidSchiWaitForSchedulerEvents
 *     VidSchSignalSyncObjectsFromGpu
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?VidSchiFlushGpuWorkEntries@@YAXPEAU_VIDSCH_CONTEXT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0ppqqqPR4PR4_EtwWriteTransfer
 *     McTemplateK0ppqxqpq_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqPR2p_EtwWriteTransfer
 *     McTemplateK0pqqpxp_EtwWriteTransfer
 *     McTemplateK0pqqqPR3XR3p_EtwWriteTransfer
 *     McTemplateK0pqqttp_EtwWriteTransfer
 *     McTemplateK0pqqxqqtppx_EtwWriteTransfer
 *     McTemplateK0pqxqqqxqp_EtwWriteTransfer
 *     McTemplateK0pqxqt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qpqdqPR4XR4p_EtwWriteTransfer
 *     McTemplateK0qtpiixi_EtwWriteTransfer
 *     memset
 */

void __fastcall VidSchiProfilePerformanceTick(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // r13
  int v9; // r12d
  __int64 v10; // r14
  __int64 v11; // r9
  int v13; // ebx
  __int64 v14; // r9
  __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r9
  int v19; // r10d
  int v20; // r11d
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 *v26; // r14
  __int64 v27; // r8
  int *v28; // r12
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r9
  __int64 v32; // rcx
  __int64 v33; // r9
  __int64 v34; // rcx
  unsigned __int64 v35; // r12
  __int64 v36; // r13
  unsigned __int64 v37; // r12
  _BYTE *Pool2; // rcx
  __int64 v39; // r12
  __int64 v40; // r8
  unsigned int v41; // edx
  int v42; // r9d
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // r9
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rcx
  __int64 v49; // r9
  __int64 v50; // rcx
  __int64 *v51; // r14
  int v52; // eax
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // r9
  __int64 v56; // rcx
  __int64 v57; // r12
  __int64 v58; // r13
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // rcx
  __int64 v63; // r9
  __int64 v64; // rcx
  __int64 *v65; // rdx
  __int64 v66; // rax
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 v69; // r9
  __int64 v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // r9
  __int64 v73; // r9
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // rcx
  __int64 *v77; // r14
  __int64 v78; // rax
  __int64 v79; // r9
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // rcx
  __int64 *v83; // r14
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // r9
  __int64 v87; // rcx
  __int64 v88; // r8
  __int64 v89; // rcx
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // r9
  PVOID v93; // rax
  __int64 v94; // r9
  __int64 v95; // rcx
  __int64 v96; // r8
  __int64 v97; // rcx
  __int64 *v98; // r14
  const EVENT_DESCRIPTOR *v99; // rdx
  __int64 v100; // rax
  __int64 v101; // r10
  int v102; // eax
  __int64 v103; // r11
  __int64 v104; // rdx
  __int64 v105; // r9
  __int64 v106; // rdx
  __int64 v107; // r9
  __int64 v108; // rdx
  __int64 v109; // r9
  int v110; // r9d
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // rcx
  __int64 v116; // rax
  __int64 v117; // r8
  __int64 v118; // rcx
  __int64 v119; // r9
  __int64 v120; // rcx
  __int64 v121; // r8
  __int64 v122; // rcx
  __int64 *v123; // r14
  __int64 v124; // rax
  __int64 v125; // rcx
  __int64 v126; // rax
  __int64 v127; // r8
  __int64 v128; // rcx
  __int64 v129; // [rsp+20h] [rbp-B9h]
  int v130; // [rsp+20h] [rbp-B9h]
  int v131; // [rsp+20h] [rbp-B9h]
  __int64 v132; // [rsp+28h] [rbp-B1h]
  unsigned int v133; // [rsp+28h] [rbp-B1h]
  unsigned int v134; // [rsp+28h] [rbp-B1h]
  int v135; // [rsp+28h] [rbp-B1h]
  __int64 v136; // [rsp+30h] [rbp-A9h]
  int v137; // [rsp+30h] [rbp-A9h]
  __int64 v138; // [rsp+38h] [rbp-A1h]
  _BYTE *v140; // [rsp+98h] [rbp-41h]
  _BYTE v141[16]; // [rsp+A0h] [rbp-39h] BYREF
  int v142; // [rsp+B0h] [rbp-29h]
  PVOID P; // [rsp+B8h] [rbp-21h]
  _BYTE v144[16]; // [rsp+C0h] [rbp-19h] BYREF
  int v145; // [rsp+D0h] [rbp-9h]

  v8 = a7;
  v9 = a8;
  v10 = 0LL;
  v11 = a3;
  v13 = a1;
  if ( !bTracingEnabled )
  {
    goto LABEL_16;
  }
  if ( (_DWORD)a1 == 2 )
  {
    v15 = *(_QWORD *)(a2 + 504);
    if ( a5 )
    {
      v17 = *(_QWORD *)(a5 + 96);
      v18 = *(_QWORD *)(a5 + 56);
      v19 = *(_DWORD *)(v17 + 1768);
      v20 = *(unsigned __int16 *)(v17 + 4);
      if ( !v18 || (*(_DWORD *)(a5 + 112) & 0x40) != 0 )
      {
        v18 = a5;
      }
    }
    else
    {
      v19 = 0;
      v20 = 0;
      v18 = 0LL;
    }
    if ( (byte_1C0076A41 & 2) != 0 )
    {
      v16 = ((unsigned __int64)*(unsigned int *)(a2 + 84) + 63) >> 6;
      McTemplateK0ppqqqPR4PR4_EtwWriteTransfer(
        v16,
        v15,
        *(_QWORD *)(a2 + 456),
        *(_QWORD *)(a2 + 16),
        v18,
        v20,
        v19,
        v16,
        *(_QWORD *)(a2 + 456),
        v15);
    }
    goto LABEL_15;
  }
  if ( (_DWORD)a1 == 9 )
  {
LABEL_30:
    if ( a7 )
    {
      v71 = *(_QWORD *)(a7 + 48);
      v72 = *(_QWORD *)(v71 + 56);
      if ( !v72 || (a1 = *(unsigned int *)(v71 + 112), (a1 & 0x40) != 0) )
      {
        v72 = *(_QWORD *)(a7 + 48);
      }
      if ( (byte_1C0076A41 & 1) != 0 )
      {
        McTemplateK0pqxqt_EtwWriteTransfer(
          a1,
          v71,
          v13 == 11,
          v72,
          *(_DWORD *)(a7 + 88),
          *(_QWORD *)(a7 + 104),
          *(_DWORD *)(a7 + 96),
          v13 == 11);
      }
      goto LABEL_15;
    }
    if ( !a6 )
    {
      goto LABEL_16;
    }
    v27 = *(unsigned int *)(a6 + 48);
    if ( (_DWORD)a1 == 9 )
    {
      if ( (_DWORD)v27 == 4 )
      {
        v28 = (int *)(a6 + 112);
        v29 = *(_QWORD *)(a6 + 88);
        v27 = *(unsigned int *)(a6 + 112);
        v30 = (*(_DWORD *)(a6 + 272) >> 1) & 1;
        if ( v29 )
        {
          v31 = *(_QWORD *)(v29 + 56);
          if ( !v31 || (*(_DWORD *)(v29 + 112) & 0x40) != 0 )
          {
            v31 = *(_QWORD *)(a6 + 88);
          }
        }
        else
        {
          v31 = *(_QWORD *)(*(_QWORD *)(a6 + 96) + 48LL);
          if ( !v31 )
          {
            v31 = *(_QWORD *)(a6 + 96);
          }
        }
        if ( (byte_1C0076A41 & 1) != 0 )
        {
          v137 = (*(_DWORD *)(a6 + 272) >> 1) & 1;
          v135 = *(_DWORD *)(a6 + 112);
          v131 = 4;
LABEL_283:
          McTemplateK0pqqttp_EtwWriteTransfer(v30, v29, v27, v31, v131, v135, v137);
          goto LABEL_83;
        }
        goto LABEL_83;
      }
    }
    else if ( (_DWORD)a1 == 11 )
    {
      v30 = 1LL;
LABEL_79:
      v29 = *(_QWORD *)(a6 + 88);
      v28 = (int *)(a6 + 112);
      if ( v29 )
      {
        v31 = *(_QWORD *)(v29 + 56);
        if ( !v31 || (*(_DWORD *)(v29 + 112) & 0x40) != 0 )
        {
          v31 = *(_QWORD *)(a6 + 88);
        }
      }
      else
      {
        v31 = *(_QWORD *)(*(_QWORD *)(a6 + 96) + 48LL);
        if ( !v31 )
        {
          v31 = *(_QWORD *)(a6 + 96);
        }
      }
      if ( (byte_1C0076A41 & 1) != 0 )
      {
        v137 = v30;
        v135 = *(_DWORD *)(a6 + 112);
        v131 = *(_DWORD *)(a6 + 48);
        goto LABEL_283;
      }
LABEL_83:
      v52 = *(_DWORD *)(a6 + 48);
      if ( v52 )
      {
        if ( ((v52 - 3) & 0xFFFFFFFB) != 0 )
        {
LABEL_85:
          v9 = a8;
          goto LABEL_15;
        }
      }
      else if ( (*(_DWORD *)(a6 + 72) & 0x4000) == 0 )
      {
        goto LABEL_85;
      }
      if ( (byte_1C0076A43 & 0x20) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v30, &EventPresentQueueComplete, v27, *v28);
        v9 = a8;
        goto LABEL_15;
      }
      goto LABEL_85;
    }
    v30 = 0LL;
    goto LABEL_79;
  }
  if ( (_DWORD)a1 != 20 )
  {
    if ( (_DWORD)a1 == 5 )
    {
      v32 = *(_QWORD *)(a6 + 88);
      v33 = *(_QWORD *)(v32 + 56);
      if ( !v33 || (*(_DWORD *)(v32 + 112) & 0x40) != 0 )
      {
        v33 = *(_QWORD *)(a6 + 88);
      }
      if ( (byte_1C0076A41 & 1) != 0 )
      {
        McTemplateK0pqq_EtwWriteTransfer(
          v32,
          &EventQueueSelect,
          *(unsigned int *)(a6 + 48),
          v33,
          *(_DWORD *)(a6 + 48),
          *(_DWORD *)(a6 + 112));
      }
      goto LABEL_15;
    }
    if ( (_DWORD)a1 != 4 )
    {
      switch ( (int)a1 )
      {
        case 1:
          v14 = *(_QWORD *)(a5 + 56);
          if ( !v14 || (*(_DWORD *)(a5 + 112) & 0x40) != 0 )
          {
            v14 = a5;
          }
          if ( (byte_1C0076A41 & 1) == 0 )
          {
            goto LABEL_9;
          }
          v130 = a8;
          v99 = (const EVENT_DESCRIPTOR *)&EventAttemptPreemption;
          goto LABEL_188;
        case 7:
          v57 = 0LL;
          if ( *(_DWORD *)(a7 + 88) == 1 )
          {
            v100 = *(_QWORD *)(a7 + 56);
            if ( v100 )
            {
              if ( *(_DWORD *)(v100 + 48) == 8 )
              {
                v57 = *(_QWORD *)(v100 + 88);
              }
            }
          }
          v58 = *(_QWORD *)(a7 + 48);
          if ( *(_DWORD *)(v58 + 984) >= 0x80u )
          {
            VidSchiFlushGpuWorkEntries(*(struct _VIDSCH_CONTEXT **)(a7 + 48), a2, a3);
          }
          if ( *(_QWORD *)(v58 + 992)
            || (v93 = operator new[](0x400uLL, 0x61616956u, POOL_FLAG_NON_PAGED), (*(_QWORD *)(v58 + 992) = v93) != 0LL) )
          {
            *(LARGE_INTEGER *)(*(_QWORD *)(v58 + 992) + 8LL * (unsigned int)(*(_DWORD *)(v58 + 984))++) = KeQueryPerformanceCounter(0LL);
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
          }
          v8 = a7;
          v59 = *(_QWORD *)(a7 + 48);
          if ( v57 )
          {
            v60 = *(_QWORD *)(v57 + 56);
            if ( !v60 || (*(_DWORD *)(v57 + 112) & 0x40) != 0 )
            {
              v60 = v57;
            }
          }
          else
          {
            v60 = 0LL;
          }
          v61 = *(_QWORD *)(v59 + 56);
          if ( !v61 || (*(_DWORD *)(v59 + 112) & 0x40) != 0 )
          {
            v61 = *(_QWORD *)(a7 + 48);
          }
          if ( (byte_1C0076A41 & 1) != 0 )
          {
            LODWORD(v138) = *(_DWORD *)(a7 + 96);
            LODWORD(v132) = *(_DWORD *)(a7 + 88);
            McTemplateK0ppqxqpq_EtwWriteTransfer(
              *(_QWORD *)(a7 + 64),
              v59,
              v60,
              v61,
              v60,
              v132,
              *(_QWORD *)(a7 + 104),
              v138,
              *(_QWORD *)(a7 + 64),
              *(_DWORD *)(v59 + 436));
          }
          goto LABEL_110;
        case 8:
        case 10:
        case 12:
          v67 = 0LL;
          v68 = 0LL;
          v69 = 0LL;
          v70 = 0LL;
          switch ( v13 )
          {
            case 8:
              v70 = 1LL;
              break;
            case 10:
              v70 = 2LL;
              break;
            case 12:
              v67 = *(_QWORD *)(a8 + 40);
              v70 = 9LL;
              v68 = *(unsigned int *)(a8 + 32);
              v69 = *(_QWORD *)(a8 + 64);
              break;
          }
          if ( (byte_1C0076A41 & 1) != 0 )
          {
            v101 = *(_QWORD *)(a7 + 48);
            v102 = *(_DWORD *)(a7 + 96);
            v103 = *(_QWORD *)(v101 + 56);
            if ( !v103 || (v102 = *(_DWORD *)(a7 + 96), (*(_DWORD *)(v101 + 112) & 0x40) != 0) )
            {
              v103 = *(_QWORD *)(a7 + 48);
            }
            McTemplateK0pqxqqqxqp_EtwWriteTransfer(
              v70,
              v67,
              v68,
              v103,
              *(_DWORD *)(a7 + 88),
              *(_QWORD *)(a7 + 104),
              v102,
              v70,
              *(_DWORD *)(v101 + 436),
              v67,
              v68,
              v69);
            v9 = a8;
          }
          goto LABEL_15;
        case 11:
        case 13:
          goto LABEL_30;
        case 14:
          v14 = *(_QWORD *)(a2 + 16);
          if ( (byte_1C0076A41 & 1) == 0 )
          {
            goto LABEL_9;
          }
          v130 = 1;
          goto LABEL_187;
        case 15:
          v14 = *(_QWORD *)(a2 + 16);
          if ( (byte_1C0076A41 & 1) == 0 )
          {
            goto LABEL_9;
          }
          v130 = 1;
          v99 = (const EVENT_DESCRIPTOR *)&EventExitWorkerThread;
          goto LABEL_188;
        case 16:
          v14 = *(_QWORD *)(a2 + 16);
          if ( (byte_1C0076A41 & 1) == 0 )
          {
            goto LABEL_9;
          }
          v130 = 3;
          goto LABEL_187;
        case 17:
          v14 = *(_QWORD *)(a2 + 16);
          if ( (byte_1C0076A41 & 1) == 0 )
          {
            goto LABEL_9;
          }
          v130 = 3;
          v99 = (const EVENT_DESCRIPTOR *)&EventExitWorkerThread;
          goto LABEL_188;
        case 18:
          v14 = *(_QWORD *)(a2 + 16);
          if ( (byte_1C0076A41 & 1) == 0 )
          {
            goto LABEL_9;
          }
          a1 = 2LL;
          v130 = 2;
LABEL_187:
          v99 = (const EVENT_DESCRIPTOR *)&EventEnterWorkerThread;
          goto LABEL_188;
        case 19:
          v14 = *(_QWORD *)(a2 + 16);
          if ( (byte_1C0076A41 & 1) == 0 )
          {
LABEL_9:
            v11 = a3;
            goto LABEL_16;
          }
          a1 = 2LL;
          v99 = (const EVENT_DESCRIPTOR *)&EventExitWorkerThread;
          v130 = 2;
LABEL_188:
          McTemplateK0pq_EtwWriteTransfer(a1, v99, a3, v14, v130);
          break;
        default:
          goto LABEL_16;
      }
      goto LABEL_15;
    }
    v34 = *(unsigned int *)(a6 + 48);
    if ( (_DWORD)v34 == 5 )
    {
      v35 = *(unsigned int *)(a6 + 276);
      v140 = 0LL;
      v142 = 0;
      if ( (unsigned int)v35 > 2 )
      {
        if ( 0xFFFFFFFFFFFFFFFFuLL / v35 < 8 )
        {
          v36 = 0LL;
LABEL_50:
          v37 = *(unsigned int *)(a6 + 276);
          Pool2 = 0LL;
          P = 0LL;
          v145 = 0;
          if ( (unsigned int)v37 > 2 )
          {
            if ( 0xFFFFFFFFFFFFFFFFuLL / v37 < 8 )
            {
              v39 = 0LL;
LABEL_54:
              if ( v36 && v39 )
              {
                v40 = *(unsigned int *)(a6 + 276);
                v41 = 0;
                if ( (_DWORD)v40 )
                {
                  do
                  {
                    *(_QWORD *)(8LL * v41 + v36) = *(_QWORD *)(a6 + 8LL * v41 + 280);
                    v42 = *(_DWORD *)(*(_QWORD *)(a6 + 8LL * v41 + 280) + 48LL);
                    if ( v42 == 4 || v42 == 2 || (v43 = 0LL, v42 == 5) )
                    {
                      v43 = *(_QWORD *)(a6 + 8LL * v41 + 536);
                    }
                    *(_QWORD *)(8LL * v41++ + v39) = v43;
                    v40 = *(unsigned int *)(a6 + 276);
                  }
                  while ( v41 < (unsigned int)v40 );
                  Pool2 = P;
                }
                if ( (byte_1C0076A43 & 0x20) != 0 )
                {
                  v110 = *(_DWORD *)(a6 + 272);
                  if ( (v110 & 0x10) != 0 )
                  {
                    v111 = *(_QWORD *)(a6 + 88);
                    if ( v111 )
                    {
                      v112 = *(_QWORD *)(v111 + 56);
                      if ( !v112 || (*(_DWORD *)(v111 + 112) & 0x40) != 0 )
                      {
                        v112 = *(_QWORD *)(a6 + 88);
                      }
                    }
                    else
                    {
                      v112 = *(_QWORD *)(*(_QWORD *)(a6 + 96) + 48LL);
                      if ( !v112 )
                      {
                        v112 = *(_QWORD *)(a6 + 96);
                      }
                    }
                    McTemplateK0qpqdqPR4XR4p_EtwWriteTransfer(
                      v112,
                      v111,
                      v40,
                      0,
                      v112,
                      *(_DWORD *)(a6 + 112),
                      v110,
                      v40,
                      v36,
                      v39,
                      a6);
                    Pool2 = P;
                  }
                }
                v44 = *(_QWORD *)(a6 + 88);
                if ( v44 )
                {
                  v45 = *(_QWORD *)(v44 + 56);
                  if ( !v45 || (*(_DWORD *)(v44 + 112) & 0x40) != 0 )
                  {
                    v45 = *(_QWORD *)(a6 + 88);
                  }
                }
                else
                {
                  v45 = *(_QWORD *)(*(_QWORD *)(a6 + 96) + 48LL);
                  if ( !v45 )
                  {
                    v45 = *(_QWORD *)(a6 + 96);
                  }
                }
                if ( (byte_1C0076A41 & 1) != 0 )
                {
                  LODWORD(v136) = *(_DWORD *)(a6 + 276);
                  LODWORD(v132) = *(_DWORD *)(a6 + 272);
                  LODWORD(v129) = *(_DWORD *)(a6 + 112);
                  McTemplateK0pqqqPR3XR3p_EtwWriteTransfer(
                    (__int64)Pool2,
                    v44,
                    (unsigned int)v136,
                    v45,
                    v129,
                    v132,
                    v136,
                    v36,
                    v39,
                    a6);
                  Pool2 = P;
                }
              }
              if ( Pool2 != v144 && Pool2 )
              {
                ExFreePoolWithTag(Pool2, 0);
              }
              P = 0LL;
              v145 = 0;
              if ( v140 != v141 && v140 )
              {
                ExFreePoolWithTag(v140, 0);
              }
              v8 = a7;
              v9 = a8;
              goto LABEL_15;
            }
            Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v37, '8aiV');
            P = Pool2;
          }
          else
          {
            Pool2 = v144;
            P = v144;
            if ( (_DWORD)v37 )
            {
              memset(v144, 0, 8LL * (unsigned int)v37);
              Pool2 = P;
            }
          }
          v145 = v37;
          v39 = (__int64)Pool2;
          goto LABEL_54;
        }
        v140 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v35, '8aiV');
      }
      else
      {
        v140 = v141;
        if ( (_DWORD)v35 )
        {
          memset(v141, 0, 8LL * (unsigned int)v35);
        }
      }
      v36 = (__int64)v140;
      v142 = v35;
      goto LABEL_50;
    }
    if ( (_DWORD)v34 )
    {
      switch ( (_DWORD)v34 )
      {
        case 3:
          goto LABEL_145;
        case 4:
          v91 = *(_QWORD *)(a6 + 88);
          if ( v91 )
          {
            v92 = *(_QWORD *)(v91 + 56);
            if ( !v92 || (*(_DWORD *)(v91 + 112) & 0x40) != 0 )
            {
              v92 = *(_QWORD *)(a6 + 88);
            }
          }
          else
          {
            v92 = *(_QWORD *)(*(_QWORD *)(a6 + 96) + 48LL);
            if ( !v92 )
            {
              v92 = *(_QWORD *)(a6 + 96);
            }
          }
          if ( (byte_1C0076A41 & 1) != 0 )
          {
            McTemplateK0pqqpxp_EtwWriteTransfer(
              v91,
              *(_QWORD *)(a6 + 304),
              *(_QWORD *)(a6 + 280),
              v92,
              *(_DWORD *)(a6 + 112),
              *(_DWORD *)(a6 + 272),
              *(_QWORD *)(a6 + 280),
              *(_QWORD *)(a6 + 304),
              a6);
          }
          goto LABEL_15;
        case 7:
LABEL_145:
          if ( (byte_1C0076A43 & 0x20) != 0 )
          {
            v104 = *(_QWORD *)(a6 + 88);
            if ( v104 )
            {
              v105 = *(_QWORD *)(v104 + 56);
              if ( !v105 || (*(_DWORD *)(v104 + 112) & 0x40) != 0 )
              {
                v105 = *(_QWORD *)(a6 + 88);
              }
            }
            else
            {
              v105 = *(_QWORD *)(*(_QWORD *)(a6 + 96) + 48LL);
              if ( !v105 )
              {
                v105 = *(_QWORD *)(a6 + 96);
              }
            }
            v133 = *(_DWORD *)(a6 + 112);
            McTemplateK0pqq_EtwWriteTransfer(v34, &EventPresentQueueSubmit, v133, v105, v34, v133);
          }
          break;
      }
      v84 = *(_QWORD *)(a6 + 88);
      if ( v84 )
      {
        v86 = *(_QWORD *)(v84 + 56);
        if ( !v86 || (*(_DWORD *)(v84 + 112) & 0x40) != 0 )
        {
          v86 = *(_QWORD *)(a6 + 88);
        }
      }
      else
      {
        v86 = *(_QWORD *)(*(_QWORD *)(a6 + 96) + 48LL);
        if ( !v86 )
        {
          v86 = *(_QWORD *)(a6 + 96);
        }
      }
      if ( (byte_1C0076A41 & 1) != 0 )
      {
        LODWORD(v132) = *(_DWORD *)(a6 + 112);
        LODWORD(v129) = *(_DWORD *)(a6 + 48);
        v85 = (*(_DWORD *)(a6 + 72) >> 14) & 1;
        McTemplateK0pqqxqqtppx_EtwWriteTransfer(
          v85,
          v84,
          *(_QWORD *)(a6 + 768),
          v86,
          v129,
          v132,
          0LL,
          0,
          0,
          v85,
          *(_QWORD *)(a6 + 280),
          a6,
          *(_QWORD *)(a6 + 768));
        v9 = a8;
        goto LABEL_15;
      }
    }
    else
    {
      if ( (*(_DWORD *)(a6 + 72) & 0x4000) != 0 && (byte_1C0076A43 & 0x20) != 0 )
      {
        v106 = *(_QWORD *)(a6 + 88);
        if ( v106 )
        {
          v107 = *(_QWORD *)(v106 + 56);
          if ( !v107 || (*(_DWORD *)(v106 + 112) & 0x40) != 0 )
          {
            v107 = *(_QWORD *)(a6 + 88);
          }
        }
        else
        {
          v107 = *(_QWORD *)(*(_QWORD *)(a6 + 96) + 48LL);
          if ( !v107 )
          {
            v107 = *(_QWORD *)(a6 + 96);
          }
        }
        v134 = *(_DWORD *)(a6 + 112);
        McTemplateK0pqq_EtwWriteTransfer(v34, &EventPresentQueueSubmit, v134, v107, 0, v134);
      }
      v53 = *(_QWORD *)(a6 + 88);
      if ( v53 )
      {
        v55 = *(_QWORD *)(v53 + 56);
        if ( !v55 || (*(_DWORD *)(v53 + 112) & 0x40) != 0 )
        {
          v55 = *(_QWORD *)(a6 + 88);
        }
      }
      else
      {
        v55 = *(_QWORD *)(*(_QWORD *)(a6 + 96) + 48LL);
        if ( !v55 )
        {
          v55 = *(_QWORD *)(a6 + 96);
        }
      }
      if ( (byte_1C0076A41 & 1) != 0 )
      {
        LODWORD(v132) = *(_DWORD *)(a6 + 112);
        LODWORD(v129) = *(_DWORD *)(a6 + 48);
        v54 = (*(_DWORD *)(a6 + 72) >> 14) & 1;
        McTemplateK0pqqxqqtppx_EtwWriteTransfer(
          v53,
          v54,
          *(_QWORD *)(a6 + 768),
          v55,
          v129,
          v132,
          *(unsigned int *)(a6 + 324),
          *(_DWORD *)(a6 + 332),
          *(_DWORD *)(a6 + 340),
          v54,
          *(_QWORD *)(a6 + 280),
          a6,
          *(_QWORD *)(a6 + 768));
      }
      v56 = *(unsigned int *)(a6 + 472);
      if ( (_DWORD)v56 && (byte_1C0076A41 & 0x10) != 0 )
      {
        v108 = *(_QWORD *)(a6 + 88);
        if ( v108 )
        {
          v109 = *(_QWORD *)(v108 + 56);
          if ( !v109 || (*(_DWORD *)(v108 + 112) & 0x40) != 0 )
          {
            v109 = *(_QWORD *)(a6 + 88);
          }
        }
        else
        {
          v109 = *(_QWORD *)(*(_QWORD *)(a6 + 96) + 48LL);
          if ( !v109 )
          {
            v109 = *(_QWORD *)(a6 + 96);
          }
        }
        LODWORD(v132) = *(_DWORD *)(a6 + 472);
        LODWORD(v129) = *(_DWORD *)(a6 + 112);
        McTemplateK0pqqPR2p_EtwWriteTransfer(v56, v108, a6 + 480, v109, v129, v132, a6 + 480, a6);
        v9 = a8;
        goto LABEL_15;
      }
    }
LABEL_110:
    v9 = a8;
LABEL_15:
    v11 = a3;
    goto LABEL_16;
  }
  if ( (*(_DWORD *)(a2 + 2536) & 4) != 0 && !gulPriorityToYieldPriorityBand[*(unsigned int *)(a5 + 404)] )
  {
    v113 = *(_QWORD *)(a5 + 440);
    if ( v113 <= 0 && (byte_1C0076A41 & 1) != 0 )
    {
      v114 = *(_QWORD *)(a5 + 56);
      if ( !v114 || (*(_DWORD *)(a5 + 112) & 0x40) != 0 )
      {
        v114 = a5;
      }
      McTemplateK0qtpiixi_EtwWriteTransfer(
        v114,
        v113,
        *(_QWORD *)(a5 + 448),
        *(unsigned __int16 *)(a3 + 4),
        a8 != 0,
        v114,
        *(_QWORD *)(a5 + 472),
        v113,
        *(_QWORD *)(a5 + 464),
        *(_QWORD *)(a5 + 448));
      goto LABEL_15;
    }
  }
LABEL_16:
  if ( *(int *)(a2 + 6472) >= 1 )
  {
    if ( v13 == 1 )
    {
      if ( v9 < 0 )
      {
        v9 = -v9;
      }
      else if ( v9 >= 16 )
      {
        v9 = 1;
      }
      ++*(_DWORD *)(v11 + 2660);
      ++*(_DWORD *)(v11 + 4LL * v9 + 2660);
      v62 = *(_QWORD *)(a5 + 96);
      if ( (*(_DWORD *)(v62 + 12) & 0x40) != 0 )
      {
        v66 = 0LL;
      }
      else
      {
        v63 = *(unsigned __int16 *)(v62 + 4);
        v64 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 104) + 40LL) + 32LL)
                        + 8LL * *(unsigned int *)(*(_QWORD *)(v62 + 24) + 4LL));
        v65 = *(__int64 **)(v64 + 8);
        if ( (unsigned int)v63 < *(_DWORD *)(v64 + 80) )
        {
          v65 += v63;
        }
        v66 = *v65;
        v11 = a3;
      }
      ++*(_DWORD *)(v66 + 12);
      ++*(_DWORD *)(v66 + 4LL * v9 + 12);
    }
    else if ( v13 == 3 )
    {
      ++*(_DWORD *)(v11 + 2656);
      v87 = *(_QWORD *)(a5 + 96);
      if ( (*(_DWORD *)(v87 + 12) & 0x40) == 0 )
      {
        v88 = *(unsigned __int16 *)(v87 + 4);
        v89 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 104) + 40LL) + 32LL)
                        + 8LL * *(unsigned int *)(*(_QWORD *)(v87 + 24) + 4LL));
        v90 = *(_QWORD *)(v89 + 8);
        if ( (unsigned int)v88 < *(_DWORD *)(v89 + 80) )
        {
          v90 += 8 * v88;
        }
        if ( *(_QWORD *)v90 )
        {
          ++*(_DWORD *)(*(_QWORD *)v90 + 8LL);
        }
      }
    }
  }
  if ( *(int *)(a2 + 6472) >= 2 )
  {
    switch ( v13 )
    {
      case 4:
        ++*(_DWORD *)(v11 + 8LL * *(int *)(a6 + 48) + 2724);
        v46 = *(_QWORD *)(a6 + 96);
        if ( v46 )
        {
          v115 = *(_QWORD *)(v46 + 40);
          v116 = *(_QWORD *)(v115 + 16);
          v117 = *(unsigned __int16 *)(v116 + 4);
          v118 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v115 + 8) + 40LL) + 32LL)
                           + 8LL * *(unsigned int *)(*(_QWORD *)(v116 + 24) + 4LL));
          if ( !v118 )
          {
LABEL_75:
            if ( v10 )
            {
              ++*(_DWORD *)(v10 + 8LL * *(int *)(a6 + 48) + 76);
            }
            return;
          }
          v51 = *(__int64 **)(v118 + 8);
          if ( (unsigned int)v117 < *(_DWORD *)(v118 + 80) )
          {
            v51 += v117;
          }
        }
        else
        {
          v47 = *(_QWORD *)(a6 + 88);
          v48 = *(_QWORD *)(v47 + 96);
          if ( (*(_DWORD *)(v48 + 12) & 0x40) != 0 )
          {
            goto LABEL_75;
          }
          v49 = *(unsigned __int16 *)(v48 + 4);
          v50 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v47 + 104) + 40LL) + 32LL)
                          + 8LL * *(unsigned int *)(*(_QWORD *)(v48 + 24) + 4LL));
          v51 = *(__int64 **)(v50 + 8);
          if ( (unsigned int)v49 < *(_DWORD *)(v50 + 80) )
          {
            v51 += v49;
          }
        }
        v10 = *v51;
        goto LABEL_75;
      case 7:
        ++*(_DWORD *)(v11 + 16LL * *(int *)(v8 + 88) + 2796);
        v73 = *(_QWORD *)(v8 + 48);
        v74 = *(_QWORD *)(v73 + 96);
        if ( (*(_DWORD *)(v74 + 12) & 0x40) == 0 )
        {
          v75 = *(unsigned __int16 *)(v74 + 4);
          v76 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v73 + 104) + 40LL) + 32LL)
                          + 8LL * *(unsigned int *)(*(_QWORD *)(v74 + 24) + 4LL));
          v77 = *(__int64 **)(v76 + 8);
          if ( (unsigned int)v75 < *(_DWORD *)(v76 + 80) )
          {
            v77 += v75;
          }
          v10 = *v77;
        }
        ++*(_DWORD *)(v10 + 16LL * *(int *)(v8 + 88) + 148);
        return;
      case 8:
        v78 = 2 * (*(int *)(v8 + 88) + 175LL);
        ++*(_DWORD *)(v11 + 8 * v78);
        v79 = *(_QWORD *)(v8 + 48);
        v80 = *(_QWORD *)(v79 + 96);
        if ( (*(_DWORD *)(v80 + 12) & 0x40) == 0 )
        {
          v81 = *(unsigned __int16 *)(v80 + 4);
          v82 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v79 + 104) + 40LL) + 32LL)
                          + 8LL * *(unsigned int *)(*(_QWORD *)(v80 + 24) + 4LL));
          v83 = *(__int64 **)(v82 + 8);
          if ( (unsigned int)v81 < *(_DWORD *)(v82 + 80) )
          {
            v83 += v81;
          }
          v10 = *v83;
        }
        ++*(_DWORD *)(v10 + 16LL * *(int *)(v8 + 88) + 152);
        return;
      case 9:
      case 11:
      case 13:
        if ( !a6 )
        {
          return;
        }
        ++*(_DWORD *)(v11 + 8LL * *(int *)(a6 + 48) + 2728);
        v21 = *(_QWORD *)(a6 + 96);
        if ( v21 )
        {
          v125 = *(_QWORD *)(v21 + 40);
          v126 = *(_QWORD *)(v125 + 16);
          v127 = *(unsigned __int16 *)(v126 + 4);
          v128 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v125 + 8) + 40LL) + 32LL)
                           + 8LL * *(unsigned int *)(*(_QWORD *)(v126 + 24) + 4LL));
          if ( !v128 )
          {
LABEL_28:
            if ( v10 )
            {
              ++*(_DWORD *)(v10 + 8LL * *(int *)(a6 + 48) + 80);
            }
            return;
          }
          v26 = *(__int64 **)(v128 + 8);
          if ( (unsigned int)v127 < *(_DWORD *)(v128 + 80) )
          {
            v26 += v127;
          }
        }
        else
        {
          v22 = *(_QWORD *)(a6 + 88);
          v23 = *(_QWORD *)(v22 + 96);
          if ( (*(_DWORD *)(v23 + 12) & 0x40) != 0 )
          {
            goto LABEL_28;
          }
          v24 = *(unsigned __int16 *)(v23 + 4);
          v25 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v22 + 104) + 40LL) + 32LL)
                          + 8LL * *(unsigned int *)(*(_QWORD *)(v23 + 24) + 4LL));
          v26 = *(__int64 **)(v25 + 8);
          if ( (unsigned int)v24 < *(_DWORD *)(v25 + 80) )
          {
            v26 += v24;
          }
        }
        v10 = *v26;
        goto LABEL_28;
      case 10:
        ++*(_DWORD *)(v11 + 16LL * *(int *)(v8 + 88) + 2804);
        v94 = *(_QWORD *)(v8 + 48);
        v95 = *(_QWORD *)(v94 + 96);
        if ( (*(_DWORD *)(v95 + 12) & 0x40) == 0 )
        {
          v96 = *(unsigned __int16 *)(v95 + 4);
          v97 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v94 + 104) + 40LL) + 32LL)
                          + 8LL * *(unsigned int *)(*(_QWORD *)(v95 + 24) + 4LL));
          v98 = *(__int64 **)(v97 + 8);
          if ( (unsigned int)v96 < *(_DWORD *)(v97 + 80) )
          {
            v98 += v96;
          }
          v10 = *v98;
        }
        ++*(_DWORD *)(v10 + 16LL * *(int *)(v8 + 88) + 156);
        return;
      case 12:
        ++*(_DWORD *)(v11 + 16LL * *(int *)(v8 + 88) + 2808);
        v119 = *(_QWORD *)(v8 + 48);
        v120 = *(_QWORD *)(v119 + 96);
        if ( (*(_DWORD *)(v120 + 12) & 0x40) == 0 )
        {
          v121 = *(unsigned __int16 *)(v120 + 4);
          v122 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v119 + 104) + 40LL) + 32LL)
                           + 8LL * *(unsigned int *)(*(_QWORD *)(v120 + 24) + 4LL));
          v123 = *(__int64 **)(v122 + 8);
          if ( (unsigned int)v121 < *(_DWORD *)(v122 + 80) )
          {
            v123 += v121;
          }
          v10 = *v123;
        }
        v124 = 2 * (*(int *)(v8 + 88) + 10LL);
        ++*(_DWORD *)(v10 + 8 * v124);
        return;
      default:
        return;
    }
  }
}
