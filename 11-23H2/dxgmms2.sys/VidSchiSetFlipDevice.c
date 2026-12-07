/*
 * XREFs of VidSchiSetFlipDevice
 * Callers:
 *     ?VidSchFlushQueuePacketsInternal@@YAXPEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_PACKET_TYPE@@IE_N@Z
 *     ?VidSchValidatePresentFlags@@YAJPEAUVIDSCH_SUBMIT_DATA2@@PEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_SUBMIT_FLAGS@@@Z
 *     VidSchiClearFlipDevice
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GVIDSCH_FLIP_QUEUE@@QEAAPEAXI@Z
 *     ?GetFlipQueue@VIDSCH_FLIP_QUEUE_ITERATOR@@QEAAPEAUVIDSCH_FLIP_QUEUE@@XZ
 *     ?GetFlipQueueRef@VIDSCH_FLIP_QUEUE_ITERATOR@@QEAAPEAPEAUVIDSCH_FLIP_QUEUE@@XZ
 *     ?InitializeFlipQueueEntry@_VIDSCH_FLIP_QUEUE_ENTRY@@QEAAJPEAU_VIDSCH_GLOBAL@@@Z
 *     ?VidSchiSubmitDisablePlanesFlip@@YAJPEAU_VIDSCH_DEVICE@@I@Z
 *     ?VidSchiUnreferenceDisplayingAllocations@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@G@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     VidSchControlVSyncDevice
 *     VidSchiClearPeriodicFrameNotifications
 *     VidSchiCompletePendingFlip
 *     VidSchiFlushPendingFlips
 *     VidSchIsVSyncAvailable
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidSchiSetFlipDevice(
        struct _VIDSCH_GLOBAL *a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        int a5,
        char a6,
        char a7)
{
  __int64 v7; // r12
  int v10; // esi
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v16; // rax
  int v17; // r14d
  __int16 v18; // r9
  __int64 v19; // r13
  int v20; // r15d
  char *v21; // rax
  int v22; // r15d
  int v23; // eax
  int v24; // r13d
  _QWORD *v25; // rax
  _QWORD *v26; // rsi
  bool v27; // zf
  _QWORD *v28; // rdx
  unsigned int v29; // esi
  _QWORD *v30; // r14
  __int64 v31; // rcx
  _QWORD *v32; // rax
  char *v33; // rbx
  __int64 v34; // rax
  __int64 v35; // r9
  int v36; // r14d
  char v37; // cl
  int v38; // eax
  __int64 v39; // rax
  __int64 v40; // rcx
  unsigned int i; // r14d
  __int64 v42; // r15
  void *v43; // r12
  ADAPTER_DISPLAY *v44; // rcx
  char *FlipQueue; // rax
  struct _VIDSCH_GLOBAL *v46; // [rsp+30h] [rbp-71h] BYREF
  __int128 v47; // [rsp+38h] [rbp-69h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-59h] BYREF
  _QWORD v49[2]; // [rsp+60h] [rbp-41h] BYREF
  char v50; // [rsp+70h] [rbp-31h]
  int v51; // [rsp+71h] [rbp-30h]
  __int16 v52; // [rsp+75h] [rbp-2Ch]
  char v53; // [rsp+77h] [rbp-2Ah]
  unsigned int *v54; // [rsp+78h] [rbp-29h]
  int *v55; // [rsp+80h] [rbp-21h]
  __int64 v56; // [rsp+88h] [rbp-19h]
  PVOID v57; // [rsp+90h] [rbp-11h]
  char v58; // [rsp+98h] [rbp-9h]
  int v59; // [rsp+99h] [rbp-8h]
  __int16 v60; // [rsp+9Dh] [rbp-4h]
  char v61; // [rsp+9Fh] [rbp-2h]
  PERESOURCE Resource; // [rsp+A0h] [rbp-1h]
  PVOID BackTrace; // [rsp+F0h] [rbp+4Fh] BYREF
  unsigned int v64; // [rsp+F8h] [rbp+57h] BYREF
  int v65; // [rsp+108h] [rbp+67h] BYREF

  v64 = a2;
  v7 = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = 0;
  v11 = *((_QWORD *)a1 + a2 + 400);
  Resource = (PERESOURCE)((char *)a1 + 984);
  ExAcquireResourceExclusiveLite((PERESOURCE)((char *)a1 + 984), 1u);
  WdLogSingleEntry3(4LL, a3, v64, v7);
  if ( (_DWORD)v7 )
  {
    v14 = *(_QWORD *)(v11 + 16);
    if ( v14 )
    {
      if ( v14 == a3 && *(_DWORD *)(v11 + 4) == (_DWORD)v7 )
      {
        goto LABEL_5;
      }
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 0x10000LL, (__int64)a1, a3, v64);
      __debugbreak();
    }
    else if ( (int)v7 >= 4 )
    {
LABEL_20:
      if ( !VidSchIsVSyncAvailable((__int64)a1, v64) )
      {
        v10 = -1073741823;
        goto LABEL_70;
      }
      v10 = VidSchControlVSyncDevice(a3, 1u, 1, v64);
      if ( v10 < 0 )
      {
LABEL_70:
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 216, &LockHandle);
        *(_BYTE *)(v11 + 8) = a6;
        *(_DWORD *)(v11 + 4) = v7;
        *(_QWORD *)(v11 + 16) = a3;
LABEL_35:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        goto LABEL_5;
      }
LABEL_22:
      if ( (int)v7 >= 3 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 216, &LockHandle);
        v22 = -1;
        LODWORD(v47) = v64;
        v23 = -1;
        v46 = a1;
LABEL_24:
        v24 = v10;
        DWORD1(v47) = v23;
        if ( v23 == *((_DWORD *)a1 + 38) )
        {
          *(_BYTE *)(v11 + 8) = a6;
          *(_DWORD *)(v11 + 4) = v7;
          *(_QWORD *)(v11 + 16) = a3;
        }
        else
        {
          BackTrace = VIDSCH_FLIP_QUEUE_ITERATOR::GetFlipQueueRef((VIDSCH_FLIP_QUEUE_ITERATOR *)&v46);
          v25 = operator new(0x15A78uLL, 0x39616956u, POOL_FLAG_NON_PAGED);
          v26 = v25;
          if ( v25 )
          {
            v25[7] = 0LL;
            v25[8] = 0LL;
            v25[9] = 0LL;
            v27 = DWORD1(v47) == -1;
            *((_DWORD *)v25 + 21) = DWORD1(v47);
            v25[11] = 0LL;
            *((_BYTE *)v25 + 80) = v27;
            v25[12] = 0LL;
            v25[13] = 0LL;
            *((_DWORD *)v25 + 28) = 0;
            memset(v25 + 15, 0, 0x15A00uLL);
            v28 = BackTrace;
            *(_OWORD *)v26 = 0LL;
            *((_OWORD *)v26 + 1) = 0LL;
            *((_OWORD *)v26 + 2) = 0LL;
            v26[6] = 0LL;
            *v28 = v26;
            v29 = 0;
            while ( (int)_VIDSCH_FLIP_QUEUE_ENTRY::InitializeFlipQueueEntry(
                           (_VIDSCH_FLIP_QUEUE_ENTRY *)(*v28 + 120LL + 1384LL * v29),
                           a1) >= 0 )
            {
              v28 = BackTrace;
              if ( ++v29 >= 0x40 )
              {
                v10 = v24;
                *(_DWORD *)(*(_QWORD *)BackTrace + 76LL) = 63;
                v23 = DWORD1(v47) + 1;
                goto LABEL_24;
              }
            }
          }
          else
          {
            *(_QWORD *)BackTrace = 0LL;
          }
          v10 = -1073741801;
          LODWORD(v47) = v64;
          v46 = a1;
          while ( 1 )
          {
            DWORD1(v47) = v22;
            if ( v22 == *((_DWORD *)a1 + 38) )
            {
              break;
            }
            FlipQueue = (char *)VIDSCH_FLIP_QUEUE_ITERATOR::GetFlipQueue((VIDSCH_FLIP_QUEUE_ITERATOR *)&v46);
            if ( FlipQueue )
            {
              VIDSCH_FLIP_QUEUE::`scalar deleting destructor'(FlipQueue);
              *VIDSCH_FLIP_QUEUE_ITERATOR::GetFlipQueueRef((VIDSCH_FLIP_QUEUE_ITERATOR *)&v46) = 0LL;
            }
            ++v22;
          }
        }
        v30 = (_QWORD *)(a3 + 104);
        v31 = *v30;
        if ( *(_QWORD **)(*v30 + 8LL) != v30
          || (v32 = (_QWORD *)v30[1], (_QWORD *)*v32 != v30)
          || (*v32 = v31,
              v33 = (char *)a1 + 296,
              *(_QWORD *)(v31 + 8) = v32,
              v34 = *(_QWORD *)v33,
              *(char **)(*(_QWORD *)v33 + 8LL) != v33) )
        {
          __fastfail(3u);
        }
        *v30 = v34;
        v30[1] = v33;
        *(_QWORD *)(v34 + 8) = v30;
        *(_QWORD *)v33 = v30;
        goto LABEL_35;
      }
      goto LABEL_70;
    }
    if ( !*((_BYTE *)a1 + 156) )
    {
      goto LABEL_22;
    }
    goto LABEL_20;
  }
  if ( !a3 || a3 == *(_QWORD *)(v11 + 16) )
  {
    if ( (byte_1C0076A41 & 1) != 0 )
    {
      if ( a3 )
      {
        v35 = *(_QWORD *)(a3 + 8);
        if ( !v35 )
        {
          v35 = a3;
        }
      }
      else
      {
        v35 = 0LL;
      }
      McTemplateK0pq_EtwWriteTransfer(v12, &EventClearFlipDevice, v13, v35, v64);
    }
    VidSchiClearPeriodicFrameNotifications((__int64)a1, v64, v13);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 216, &LockHandle);
    *(_QWORD *)&v47 = &v46;
    BYTE8(v47) = 0;
    v46 = (struct _VIDSCH_GLOBAL *)&v46;
    VidSchiCompletePendingFlip((struct HwQueueStagingList *)&v46, (__int64)a1, v64, a5);
    HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v46);
    if ( a5 == 6 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      VidSchiFlushPendingFlips(a1, v11, v64);
      if ( a7 )
      {
        VidSchiSubmitDisablePlanesFlip((struct _VIDSCH_DEVICE *)a3, v64);
        VidSchiFlushPendingFlips(a1, v11, v64);
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 216, &LockHandle);
    }
    v16 = *((_QWORD *)a1 + 2);
    if ( *(_BYTE *)(v16 + 4736) && *(_DWORD *)(v16 + 288) == 1 )
    {
      BackTrace = 0LL;
      RtlCaptureStackBackTrace(2u, 1u, &BackTrace, 0LL);
      LOWORD(v36) = *(_WORD *)(v11 + 44136);
      while ( (_WORD)v36 )
      {
        v65 = 0;
        v37 = -1;
        v27 = !_BitScanForward((unsigned int *)&v38, (unsigned __int16)v36);
        if ( !v27 )
        {
          v37 = v38;
        }
        v39 = (unsigned int)v37;
        v40 = *((_QWORD *)a1 + 2);
        v65 = v39;
        v46 = *(struct _VIDSCH_GLOBAL **)((v39 << 12) + v11 + 3176);
        v51 = 0;
        v52 = 0;
        v53 = 0;
        v59 = 0;
        v60 = 0;
        v61 = 0;
        v49[1] = &v46;
        v54 = &v64;
        v55 = &v65;
        v57 = BackTrace;
        v49[0] = 1LL;
        v58 = 0;
        v50 = 1;
        v56 = 0LL;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD *))DxgCoreInterface[82])(v40, 0LL, v49);
        v36 = (unsigned __int16)v36 & ~(1 << v65);
      }
    }
    v17 = *(_DWORD *)(v11 + 4);
    v18 = *(_WORD *)(v11 + 44136);
    v19 = *(_QWORD *)(v11 + 16);
    *(_QWORD *)&v47 = &v46;
    v65 = v17;
    v46 = (struct _VIDSCH_GLOBAL *)&v46;
    BYTE8(v47) = 0;
    VidSchiUnreferenceDisplayingAllocations(
      (struct HwQueueStagingList *)&v46,
      a1,
      (struct _VIDSCH_PRESENT_INFO *)v11,
      v18);
    HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v46);
    v20 = -1;
    LODWORD(v47) = v64;
    v46 = a1;
    while ( 1 )
    {
      DWORD1(v47) = v20;
      if ( v20 == *((_DWORD *)a1 + 38) )
      {
        break;
      }
      v21 = (char *)VIDSCH_FLIP_QUEUE_ITERATOR::GetFlipQueue((VIDSCH_FLIP_QUEUE_ITERATOR *)&v46);
      if ( v21 )
      {
        VIDSCH_FLIP_QUEUE::`scalar deleting destructor'(v21);
        *VIDSCH_FLIP_QUEUE_ITERATOR::GetFlipQueueRef((VIDSCH_FLIP_QUEUE_ITERATOR *)&v46) = 0LL;
      }
      ++v20;
    }
    *(_BYTE *)(v11 + 8) = a6;
    *(_DWORD *)(v11 + 4) = 0;
    *(_QWORD *)(v11 + 16) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *((_BYTE *)a1 + 59) )
    {
      for ( i = 0; i < *((_DWORD *)a1 + 38); ++i )
      {
        v42 = 288LL * i;
        v43 = *(void **)(v42 + v11 + 432);
        if ( v43 )
        {
          *(_QWORD *)(v42 + v11 + 432) = 0LL;
          v44 = (ADAPTER_DISPLAY *)*((_QWORD *)a1 + 1);
          v46 = (struct _VIDSCH_GLOBAL *)__PAIR64__(i, v64);
          v47 = 0LL;
          DxgCoreInterface[21](v44, (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v46);
          *(_DWORD *)(v42 + v11 + 376) = 0;
          ExFreePoolWithTag(v43, 0);
        }
      }
      v17 = v65;
    }
    if ( v19 && (v17 >= 4 || *((_BYTE *)a1 + 156)) )
    {
      v10 = VidSchControlVSyncDevice(v19, 1u, 0, v64);
    }
  }
LABEL_5:
  ExReleaseResourceLite(Resource);
  return (unsigned int)v10;
}
