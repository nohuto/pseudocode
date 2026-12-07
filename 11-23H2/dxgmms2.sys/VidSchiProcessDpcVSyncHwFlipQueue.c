/*
 * XREFs of ?VidSchiProcessDpcVSyncHwFlipQueue@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 * Callers:
 *     VidSchDdiNotifyDpc
 *     VidSchDdiNotifyDpcWorker
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Acquire@AcquireSpinLock@@QEAAXXZ
 *     ?ProcessHwQueues@HwQueueStagingList@@QEAAXXZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?SignalVerticalBlankEvent@ADAPTER_DISPLAY@@QEAAXPEAVDXGADAPTER@@IK_N@Z
 *     ?VidSchiCompleteFlipsFromLatestPresentId@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IIPEA_KPEAIPEA_NQEAKPEAPEAU_VIDSCH_DEVICE@@@Z
 *     ?VidSchiRecordVSyncTiming@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 *     ?VidSchiStallingFlipEntryUnblocked@@YA_NPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEAI@Z
 *     ?VidSchiSubmitNextFlipRange@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@I@Z
 *     ?VidSchiTraceHwFlipQueueLogUpdate@@YAXPEAU_VIDSCH_GLOBAL@@_KIIK@Z
 *     ?VidSchiUpdateInterruptTargetsForAllPlanes@@YAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?VidSchiUpdateLastPresentIdFromVSyncCookie@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_VSYNC_COOKIE@@QEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqxqqipqx_EtwWriteTransfer
 *     McTemplateK0pqXR1qqqXR5qQR7tXR1_EtwWriteTransfer
 *     McTemplateK0pqXR1qqqXR5XR1_EtwWriteTransfer
 *     memset
 */

void __fastcall VidSchiProcessDpcVSyncHwFlipQueue(struct _VIDSCH_VSYNC_COOKIE *a1)
{
  __int64 v1; // rdi
  unsigned int v3; // eax
  __int64 v4; // rsi
  __int64 v5; // r14
  volatile __int32 *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  struct _VIDSCH_DEVICE *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int i; // r15d
  __int64 v14; // r9
  bool v15; // zf
  struct _VIDSCH_FLIP_QUEUE_ENTRY *v16; // r8
  void (__fastcall *v17)(_QWORD, _QWORD); // rax
  unsigned __int64 *v18; // [rsp+20h] [rbp-E0h]
  bool *v19; // [rsp+30h] [rbp-D0h]
  unsigned int *v20; // [rsp+38h] [rbp-C8h]
  struct _VIDSCH_DEVICE **v21; // [rsp+40h] [rbp-C0h]
  __int64 v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+70h] [rbp-90h] BYREF
  struct _VIDSCH_DEVICE *v24; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v25[2]; // [rsp+80h] [rbp-80h] BYREF
  char v26; // [rsp+90h] [rbp-70h]
  _QWORD v27[4]; // [rsp+98h] [rbp-68h] BYREF
  __int16 v28; // [rsp+B8h] [rbp-48h]
  unsigned int v29[4]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v30; // [rsp+D0h] [rbp-30h]
  __int64 v31; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v32[10]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v33[10]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v34[10]; // [rsp+190h] [rbp+90h] BYREF

  v1 = *((_QWORD *)a1 + 6);
  HIDWORD(v23) = 0;
  memset(v32, 0, sizeof(v32));
  v31 = 0LL;
  v3 = *(_DWORD *)(v1 + 152);
  *(_OWORD *)v29 = 0LL;
  v30 = 0LL;
  if ( v3 )
  {
    memset(v29, -1, 4LL * v3);
  }
  v4 = *((unsigned int *)a1 + 27);
  if ( (_DWORD)v4 != -1 && (unsigned int)v4 < *(_DWORD *)(v1 + 40) )
  {
    _mm_lfence();
    v5 = *(_QWORD *)(v1 + 8 * v4 + 3200);
    v27[0] = v1 + 1728;
    LOBYTE(v23) = 0;
    v24 = 0LL;
    v28 = 0;
    AcquireSpinLock::Acquire((Acquire *)v27);
    v26 = 0;
    v25[1] = v25;
    v25[0] = v25;
    VidSchiRecordVSyncTiming(a1);
    v6 = (volatile __int32 *)v1;
    if ( *(_BYTE *)(v1 + 2212) )
    {
      v6 = (volatile __int32 *)(v1 + 4 * v4);
    }
    _InterlockedExchange(v6 + 568, 0);
    if ( (*(int *)(v5 + 4) >= 4 || *(_BYTE *)(v1 + 156)) && *((_DWORD *)a1 + 4) == 18 )
    {
      VidSchiUpdateLastPresentIdFromVSyncCookie((struct _VIDSCH_GLOBAL *)v6, (struct _VIDSCH_PRESENT_INFO *)v5, a1, v29);
      VidSchiCompleteFlipsFromLatestPresentId(
        (struct HwQueueStagingList *)v25,
        (struct _VIDSCH_GLOBAL *)v1,
        v4,
        *((_DWORD *)a1 + 29),
        v32,
        (unsigned int *)&v23 + 1,
        (bool *)&v23,
        v29,
        &v24);
      if ( bTracingEnabled )
      {
        if ( (*((_BYTE *)a1 + 124) & 1) == 0 )
        {
          if ( v24 )
          {
            v8 = *(unsigned int *)(v1 + 2544);
          }
          else
          {
            v8 = 0LL;
          }
          if ( v24 )
          {
            v9 = (struct _VIDSCH_DEVICE *)*((_QWORD *)v24 + 1);
            if ( !v9 )
            {
              v9 = v24;
            }
          }
          else
          {
            v9 = 0LL;
          }
          if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
          {
            LODWORD(v20) = *((_DWORD *)a1 + 22);
            LODWORD(v19) = *((_DWORD *)a1 + 27);
            LODWORD(v18) = *((_DWORD *)a1 + 28);
            McTemplateK0pqxqqipqx_EtwWriteTransfer(
              (__int64)v9,
              v8,
              v7,
              *(_QWORD *)(v1 + 16),
              v18,
              *((_QWORD *)a1 + 16),
              v19,
              v20,
              *((_QWORD *)a1 + 7),
              v9,
              v8,
              v32[0]);
          }
        }
        if ( *((_DWORD *)a1 + 4) == 18 )
        {
          memset(v34, 0, sizeof(v34));
          memset(v33, 0, sizeof(v33));
          for ( i = 0; i < *((_DWORD *)a1 + 32); ++i )
          {
            v14 = *((unsigned int *)a1 + i + 33);
            v11 = 288 * v14;
            v15 = (byte_1C0076A44 & 1) == 0;
            v34[v14] = *(_QWORD *)(288 * v14 + v5 + 400);
            v33[v14] = *(_QWORD *)(288 * v14 + v5 + 424);
            if ( !v15 && v29[v14] != -1 )
            {
              VidSchiTraceHwFlipQueueLogUpdate((struct _VIDSCH_GLOBAL *)v1, *((_QWORD *)a1 + 11), v4, v14, v29[v14]);
            }
          }
          if ( (*((_BYTE *)a1 + 124) & 1) != 0 )
          {
            if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
            {
              LODWORD(v21) = HIDWORD(v23);
              LODWORD(v20) = *((_DWORD *)a1 + 22);
              LODWORD(v19) = *((_DWORD *)a1 + 27);
              LODWORD(v18) = *(_DWORD *)(v1 + 152);
              McTemplateK0pqXR1qqqXR5XR1_EtwWriteTransfer(
                v11,
                v10,
                v12,
                *(_QWORD *)(v1 + 16),
                v18,
                v34,
                v19,
                v20,
                v21,
                v32,
                v33);
            }
          }
          else if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
          {
            LODWORD(v22) = 0;
            LODWORD(v21) = HIDWORD(v23);
            LODWORD(v20) = *((_DWORD *)a1 + 22);
            LODWORD(v19) = *((_DWORD *)a1 + 27);
            LODWORD(v18) = *(_DWORD *)(v1 + 152);
            McTemplateK0pqXR1qqqXR5qQR7tXR1_EtwWriteTransfer(
              (__int64)v33,
              v10,
              v12,
              *(_QWORD *)(v1 + 16),
              v18,
              v34,
              v19,
              v20,
              v21,
              v32,
              v22,
              0LL,
              *((_BYTE *)a1 + 104) == 0,
              v33,
              v23);
          }
        }
      }
      v16 = *(struct _VIDSCH_FLIP_QUEUE_ENTRY **)(v5 + 120);
      if ( v16
        && VidSchiStallingFlipEntryUnblocked((struct _VIDSCH_GLOBAL *)v1, (struct _VIDSCH_PRESENT_INFO *)v5, v16, 0LL) )
      {
        *(_QWORD *)(v5 + 120) = 0LL;
      }
      VidSchiSubmitNextFlipRange((struct HwQueueStagingList *)v25, (struct _VIDSCH_GLOBAL *)v1, v4);
    }
    VidSchiUpdateInterruptTargetsForAllPlanes((struct _VIDSCH_GLOBAL *)v1, v4);
    HwQueueStagingList::ProcessHwQueues((HwQueueStagingList *)v25);
    AcquireSpinLock::Release((AcquireSpinLock *)v27);
    if ( (*((_BYTE *)a1 + 124) & 1) == 0 )
    {
      ADAPTER_DISPLAY::SignalVerticalBlankEvent(
        *(ADAPTER_DISPLAY **)(*(_QWORD *)(v1 + 16) + 2920LL),
        *(struct DXGADAPTER **)(v1 + 16),
        v4,
        *(_DWORD *)(v5 + 44192),
        *((_BYTE *)a1 + 104) == 0);
      ((void (*)(void))DxgCoreInterface[3])();
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[83])(
        *(_QWORD *)(*(_QWORD *)(v1 + 16) + 404LL),
        *((unsigned int *)a1 + 28),
        *(unsigned int *)(v5 + 44192),
        *(_QWORD *)(v5 + 44208));
      v17 = *(void (__fastcall **)(_QWORD, _QWORD))(v1 + 3104);
      if ( v17 )
      {
        v17(*(_QWORD *)(v1 + 3120), (unsigned int)v4);
      }
    }
    HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)v25);
    AcquireSpinLock::Release((AcquireSpinLock *)v27);
  }
}
