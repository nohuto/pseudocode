/*
 * XREFs of VidSchUnwaitFlipQueue
 * Callers:
 *     ?VidSchiAdvanceContextSubmissionId@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiCompleteHwQueueSignalPacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@_N@Z
 *     ?VidSchiSubmitIndependentFlip@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_CONTEXT@@PEAUVIDSCH_HW_QUEUE@@PEAUVIDSCH_SUBMIT_DATA2@@T_ULARGE_INTEGER@@PEAU_VIDSCH_DEVICE@@@Z
 *     VidSchiProcessDpcCompletedPacket
 *     VidSchiUnwaitFlipQueueUnderSchedulerSpinLock
 *     VidSchiUnwaitMonitoredFences
 *     VidSchSubmitSignalToHwQueue
 * Callees:
 *     ?UpdateHistory@VIDSCH_FLIP_QUEUE_HISTORY_ENTRY@@QEAAXW4_VIDSCH_FLIP_QUEUE_HISTORY_EVENT@@PEAU_VIDSCH_GLOBAL@@PEBU_VIDSCH_PRESENT_INFO@@PEAUVIDSCH_FLIP_QUEUE@@K@Z
 *     ?VidSchiCheckPendingFlipsForThisEntry@@YA_NPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEAUVIDSCH_FLIP_QUEUE@@@Z
 *     ?VidSchiSelectPresentAtFlip@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@PEAKPEAPEAU_VIDSCH_FLIP_QUEUE_ENTRY@@@Z
 *     ?VidSchiUpdateFlipQueueHistory@@YAXW4_VIDSCH_FLIP_QUEUE_HISTORY_EVENT@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@K@Z
 *     ?VidSchiUpdateInterruptTargetsForAllPlanes@@YAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     _guard_dispatch_icall_nop
 *     memset
 *     VidSchiCompletePendingFlipOnPlane
 *     VidSchiExecuteMmIoFlip
 *     VidSchiRestartQueuedFlip
 *     VidSchiUpdateLastCompletedPresentTimestamp
 */

__int64 __fastcall VidSchUnwaitFlipQueue(struct HwQueueStagingList *a1, __int64 a2)
{
  __int64 result; // rax
  struct HwQueueStagingList *v4; // r10
  unsigned int v5; // r15d
  int v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // rdx
  int v10; // ebx
  __int64 v11; // r14
  __int64 v12; // r14
  __int64 v13; // rdx
  unsigned int v14; // r12d
  __int64 v15; // rdi
  struct _VIDSCH_FLIP_QUEUE_ENTRY *v16; // r13
  __int64 v17; // rdi
  unsigned int v18; // r9d
  unsigned int v19; // r10d
  __int64 v20; // r12
  __int64 v21; // r8
  __int64 v22; // rax
  unsigned int v23; // ecx
  unsigned int v24; // r11d
  bool v25; // cc
  int v26; // eax
  char v27; // r8
  __int64 v28; // r8
  __int64 v29; // rdx
  struct _VIDSCH_FLIP_QUEUE_ENTRY *v30; // rdx
  void *v31; // rcx
  __int64 v32; // rdi
  LARGE_INTEGER PerformanceCounter; // rax
  struct _VIDSCH_FLIP_QUEUE_ENTRY *v34; // rcx
  _DWORD *v35; // rdx
  char v36; // di
  __int64 v37; // r9
  __int64 v38; // rdx
  unsigned int v39; // eax
  int v40; // eax
  int v41; // eax
  char v42; // al
  unsigned int v43; // r8d
  __int64 v44; // r9
  unsigned __int64 v45; // r10
  unsigned __int64 *v46; // rax
  __int64 v47; // r8
  char *v48; // rax
  unsigned int *v49; // [rsp+28h] [rbp-39h]
  unsigned int v50; // [rsp+48h] [rbp-19h]
  char v51; // [rsp+4Ch] [rbp-15h] BYREF
  char v52; // [rsp+4Dh] [rbp-14h] BYREF
  _BYTE v53[2]; // [rsp+4Eh] [rbp-13h] BYREF
  __int64 v54; // [rsp+50h] [rbp-11h]
  unsigned int v55; // [rsp+58h] [rbp-9h] BYREF
  struct _VIDSCH_FLIP_QUEUE_ENTRY *v56; // [rsp+60h] [rbp-1h] BYREF
  _QWORD *v57; // [rsp+68h] [rbp+7h]
  _DWORD *v58; // [rsp+70h] [rbp+Fh]
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh] BYREF
  char v61; // [rsp+D0h] [rbp+6Fh]
  signed __int32 v62; // [rsp+D8h] [rbp+77h] BYREF
  char v63; // [rsp+E0h] [rbp+7Fh] BYREF

  result = (__int64)&retaddr;
  v4 = a1;
  v5 = 0;
  if ( *(_DWORD *)(a2 + 40) )
  {
    v6 = 16404;
    while ( 1 )
    {
      v7 = v5 + 400LL;
      v8 = *(_QWORD *)(a2 + 8 * v7);
      v9 = (_QWORD *)(a2 + 8 * v7);
      v57 = v9;
      v54 = v8;
      if ( *(_BYTE *)(v8 + 78788) )
      {
        break;
      }
LABEL_11:
      if ( ++v5 >= *(_DWORD *)(a2 + 40) )
      {
        return result;
      }
    }
    v10 = -1;
    while ( 2 )
    {
      if ( v10 == *(_DWORD *)(a2 + 152) )
      {
        goto LABEL_11;
      }
      v11 = *v9;
      if ( v10 == -1 )
      {
        v12 = *(_QWORD *)(v11 + 32);
      }
      else
      {
        result = v10;
        v12 = *(_QWORD *)(v11 + 8LL * v10 + 40);
      }
      if ( !v12 )
      {
        goto LABEL_9;
      }
      v13 = 1LL;
      LOBYTE(v62) = 0;
      v50 = 1;
      while ( 1 )
      {
        v55 = *(_DWORD *)(v12 + 60);
        v14 = v55;
        v15 = v12 + 1384LL * v55;
        result = *(unsigned int *)(v15 + 1172);
        v16 = (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(v15 + 120);
        v56 = (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(v15 + 120);
        if ( (_DWORD)result == 1 || (_DWORD)result == 16 )
        {
          break;
        }
        if ( (unsigned int)result <= 0xE && _bittest(&v6, result) )
        {
          v40 = *(_DWORD *)(v8 + 4);
          if ( v40 == 3
            || v40 == 5
            && (*(_DWORD *)(v15 + 1256) & 0x100) != 0
            && (v41 = *(_DWORD *)(1384LL * *(unsigned int *)(v12 + 68) + v12 + 1172), v8 = v54, v41 != 5)
            && v41 != 15 )
          {
            if ( v55 == *(_DWORD *)(v12 + 64) )
            {
              if ( *(_BYTE *)(a2 + 156) )
              {
                v42 = VidSchiCheckPendingFlipsForThisEntry(
                        (struct _VIDSCH_GLOBAL *)a2,
                        (struct _VIDSCH_PRESENT_INFO *)v8,
                        v15 + 120,
                        (struct VIDSCH_FLIP_QUEUE *)v12);
                v4 = a1;
                if ( v42 )
                {
                  v8 = v54;
                  v13 = v50;
                  goto LABEL_58;
                }
              }
              v63 = 0;
              *(_DWORD *)(v15 + 1172) = 4;
              VidSchiExecuteMmIoFlip(v4, a2, v5, v12, v14, &v62, &v63);
              if ( v63 )
              {
                VidSchiExecuteMmIoFlip(a1, a2, v5, v12, v14, &v62, &v63);
              }
LABEL_106:
              v8 = v54;
              v13 = v50;
              goto LABEL_57;
            }
          }
        }
        else if ( (_DWORD)result != 3 )
        {
          goto LABEL_19;
        }
LABEL_59:
        *(_DWORD *)(v12 + 60) = ((_BYTE)v14 + 1) & 0x3F;
      }
      v17 = *(_QWORD *)(v15 + 1160);
      v58 = (_DWORD *)v17;
      v61 = 1;
      if ( !*(_BYTE *)(v17 + 204) )
      {
        if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v17 + 200), 0, 0) )
        {
          v18 = *((_DWORD *)v16 + 273);
          if ( (*((_DWORD *)v16 + 284) & 0x4000) != 0 )
          {
            v43 = 0;
            if ( v18 )
            {
              do
              {
                v44 = *((_QWORD *)v16 + v43);
                v45 = *((_QWORD *)v16 + v43 + 64);
                if ( !*(_BYTE *)(v44 + 28) )
                {
                  v46 = *(unsigned __int64 **)(v44 + 64);
                  if ( *(_BYTE *)(v44 + 29) )
                  {
                    if ( *v46 < v45 )
                    {
                      goto LABEL_60;
                    }
                  }
                  else if ( *(_DWORD *)v46 - (int)v45 < 0 )
                  {
                    goto LABEL_60;
                  }
                }
                ++v43;
              }
              while ( v43 < *((_DWORD *)v16 + 273) );
            }
          }
          else if ( v18 )
          {
            v19 = 0;
            v20 = *((_QWORD *)v16 + v18 - 1);
            v21 = 0LL;
            while ( 1 )
            {
              v22 = *(_QWORD *)((char *)v16 + v21);
              if ( v22 )
              {
                v23 = *(_DWORD *)((char *)v16 + v21 + 524);
                v24 = *(_DWORD *)(v22 + 164);
                v25 = v23 <= v24;
                if ( v23 == v24 )
                {
                  if ( *(_DWORD *)((char *)v16 + v21 + 520) > *(_DWORD *)(v22 + 160) )
                  {
                    break;
                  }
                  v25 = v23 <= v24;
                }
                if ( !v25 )
                {
                  break;
                }
              }
              ++v19;
              v21 += 8LL;
              if ( v19 >= v18 )
              {
                if ( v20 )
                {
                  LOBYTE(v13) = 1;
                  VidSchiUpdateLastCompletedPresentTimestamp(v20, v13, 0);
                  v13 = v50;
                }
                v8 = v54;
                goto LABEL_36;
              }
            }
LABEL_60:
            v37 = *v57;
            v38 = *(unsigned int *)(*v57 + 144LL);
            v39 = v55;
            *(_DWORD *)(v37 + 144) = (v38 + 1) & (*(_DWORD *)(*v57 + 128LL) - 1);
            result = VIDSCH_FLIP_QUEUE_HISTORY_ENTRY::UpdateHistory(
                       *(_QWORD *)(v37 + 136) + 112 * v38,
                       0,
                       a2,
                       (_DWORD *)v37,
                       v12,
                       v39);
            v8 = v54;
            v4 = a1;
            v6 = 16404;
LABEL_19:
            if ( (_BYTE)v62 )
            {
              LODWORD(v49) = 9;
              result = VidSchiCompletePendingFlipOnPlane(v4, a2, v5, v12, (__int64)v49);
              v8 = v54;
              v4 = a1;
              v6 = 16404;
            }
            v9 = v57;
LABEL_9:
            ++v10;
            continue;
          }
LABEL_36:
          if ( (*((_DWORD *)v16 + 284) & 0x8000) != 0 )
          {
            v47 = *(_QWORD *)(v17 + 32);
            if ( *(_BYTE *)(v47 + 56) )
            {
              ((void (__fastcall *)(_QWORD))DxgCoreInterface[23])(*(_QWORD *)(v47 + 8));
              v8 = v54;
              v13 = v50;
            }
          }
        }
        v16 = v56;
        v14 = v55;
      }
      break;
    }
    v26 = *(_DWORD *)(v8 + 4);
    if ( v26 != 3 )
    {
      if ( v26 != 5 )
      {
        goto LABEL_54;
      }
      *((_DWORD *)v16 + 263) = 2;
      v27 = *(_BYTE *)(a2 + 59);
      if ( !(_DWORD)v13 && !*(_BYTE *)(a2 + 59) )
      {
        goto LABEL_54;
      }
      v13 = 0LL;
      v50 = 0;
      if ( v14 != *(_DWORD *)(v12 + 64) )
      {
        if ( !*((_BYTE *)v16 + 1076) )
        {
          goto LABEL_54;
        }
        v27 = *(_BYTE *)(a2 + 59);
      }
      if ( !v27 )
      {
        v16 = v56;
        v14 = v55;
        *((_QWORD *)v56 + 138) = SharedUserData.TickCountQuad;
      }
      if ( VidSchiCheckPendingFlipsForThisEntry(
             (struct _VIDSCH_GLOBAL *)a2,
             (struct _VIDSCH_PRESENT_INFO *)v8,
             (__int64)v16,
             (struct VIDSCH_FLIP_QUEUE *)v12) )
      {
        goto LABEL_53;
      }
      if ( *((_BYTE *)v16 + 1076) )
      {
        VidSchiRestartQueuedFlip(a1, (__int64)v58, v5, (struct VIDSCH_FLIP_QUEUE *)v12, v14);
      }
      if ( (*((_DWORD *)v16 + 284) & 0x2000) == 0 )
      {
        if ( *(_DWORD *)(v12 + 112) )
        {
          *((_DWORD *)v16 + 263) = 3;
        }
        else
        {
          *((_DWORD *)v16 + 263) = 4;
          v53[0] = 0;
          v61 = 0;
          v28 = *v57;
          v58 = (_DWORD *)v28;
          v29 = *(unsigned int *)(v28 + 144);
          *(_DWORD *)(v28 + 144) = (v29 + 1) & (*(_DWORD *)(v28 + 128) - 1);
          v30 = (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(*(_QWORD *)(v28 + 136) + 112 * v29);
          v56 = v30;
          v31 = (void *)*((_QWORD *)v30 + 9);
          if ( v31 )
          {
            memset(v31, 0, 8LL * *(unsigned int *)(a2 + 152));
            v30 = v56;
          }
          *(_DWORD *)v30 = 0;
          v32 = v12 + 1384LL * v14;
          *((_DWORD *)v30 + 4) = **(_DWORD **)(v32 + 1296) & 0x3FF;
          *((_DWORD *)v30 + 5) = (**(_DWORD **)(v32 + 1296) >> 10) & 0x3FF;
          *((_BYTE *)v30 + 24) = *(_BYTE *)(v12 + 80);
          *((_DWORD *)v30 + 7) = v14;
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          v34 = v56;
          v35 = v58;
          *((LARGE_INTEGER *)v56 + 1) = PerformanceCounter;
          *((_BYTE *)v34 + 36) = (*(_DWORD *)(v32 + 1256) & 0x20) != 0;
          *((_DWORD *)v34 + 10) = *(_DWORD *)(v32 + 1172);
          *((_DWORD *)v34 + 8) = *(_DWORD *)(v32 + 1176);
          *((_DWORD *)v34 + 11) = *(_DWORD *)(v32 + 1260);
          *((_DWORD *)v34 + 12) = v35[758];
          *((_QWORD *)v34 + 7) = *(_QWORD *)(v32 + 1416);
          *((_QWORD *)v34 + 8) = *(_QWORD *)(v32 + 1424);
          *((_DWORD *)v34 + 21) = v35[773];
          *((_DWORD *)v34 + 20) = v35[772];
          *((_DWORD *)v34 + 22) = *(_DWORD *)(v12 + 56);
          *((_DWORD *)v34 + 23) = *(_DWORD *)(v12 + 60);
          *((_DWORD *)v34 + 24) = *(_DWORD *)(v12 + 64);
          *((_DWORD *)v34 + 25) = *(_DWORD *)(v12 + 68);
          *((_DWORD *)v34 + 26) = *(_DWORD *)(v12 + 72);
          *((_DWORD *)v34 + 27) = *(_DWORD *)(v12 + 76);
          VidSchiExecuteMmIoFlip(a1, a2, v5, v12, v14, &v62, v53);
          if ( v53[0] )
          {
            VidSchiExecuteMmIoFlip(a1, a2, v5, v12, v14, &v62, v53);
          }
        }
        goto LABEL_53;
      }
      if ( *(_BYTE *)(a2 + 59) )
      {
        *((_DWORD *)v16 + 263) = 4;
      }
      else
      {
        VidSchiSelectPresentAtFlip(a1, (struct _VIDSCH_GLOBAL *)a2, v5, (struct VIDSCH_FLIP_QUEUE *)v12, &v55, &v56);
        v14 = v55;
        v16 = v56;
      }
      if ( *((_DWORD *)v16 + 263) != 4 )
      {
LABEL_53:
        v8 = v54;
        v13 = 0LL;
LABEL_54:
        v36 = v61;
        goto LABEL_55;
      }
      v52 = 0;
      v36 = 0;
      VidSchiUpdateFlipQueueHistory(0, a2, v5, v12, v14);
      VidSchiExecuteMmIoFlip(a1, a2, v5, v12, v14, &v62, &v52);
      if ( !v52 )
      {
        goto LABEL_101;
      }
      v48 = &v52;
      goto LABEL_100;
    }
    if ( v14 == *(_DWORD *)(v12 + 64) )
    {
      if ( !*(_BYTE *)(a2 + 156)
        || !VidSchiCheckPendingFlipsForThisEntry(
              (struct _VIDSCH_GLOBAL *)a2,
              (struct _VIDSCH_PRESENT_INFO *)v8,
              (__int64)v16,
              (struct VIDSCH_FLIP_QUEUE *)v12) )
      {
        *((_DWORD *)v16 + 263) = 4;
        v51 = 0;
        v36 = 0;
        VidSchiUpdateFlipQueueHistory(0, a2, v5, v12, v14);
        VidSchiExecuteMmIoFlip(a1, a2, v5, v12, v14, &v62, &v51);
        if ( !v51 )
        {
LABEL_101:
          v8 = v54;
          v13 = v50;
          goto LABEL_55;
        }
        v48 = &v51;
LABEL_100:
        VidSchiExecuteMmIoFlip(a1, a2, v5, v12, v14, &v62, v48);
        goto LABEL_101;
      }
      v8 = v54;
      v13 = v50;
    }
    v36 = 1;
    *((_DWORD *)v16 + 263) = 2;
    if ( *(_BYTE *)(a2 + 59) )
    {
LABEL_103:
      if ( *((_DWORD *)v16 + 263) == 2 )
      {
        VidSchiUpdateInterruptTargetsForAllPlanes((struct _VIDSCH_GLOBAL *)a2, v5);
        v8 = v54;
        v13 = v50;
      }
LABEL_56:
      if ( v36 )
      {
        VidSchiUpdateFlipQueueHistory(0, a2, v5, v12, v14);
        goto LABEL_106;
      }
LABEL_57:
      v4 = a1;
LABEL_58:
      v6 = 16404;
      goto LABEL_59;
    }
    v16 = v56;
    v14 = v55;
    *((_QWORD *)v56 + 138) = SharedUserData.TickCountQuad;
LABEL_55:
    if ( !*(_BYTE *)(a2 + 59) )
    {
      goto LABEL_56;
    }
    goto LABEL_103;
  }
  return result;
}
