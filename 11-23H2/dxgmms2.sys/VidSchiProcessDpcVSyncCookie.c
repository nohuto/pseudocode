/*
 * XREFs of VidSchiProcessDpcVSyncCookie
 * Callers:
 *     VidSchDdiNotifyDpc
 *     VidSchDdiNotifyDpcWorker
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?NumberOfVSyncWaiter@DXGADAPTER@@QEAAKI@Z
 *     ?ProcessHwQueues@HwQueueStagingList@@QEAAXXZ
 *     ?VidSchiExecuteNextFlipQueueEntry@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEA_NIPEAUVIDSCH_FLIP_QUEUE@@@Z
 *     ?VidSchiIndependentVidPnAdaptiveVSync@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_VSYNC_COOKIE@@I_N@Z
 *     ?VidSchiIsExpectedVSyncCookie@@YAHPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEAU_VIDSCH_VSYNC_COOKIE@@@Z
 *     ?VidSchiQueueDeferredVisibilityWorkItem@@YAXPEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_GLOBAL@@@Z
 *     ?VidSchiRecordVSyncTiming@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqxqqipqx_EtwWriteTransfer
 *     McTemplateK0pqXR1qqqXR5qQR7tXR1_EtwWriteTransfer
 *     McTemplateK0pqXR1qqqXR5XR1_EtwWriteTransfer
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     VidSchiCheckPendingDeviceCommand
 *     VidSchiCompletePendingFlipOnPlane
 *     VidSchiProcessVsyncCompletedFlipEntry
 */

void __fastcall VidSchiProcessDpcVSyncCookie(struct _VIDSCH_VSYNC_COOKIE *a1)
{
  __int64 v1; // r12
  __int64 v2; // rbx
  unsigned int v3; // r15d
  char v5; // di
  __int64 v6; // r13
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // edi
  __int64 v11; // r14
  struct VIDSCH_FLIP_QUEUE *v12; // r14
  int v13; // ecx
  _QWORD *v14; // r13
  unsigned int v15; // r15d
  int v16; // eax
  __int64 v17; // r13
  unsigned int v18; // eax
  int v19; // r15d
  int v20; // eax
  unsigned int v21; // eax
  __int64 v22; // rax
  __int64 v23; // r14
  __int64 v24; // rax
  bool v25; // r13
  ADAPTER_DISPLAY *v26; // rcx
  unsigned int v27; // r15d
  __int64 v28; // rdi
  __int64 v29; // r8
  unsigned int v30; // r15d
  __int64 v31; // rcx
  void (__fastcall *v32)(_QWORD, _QWORD); // rax
  unsigned int v33; // r15d
  __int64 v34; // rdx
  int v35; // eax
  int v36; // eax
  unsigned int v37; // ecx
  unsigned int v38; // eax
  bool v39; // zf
  int v40; // eax
  char i; // r9
  unsigned int v42; // eax
  char v43; // al
  __int64 v44; // r8
  struct VIDSCH_FLIP_QUEUE *v45; // [rsp+28h] [rbp-E0h]
  __int64 v46; // [rsp+30h] [rbp-D8h]
  __int64 v47; // [rsp+38h] [rbp-D0h]
  __int64 v48; // [rsp+40h] [rbp-C8h]
  __int64 v49; // [rsp+48h] [rbp-C0h]
  __int64 v50; // [rsp+58h] [rbp-B0h]
  bool v51[4]; // [rsp+78h] [rbp-90h] BYREF
  int v52; // [rsp+7Ch] [rbp-8Ch]
  int v53; // [rsp+80h] [rbp-88h] BYREF
  int v54; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v55; // [rsp+88h] [rbp-80h]
  unsigned int v56; // [rsp+8Ch] [rbp-7Ch]
  struct _VIDSCH_PRESENT_INFO *v57; // [rsp+90h] [rbp-78h]
  int v58; // [rsp+98h] [rbp-70h]
  _QWORD v59[2]; // [rsp+A0h] [rbp-68h] BYREF
  char v60; // [rsp+B0h] [rbp-58h]
  _QWORD *v61; // [rsp+B8h] [rbp-50h]
  _QWORD v62[2]; // [rsp+C8h] [rbp-40h] BYREF
  int v63; // [rsp+D8h] [rbp-30h]
  int v64; // [rsp+DCh] [rbp-2Ch]
  struct VIDSCH_FLIP_QUEUE *v65; // [rsp+E0h] [rbp-28h]
  unsigned int v66; // [rsp+E8h] [rbp-20h]
  int v67; // [rsp+ECh] [rbp-1Ch]
  __int64 v68; // [rsp+F0h] [rbp-18h]
  __int64 v69; // [rsp+F8h] [rbp-10h]
  __int64 v70; // [rsp+100h] [rbp-8h]
  _KLOCK_QUEUE_HANDLE v71; // [rsp+108h] [rbp+0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+18h] BYREF
  _OWORD v73[2]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v74; // [rsp+158h] [rbp+50h]
  int v75; // [rsp+160h] [rbp+58h]
  _OWORD v76[5]; // [rsp+168h] [rbp+60h] BYREF
  _OWORD v77[5]; // [rsp+1B8h] [rbp+B0h] BYREF
  _OWORD v78[5]; // [rsp+208h] [rbp+100h] BYREF

  v1 = *((unsigned int *)a1 + 27);
  v2 = *((_QWORD *)a1 + 6);
  v3 = 0;
  v54 = 0;
  v74 = 0LL;
  v75 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v77, 0, sizeof(v77));
  memset(v73, 0, sizeof(v73));
  if ( (_DWORD)v1 == -1 || (unsigned int)v1 >= *(_DWORD *)(v2 + 40) )
  {
    return;
  }
  _mm_lfence();
  v5 = 0;
  v57 = *(struct _VIDSCH_PRESENT_INFO **)(v2 + 8 * v1 + 3200);
  v51[1] = 0;
  v6 = (unsigned int)v1;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 1728), &LockHandle);
  v60 = 0;
  v59[1] = v59;
  v59[0] = v59;
  VidSchiRecordVSyncTiming(a1);
  if ( *((int *)v57 + 1) >= 4 || *(_BYTE *)(v2 + 156) )
  {
    v10 = -1;
    v7 = 4673LL;
    while ( 1 )
    {
      if ( v10 == *(_DWORD *)(v2 + 152) )
      {
        v5 = v51[1];
        break;
      }
      v11 = *(_QWORD *)(v2 + 8 * v6 + 3200);
      v51[0] = 0;
      if ( v10 == -1 )
      {
        v12 = *(struct VIDSCH_FLIP_QUEUE **)(v11 + 32);
      }
      else
      {
        v12 = *(struct VIDSCH_FLIP_QUEUE **)(v11 + 8LL * v10 + 40);
      }
      if ( !v12 )
      {
        goto LABEL_23;
      }
      v13 = *((_DWORD *)v12 + 28);
      if ( v13 )
      {
        *((_DWORD *)v12 + 28) = --v13;
      }
      v14 = 0LL;
      v61 = 0LL;
      v56 = v3 + 1;
      *((_DWORD *)v73 + v3) = v13;
      v8 = 0LL;
      v15 = *((_DWORD *)v12 + 18);
      v16 = ((unsigned __int8)*((_DWORD *)v12 + 17) - 1) & 0x3F;
      v52 = 0;
      v53 = 0;
      if ( v15 == v16 )
      {
        goto LABEL_16;
      }
      while ( 1 )
      {
        v17 = 1384LL * v15;
        v18 = *(_DWORD *)((char *)v12 + v17 + 1172);
        if ( v18 <= 0xC && _bittest((const int *)&v7, v18) )
        {
          goto LABEL_14;
        }
        if ( v18 != 5 && v18 != 15 )
        {
LABEL_15:
          v14 = v61;
          goto LABEL_16;
        }
        if ( !*(_BYTE *)(v2 + 156) && !*((_QWORD *)a1 + 16) )
        {
          VidSchiQueueDeferredVisibilityWorkItem(v57, (struct _VIDSCH_GLOBAL *)v2);
        }
        if ( (unsigned int)VidSchiIsExpectedVSyncCookie(
                             (struct _VIDSCH_GLOBAL *)v2,
                             (struct _VIDSCH_PRESENT_INFO *)v7,
                             (struct VIDSCH_FLIP_QUEUE *)((char *)v12 + v17 + 120),
                             a1) )
        {
          break;
        }
        v7 = 4673LL;
LABEL_14:
        v15 = ((_BYTE)v15 - 1) & 0x3F;
        if ( v15 == (((unsigned __int8)*((_DWORD *)v12 + 17) - 1) & 0x3F) )
        {
          goto LABEL_15;
        }
      }
      v14 = *(_QWORD **)((char *)v12 + v17 + 1160);
      if ( v14 )
      {
        v62[0] = v2;
        v64 = 0;
        v67 = 0;
        v68 = *((_QWORD *)v57 + 5524);
        v69 = *((_QWORD *)v57 + 5526);
        v70 = *((_QWORD *)v57 + 5528);
        v62[1] = v14;
        v63 = v1;
        v65 = v12;
        v66 = v15;
        VidSchiProcessVsyncCompletedFlipEntry(
          (unsigned int)v59,
          (unsigned int)v62,
          (unsigned int)v77,
          (unsigned int)&v54,
          (__int64)&v53,
          (__int64)&v51[1]);
        v19 = v53;
        goto LABEL_17;
      }
LABEL_16:
      v19 = v52;
LABEL_17:
      if ( *((_DWORD *)v57 + 769) && *((_BYTE *)v57 + 78788) )
      {
        VidSchiExecuteNextFlipQueueEntry((struct HwQueueStagingList *)v59, (struct _VIDSCH_GLOBAL *)v2, v51, v1, v12);
      }
      if ( v14 )
      {
        VidSchiCheckPendingDeviceCommand(v14);
        v33 = -v19;
        v34 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14[5] + 32LL) + 8LL * *(unsigned int *)(v14[4] + 4LL)) + 8 * v1 + 88);
        _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v2 + 8 * v1 + 6480) + 8LL), v33);
        v8 = *(_QWORD *)(v2 + 8 * v1 + 6480);
        *(_DWORD *)v8 += v53;
        _InterlockedExchangeAdd((volatile signed __int32 *)(v34 + 8), v33);
        *(_DWORD *)v34 += v53;
      }
      v6 = v1;
      if ( v51[0] )
      {
        LODWORD(v45) = 9;
        VidSchiCompletePendingFlipOnPlane((struct HwQueueStagingList *)v59, v2, v1, (__int64)v12, (__int64)v45);
      }
      v3 = v56;
      v7 = 4673LL;
LABEL_23:
      ++v10;
    }
  }
  if ( bTracingEnabled )
  {
    if ( (*((_BYTE *)a1 + 124) & 1) == 0 && Microsoft_Windows_DxgKrnlEnableBits < 0 )
    {
      LODWORD(v45) = *((_DWORD *)a1 + 28);
      McTemplateK0pqxqqipqx_EtwWriteTransfer(
        v8,
        v7,
        v9,
        *(_QWORD *)(v2 + 16),
        v45,
        *((_QWORD *)a1 + 16),
        *((_DWORD *)a1 + 27),
        *((_DWORD *)a1 + 22),
        *((_QWORD *)a1 + 7),
        0LL,
        0,
        *(_QWORD *)&v77[0]);
    }
    v20 = *((_DWORD *)a1 + 4);
    memset(v76, 0, sizeof(v76));
    memset(v78, 0, sizeof(v78));
    switch ( v20 )
    {
      case 10:
        v21 = *(_DWORD *)(v2 + 152);
        if ( v21 )
        {
          v8 = (__int64)v76;
          v9 = v21;
          v7 = (__int64)a1 + 128;
          do
          {
            v22 = *(_QWORD *)v7;
            v7 += 16LL;
            *(_QWORD *)v8 = v22;
            v8 += 8LL;
            --v9;
          }
          while ( v9 );
        }
        break;
      case 3:
        *(_QWORD *)&v76[0] = *((_QWORD *)a1 + 16);
        break;
      case 7:
        v9 = 0xFFFFFFFFLL;
        v7 = *((_DWORD *)a1 + 30) & 0x3FF;
        v39 = !_BitScanForward((unsigned int *)&v40, v7);
        v58 = v40;
        if ( !v39 )
        {
          v9 = (unsigned __int8)v40;
        }
        for ( i = 0; (_DWORD)v7; ++i )
        {
          v55 = 0;
          *((_QWORD *)v76 + (char)v9) = *((_QWORD *)a1 + 5 * i + 16);
          v8 = (unsigned __int8)v9;
          v9 = 0xFFFFFFFFLL;
          v7 = ~(1 << v8) & (unsigned int)v7;
          v39 = !_BitScanForward(&v42, v7);
          v55 = v42;
          if ( !v39 )
          {
            v9 = (unsigned __int8)v42;
          }
        }
        break;
    }
    if ( (*((_BYTE *)a1 + 124) & 1) != 0 )
    {
      if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
      {
        LODWORD(v49) = v54;
        LODWORD(v48) = *((_DWORD *)a1 + 22);
        LODWORD(v47) = *((_DWORD *)a1 + 27);
        LODWORD(v45) = *(_DWORD *)(v2 + 152);
        McTemplateK0pqXR1qqqXR5XR1_EtwWriteTransfer(v8, v7, v9, *(_QWORD *)(v2 + 16), v45, v76, v47, v48, v49, v77, v78);
      }
    }
    else if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
    {
      LODWORD(v50) = v3;
      LODWORD(v49) = v54;
      LODWORD(v48) = *((_DWORD *)a1 + 22);
      LODWORD(v47) = *((_DWORD *)a1 + 27);
      LODWORD(v45) = *(_DWORD *)(v2 + 152);
      McTemplateK0pqXR1qqqXR5qQR7tXR1_EtwWriteTransfer(
        *((_BYTE *)a1 + 104) == 0,
        v7,
        v9,
        *(_QWORD *)(v2 + 16),
        v45,
        v76,
        v47,
        v48,
        v49,
        v77,
        v50,
        v73,
        *((_BYTE *)a1 + 104) == 0,
        v78);
    }
  }
  if ( *(_BYTE *)(v2 + 2212) )
  {
    VidSchiIndependentVidPnAdaptiveVSync((struct _VIDSCH_GLOBAL *)v2, a1, v1, v5);
    goto LABEL_43;
  }
  if ( v5 )
  {
    goto LABEL_42;
  }
  if ( *(_BYTE *)(v2 + 45) != 1 || !*(_DWORD *)(v2 + 2404) )
  {
    goto LABEL_43;
  }
  if ( _InterlockedExchange((volatile __int32 *)(v2 + 2272), 0)
    || (unsigned int)DXGADAPTER::NumberOfVSyncWaiter(*(DXGADAPTER **)(v2 + 16), 0)
    || *(_DWORD *)(v2 + 740)
    || *(_DWORD *)(v2 + 812)
    || *(_DWORD *)(v2 + 1900) )
  {
LABEL_42:
    *(_DWORD *)(v2 + 2400) = -1;
    *(_DWORD *)(v2 + 2336) = 0;
    goto LABEL_43;
  }
  if ( (*((_BYTE *)a1 + 124) & 1) != 0 )
  {
    goto LABEL_43;
  }
  v35 = *(_DWORD *)(v2 + 2400);
  if ( v35 == -1 )
  {
    *(_DWORD *)(v2 + 2400) = v1;
  }
  else if ( v35 != (_DWORD)v1 )
  {
    goto LABEL_43;
  }
  v36 = *(_DWORD *)(v2 + 2336);
  if ( v36 != -1 )
  {
    v37 = *(_DWORD *)(v2 + 2404);
    v38 = v36 + 1;
    *(_DWORD *)(v2 + 2336) = v38;
    if ( v38 == v37 )
    {
      if ( !_InterlockedExchange((volatile __int32 *)(v2 + 2264), 1) )
      {
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(v2 + 2232), (WORK_QUEUE_TYPE)v7);
      }
    }
    else if ( v38 > v37 )
    {
      *(_DWORD *)(v2 + 2336) = v37 + 1;
    }
  }
LABEL_43:
  if ( (*((_BYTE *)a1 + 124) & 1) != 0 )
  {
    goto LABEL_61;
  }
  v23 = *(_QWORD *)(v2 + 16);
  v24 = *(_QWORD *)(v23 + 2920);
  v25 = *((_BYTE *)a1 + 104) == 0;
  v26 = v57;
  v27 = *((_DWORD *)v57 + 11048);
  if ( (unsigned int)v1 < *(_DWORD *)(v24 + 96) )
  {
    memset(&v71, 0, sizeof(v71));
    v28 = *(_QWORD *)(v24 + 128) + 4000 * v1;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v28 + 952), &v71);
    if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
    {
      v43 = DXGADAPTER::NumberOfVSyncWaiter((DXGADAPTER *)v23, v1);
      McTemplateK0qqqqq_EtwWriteTransfer(
        *(unsigned __int8 *)(v28 + 944),
        &EventDWMVsyncSignal,
        v44,
        *(_DWORD *)(v28 + 936),
        v27,
        *(_BYTE *)(v28 + 944),
        v43,
        4);
    }
    *(_BYTE *)(v28 + 960) = v25;
    KePulseEvent((PRKEVENT)(v28 + 904), 0, 0);
    if ( !*(_QWORD *)(v28 + 928) )
    {
      goto LABEL_59;
    }
    *(_DWORD *)(v28 + 940) = v27;
    if ( *(_DWORD *)(v28 + 936) > v27 )
    {
      goto LABEL_59;
    }
    if ( *(_BYTE *)(v28 + 944) )
    {
      *(_BYTE *)(v28 + 944) = 0;
      if ( *(_QWORD *)(v23 + 2928) )
      {
        v30 = v1;
        if ( (*(_DWORD *)(v23 + 2792) & 0x10) == 0 )
        {
          v30 = 0;
LABEL_54:
          v31 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 4LL * v30 + 2952));
          v55 = v31;
          if ( (int)v31 < 0 )
          {
            WdLogSingleEntry5(0LL, 275LL, 37LL, v23, *(unsigned int *)(v23 + 4LL * v30 + 2952), 0LL);
            v31 = v55;
          }
          if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
          {
            LODWORD(v46) = v31;
            LODWORD(v45) = v30;
            McTemplateK0pqq_EtwWriteTransfer(v31, &VSyncWaiterChange, v29, v23, v45, v46);
          }
          goto LABEL_58;
        }
        if ( (unsigned int)v1 < 0x10 )
        {
          goto LABEL_54;
        }
      }
    }
LABEL_58:
    KeSetEvent(*(PRKEVENT *)(v28 + 928), 0, 0);
LABEL_59:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v71);
  }
  DxgCoreInterface[3](v26, (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)v7);
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[83])(
    *(_QWORD *)(*(_QWORD *)(v2 + 16) + 404LL),
    *((unsigned int *)a1 + 28),
    *((unsigned int *)v57 + 11048),
    *((_QWORD *)v57 + 5526));
LABEL_61:
  HwQueueStagingList::ProcessHwQueues((HwQueueStagingList *)v59);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( (*((_BYTE *)a1 + 124) & 1) == 0 )
  {
    v32 = *(void (__fastcall **)(_QWORD, _QWORD))(v2 + 3104);
    if ( v32 )
    {
      v32(*(_QWORD *)(v2 + 3120), (unsigned int)v1);
    }
  }
  HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)v59);
}
