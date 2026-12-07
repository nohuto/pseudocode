/*
 * XREFs of ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 * Callers:
 *     VidSchiProcessCompletedQueuePacket
 *     VidSchiProcessDpcCompletedPacket
 *     VidSchiSubmitMmIoFlipCommand
 *     VidSchiSubmitSignalCommand
 *     VidSchiSubmitSoftwareCommand
 *     VidSchiSubmitWaitCommand
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?ProcessHwQueues@HwQueueStagingList@@QEAAXXZ
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     ?VidSchiAdvanceContextSubmissionId@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiUnreferencePrimaryAllocations@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@II_N3@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pp_EtwWriteTransfer
 *     McTemplateK0qpqdqPR4XR4p_EtwWriteTransfer
 *     VidSchiCheckPendingDeviceCommand
 *     VidSchiCompleteSignalSyncObject
 *     VidSchiInterlockedInsertTailList
 *     VidSchiProfilePerformanceTick
 *     VidSchiReleaseSyncObjectReference
 *     VidSchiSignalRegisteredEvent
 *     VidSchiSubmitPresentHistoryToken
 *     VidSchiTryEnterIndependentFlip
 *     VidSchiUpdateContextStatus
 *     VidSchiUpdateLastCompletedPresentTimestamp
 */

// write access to const memory has been detected, the output may be wrong!
struct _VIDSCH_QUEUE_PACKET *__fastcall VidSchiProcessCompletedQueuePacketInternal(
        struct _VIDSCH_QUEUE_PACKET *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r13
  __int64 v5; // rsi
  int v6; // r12d
  __int64 v7; // r15
  int v8; // eax
  struct _VIDSCH_QUEUE_PACKET **v9; // rdx
  struct _VIDSCH_QUEUE_PACKET **v10; // rcx
  __int64 v11; // rdx
  int v12; // ecx
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rcx
  _QWORD *v16; // r12
  _DWORD *v17; // rsi
  int v18; // eax
  unsigned int i; // r14d
  unsigned int j; // esi
  __int64 v21; // rdx
  int v22; // ecx
  unsigned int v23; // r14d
  char *v24; // r12
  __int64 v25; // rsi
  unsigned int v26; // edx
  unsigned int v27; // esi
  bool v28; // zf
  int v29; // eax
  unsigned int v30; // r14d
  unsigned int v31; // r8d
  unsigned int v32; // ecx
  char *v33; // r12
  void *v34; // rcx
  void *v35; // rcx
  int v36; // eax
  __int64 v37; // rcx
  unsigned int k; // ecx
  __int64 v39; // rdx
  void (__fastcall *v40)(_QWORD); // rax
  __int64 v41; // rdx
  __int64 v42; // r8
  _KEVENT *v43; // r14
  KIRQL v44; // si
  _DWORD *v45; // rsi
  _KEVENT *v46; // rsi
  _KEVENT *v47; // r12
  _QWORD *v48; // rsi
  KIRQL v49; // r12
  __int64 v50; // r14
  int v51; // eax
  unsigned int v52; // eax
  int v53; // ecx
  unsigned int m; // esi
  void *v55; // rcx
  __int64 v56; // rax
  KSPIN_LOCK *v57; // r12
  char *v58; // rsi
  __int64 v59; // rcx
  char **v60; // rax
  char **v61; // rax
  _QWORD *v62; // rdi
  _QWORD *v63; // rax
  _KEVENT *v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // r10
  unsigned int v70; // r9d
  int v71; // eax
  char v72; // cl
  int v73; // eax
  unsigned int v74; // r14d
  int v75; // eax
  __int64 v76; // r8
  __int64 v77; // r12
  __int64 v78; // rdx
  int v79; // ecx
  _KEVENT *v80; // rcx
  ADAPTER_DISPLAY *v81; // rcx
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rcx
  char v87; // cl
  int v88; // eax
  __int64 v89; // rax
  __int64 v90; // rcx
  __int64 v91; // rcx
  __int64 v92; // rcx
  _KEVENT *v93; // r12
  int Flink; // ecx
  int v95; // ecx
  __int64 v96; // rcx
  __int64 v97; // rax
  unsigned int v98; // [rsp+60h] [rbp-A0h]
  int v99; // [rsp+64h] [rbp-9Ch]
  __int64 v100; // [rsp+68h] [rbp-98h]
  __int64 v101; // [rsp+70h] [rbp-90h]
  _QWORD v102[2]; // [rsp+98h] [rbp-68h] BYREF
  char v103; // [rsp+A8h] [rbp-58h]
  __int64 v104; // [rsp+B0h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE v105; // [rsp+B8h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE v106; // [rsp+D0h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE v107; // [rsp+E8h] [rbp-18h] BYREF
  _KLOCK_QUEUE_HANDLE v108; // [rsp+100h] [rbp+0h] BYREF
  _KLOCK_QUEUE_HANDLE v109; // [rsp+118h] [rbp+18h] BYREF
  _KLOCK_QUEUE_HANDLE v110; // [rsp+130h] [rbp+30h] BYREF
  _KLOCK_QUEUE_HANDLE v111; // [rsp+148h] [rbp+48h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+160h] [rbp+60h] BYREF
  int v113; // [rsp+1D0h] [rbp+D0h]
  KIRQL v114; // [rsp+1D0h] [rbp+D0h]
  KIRQL v115; // [rsp+1D8h] [rbp+D8h]
  int v116; // [rsp+1E0h] [rbp+E0h]
  unsigned int v117; // [rsp+1E8h] [rbp+E8h]

  v3 = *((_QWORD *)a1 + 11);
  v116 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = *(_QWORD *)(v3 + 96);
  v6 = 0;
  v100 = *(_QWORD *)(v3 + 104);
  v101 = v5;
  v7 = *(_QWORD *)(v5 + 24);
  v113 = 0;
  v99 = 0;
  v104 = 0LL;
  if ( bTracingEnabled && (*((_DWORD *)a1 + 16) & 0x20) != 0 )
  {
    v82 = *(_QWORD *)(v3 + 56);
    if ( !v82 || (*(_DWORD *)(v3 + 112) & 0x40) != 0 )
    {
      v82 = v3;
    }
    if ( (byte_1C0076A41 & 1) != 0 )
    {
      McTemplateK0pp_EtwWriteTransfer(v82, &AbortQueuePacket, a3, a1, v82);
    }
  }
  if ( !*((_DWORD *)a1 + 12) )
  {
    v37 = *((_QWORD *)a1 + 36);
    if ( v37 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v37 + 12), 0xFFFFFFFF) == 1 )
      {
        if ( *(_QWORD *)v37 )
        {
          ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)v37, (PVOID)v37);
        }
        else
        {
          ExFreePoolWithTag((PVOID)v37, 0);
        }
      }
      *((_QWORD *)a1 + 36) = 0LL;
    }
  }
  v115 = KfRaiseIrql(2u);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 1728), &LockHandle);
  v103 = 0;
  v102[1] = v102;
  v102[0] = v102;
  v8 = *((_DWORD *)a1 + 20);
  if ( (v8 & 0x10) != 0 )
  {
    *((_DWORD *)a1 + 20) = v8 & 0xFFFFFFEF;
    if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 11) + 96LL) + 11272LL) != -1 )
    {
      v40 = *(void (__fastcall **)(_QWORD))(v7 + 3088);
      if ( v40 )
      {
        v40(*(_QWORD *)(v7 + 3120));
      }
    }
  }
  if ( *((_DWORD *)a1 + 13) == 16 || !*((_DWORD *)a1 + 13) )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 512LL, v7, v3, (__int64)a1);
    __debugbreak();
    JUMPOUT(0x1C0020FC7LL);
  }
  if ( (*((_DWORD *)a1 + 20) & 0x20) != 0 )
  {
    VidSchiAdvanceContextSubmissionId((struct HwQueueStagingList *)v102, a1);
  }
  *((_QWORD *)a1 + 7) = SharedUserData.TickCountQuad;
  *((_DWORD *)a1 + 13) = 16;
  v9 = (struct _VIDSCH_QUEUE_PACKET **)*((_QWORD *)a1 + 4);
  if ( v9[1] != (struct _VIDSCH_QUEUE_PACKET *)((char *)a1 + 32) )
  {
    goto LABEL_262;
  }
  v10 = (struct _VIDSCH_QUEUE_PACKET **)*((_QWORD *)a1 + 5);
  if ( *v10 != (struct _VIDSCH_QUEUE_PACKET *)((char *)a1 + 32) )
  {
    goto LABEL_262;
  }
  *v10 = (struct _VIDSCH_QUEUE_PACKET *)v9;
  v9[1] = (struct _VIDSCH_QUEUE_PACKET *)v10;
  v11 = *(_QWORD *)(v3 + 664);
  if ( v11 == v3 + 664 )
  {
    if ( (*(_DWORD *)(v3 + 184) & 0x200) != 0 )
    {
      v42 = 13726LL;
LABEL_192:
      v41 = 10LL;
      goto LABEL_81;
    }
    if ( (*(_DWORD *)(v3 + 184) & 0x10) == 0
      && (*(_DWORD *)(v3 + 184) & 0x40) == 0
      && (*(_DWORD *)(v3 + 184) & 0x100) == 0 )
    {
      v41 = 0LL;
      v42 = 13759LL;
LABEL_81:
      VidSchiUpdateContextStatus(v3, v41, v42);
    }
  }
  else
  {
    v12 = *(_DWORD *)(v11 + 48);
    v13 = v11 - 32;
    if ( (v12 & 3) == 1 )
    {
      v104 = v13;
      *(_DWORD *)(v13 + 80) = v12 | 2;
    }
    if ( (*(_DWORD *)(v3 + 184) & 0x200) != 0
      && (((unsigned __int8)(*(_DWORD *)(v3 + 184) >> 9) | *(_BYTE *)(v3 + 184)) & 2) == 0 )
    {
      v42 = 13707LL;
      goto LABEL_192;
    }
  }
  v14 = *((_DWORD *)a1 + 12);
  if ( v14 == 5 )
  {
    if ( (*((_DWORD *)a1 + 20) & 4) != 0 )
    {
      goto LABEL_28;
    }
    if ( (byte_1C0076A43 & 0x20) != 0 )
    {
      v83 = *((unsigned int *)a1 + 68);
      if ( (v83 & 0x10) != 0 )
      {
        v84 = *((_QWORD *)a1 + 11);
        if ( v84 )
        {
          v85 = *(_QWORD *)(v84 + 56);
          if ( !v85 || (*(_DWORD *)(v84 + 112) & 0x40) != 0 )
          {
            v85 = *((_QWORD *)a1 + 11);
          }
        }
        else
        {
          v85 = *(_QWORD *)(*((_QWORD *)a1 + 12) + 48LL);
          if ( !v85 )
          {
            v85 = *((_QWORD *)a1 + 12);
          }
        }
        McTemplateK0qpqdqPR4XR4p_EtwWriteTransfer(
          v85,
          v84,
          v83,
          1,
          v85,
          *((_DWORD *)a1 + 28),
          v83,
          *((_DWORD *)a1 + 69),
          (__int64)a1 + 280,
          (__int64)a1 + 536,
          (char)a1);
      }
    }
    v15 = *((_QWORD *)a1 + 99);
    v16 = *(_QWORD **)(*((_QWORD *)a1 + 11) + 104LL);
    if ( v15 )
    {
      *(_QWORD *)(v15 + 800) = *((_QWORD *)a1 + 100);
    }
    else if ( !*((_QWORD *)a1 + 100) )
    {
      v17 = (_DWORD *)((char *)a1 + 272);
      v18 = *((_DWORD *)a1 + 68);
      if ( (v18 & 2) != 0 )
      {
        v81 = (ADAPTER_DISPLAY *)*((_QWORD *)a1 + 67);
        if ( (v18 & 8) != 0 )
        {
          DxgCoreInterface[69](v81, 0LL);
        }
        else
        {
          KeSetEvent((PRKEVENT)v81, 0, 0);
          ObfDereferenceObject(*((PVOID *)a1 + 67));
        }
        *((_QWORD *)a1 + 67) = 0LL;
      }
      else
      {
        for ( i = 0; i < *((_DWORD *)a1 + 69); ++i )
        {
          VidSchiCompleteSignalSyncObject(
            (__int64)v102,
            *((_QWORD *)a1 + i + 35),
            (*v17 & 4) != 0,
            (__int64 *)a1 + i + 67,
            1);
        }
      }
LABEL_23:
      *((_DWORD *)a1 + 20) |= 4u;
      if ( (*v17 & 2) == 0 )
      {
        for ( j = 0; j < *((_DWORD *)a1 + 69); ++j )
        {
          VidSchiReleaseSyncObjectReference(*((PVOID *)a1 + j + 35));
        }
      }
      VidSchiCheckPendingDeviceCommand(v16);
LABEL_27:
      v5 = v101;
      v6 = 0;
      goto LABEL_28;
    }
    v86 = *((_QWORD *)a1 + 100);
    if ( v86 )
    {
      *(_QWORD *)(v86 + 792) = *((_QWORD *)a1 + 99);
    }
    *((_QWORD *)a1 + 99) = 0LL;
    v17 = (_DWORD *)((char *)a1 + 272);
    *((_QWORD *)a1 + 100) = 0LL;
    goto LABEL_23;
  }
  if ( v14 == 3 )
  {
    v26 = 0;
    v27 = *((_DWORD *)a1 + 218) & 0x3FF;
    if ( *(_BYTE *)(v7 + 156) )
    {
      v26 = (*((_DWORD *)a1 + 218) >> 10) & 0x3FF;
    }
    v28 = !_BitScanForward((unsigned int *)&v29, v27);
    v117 = v26;
    if ( v28 )
    {
      LOBYTE(v29) = -1;
    }
    v30 = (char)v29;
    v28 = !_BitScanForward((unsigned int *)&v29, v26);
    if ( v28 )
    {
      LOBYTE(v29) = -1;
    }
    v31 = (char)v29;
LABEL_47:
    v98 = v31;
    while ( v27 || v26 )
    {
      v32 = v31;
      if ( v30 < v31 )
      {
        v32 = v30;
      }
      v33 = (char *)a1 + v32 * ((8 * *((_DWORD *)a1 + 220) + 231) & 0xFFFFFFF8);
      v34 = (void *)*((_QWORD *)v33 + 135);
      if ( v34 )
      {
        VidSchiReleaseSyncObjectReference(v34);
        v26 = v117;
        v31 = v98;
        *((_QWORD *)v33 + 135) = 0LL;
      }
      v35 = (void *)*((_QWORD *)v33 + 137);
      if ( v30 >= v31 )
      {
        v87 = -1;
        v26 &= ~(1 << v31);
        v28 = !_BitScanForward((unsigned int *)&v88, v26);
        v117 = v26;
        if ( !v28 )
        {
          v87 = v88;
        }
        v31 = v87;
        goto LABEL_47;
      }
      if ( v35 )
      {
        VidSchiReleaseSyncObjectReference(v35);
        v26 = v117;
        v31 = v98;
        *((_QWORD *)v33 + 137) = 0LL;
      }
      v27 &= ~(1 << v30);
      v28 = !_BitScanForward((unsigned int *)&v36, v27);
      if ( v28 )
      {
        LOBYTE(v36) = -1;
      }
      v30 = (char)v36;
    }
    goto LABEL_27;
  }
LABEL_28:
  if ( (*((_DWORD *)a1 + 20) & 8) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 980));
  }
  if ( !*((_DWORD *)a1 + 12) )
  {
    if ( (*((_DWORD *)a1 + 16) & 4) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 2872));
      RtlSetBitEx((PRTL_BITMAP_EX)(v7 + 488), *(unsigned __int16 *)(v5 + 4));
    }
    for ( k = 0; k < *((_DWORD *)a1 + 118); ++k )
    {
      if ( k >= 0x10 )
      {
        break;
      }
      v39 = *((_QWORD *)a1 + k + 60);
      *((_QWORD *)a1 + k + 60) = 0LL;
      if ( v39 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v39 + 104));
      }
    }
  }
  v21 = *((unsigned int *)a1 + 18);
  v22 = *((_DWORD *)a1 + 18) & 0x4000;
  if ( (*((_DWORD *)a1 + 18) & 0x40020) == 0x40000 || v22 )
  {
    if ( (v21 & 0x400) == 0 || (v23 = 0, (v21 & 0x800) != 0) )
    {
      v23 = 1;
    }
    v24 = (char *)a1 + 160;
    v25 = *((unsigned int *)a1 + 40);
    if ( (v21 & 0x40000) != 0 )
    {
      v21 = v23;
      if ( !v22 )
      {
        v21 = 0LL;
      }
    }
    else
    {
      if ( (v21 & 4) != 0 )
      {
        if ( *((_DWORD *)a1 + 98) != 1 )
        {
          if ( (*((_DWORD *)a1 + 16) & 2) != 0 )
          {
LABEL_87:
            if ( (*((_DWORD *)a1 + 18) & 0x40080) != 0 && *((_QWORD *)a1 + 18) && *((_QWORD *)a1 + 19) && v23 )
            {
              VidSchiSubmitPresentHistoryToken((struct HwQueueStagingList *)v102, a1, 0LL, 0LL, 0LL);
            }
            if ( v116 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v7 + 736));
              v92 = v7;
              if ( *(_BYTE *)(v7 + 2212) )
              {
                v92 = v7 + 4 * v25;
              }
              _InterlockedDecrement((volatile signed __int32 *)(v92 + 740));
              _InterlockedDecrement((volatile signed __int32 *)(v100 + 1572));
              _InterlockedDecrement((volatile signed __int32 *)(v100 + 4LL * (unsigned int)v25 + 1508));
            }
            v43 = (_KEVENT *)(v7 + 1688);
            memset(&v107, 0, sizeof(v107));
            v44 = KfRaiseIrql(2u);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 1744), &v107);
            if ( *(_KEVENT **)&v43->Header.Lock == v43 )
            {
LABEL_94:
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v107);
              KeLowerIrql(v44);
              v45 = v24;
              v6 = v113;
              if ( v113 )
              {
                goto LABEL_97;
              }
              goto LABEL_95;
            }
            v93 = *(_KEVENT **)&v43->Header.Lock;
            while ( 1 )
            {
              if ( LODWORD(v93->Header.WaitListHead.Blink) == 4 )
              {
                if ( *(_DWORD *)(*(_QWORD *)&v93[1].Header.Lock + 4LL * LODWORD(v93[1].Header.WaitListHead.Blink) + 1444) >= *(_DWORD *)(*(_QWORD *)&v93[1].Header.Lock + 244LL) )
                {
                  goto LABEL_237;
                }
              }
              else if ( ((__int64)v93[1].Header.WaitListHead.Flink & 0x10) != 0 )
              {
                Flink = (int)v93[1].Header.WaitListHead.Blink->Flink;
                HIDWORD(v93[5].Header.WaitListHead.Blink) = Flink;
                if ( Flink )
                {
                  goto LABEL_237;
                }
              }
              ++v93[5].Header.Lock;
              KeSetEvent(v93 + 4, 0, 0);
LABEL_237:
              v93 = *(_KEVENT **)&v93->Header.Lock;
              if ( v93 == v43 )
              {
                v24 = (char *)a1 + 160;
                goto LABEL_94;
              }
            }
          }
          if ( !v23 )
          {
            LODWORD(v21) = 0;
            goto LABEL_217;
          }
          v116 = 1;
          v113 = 1;
          v99 = 1;
LABEL_168:
          LOBYTE(v21) = 1;
          VidSchiUpdateLastCompletedPresentTimestamp(*((_QWORD *)a1 + 11), v21, 0);
          LODWORD(v21) = v113;
LABEL_85:
          if ( !v99 )
          {
LABEL_86:
            if ( (_DWORD)v21 && (_DWORD)v25 != -1 && (*((_DWORD *)a1 + 18) & 0x40000) == 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v100 + 4 * v25 + 1444));
              v91 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v100 + 40) + 32LL)
                                          + 8LL * *(unsigned int *)(*(_QWORD *)(v100 + 32) + 4LL))
                              + 8 * v25
                              + 88);
              if ( (*((_DWORD *)a1 + 18) & 0x80u) == 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v7 + 8 * v25 + 6480) + 8LL));
                ++**(_DWORD **)(v7 + 8 * v25 + 6480);
              }
              _InterlockedDecrement((volatile signed __int32 *)(v91 + 8));
              ++*(_DWORD *)v91;
              if ( (*((_DWORD *)a1 + 18) & 0x20000) != 0 )
              {
                memset(&v106, 0, sizeof(v106));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 1736), &v106);
                *(_DWORD *)(v100 + 4 * v25 + 508) = *((_DWORD *)a1 + 96);
                *(_QWORD *)(v100 + 8 * v25 + 576) = *((unsigned int *)a1 + 33);
                *(_QWORD *)(v100 + 8 * v25 + 704) = *((_QWORD *)a1 + 17);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v106);
              }
            }
            goto LABEL_87;
          }
LABEL_217:
          if ( (*((_DWORD *)a1 + 218) & 0x3FF) != 0 )
          {
            v89 = *(unsigned int *)(v3 + 88);
            v90 = *(_QWORD *)(v7 + 632);
            if ( (unsigned int)v89 < *(_DWORD *)(v7 + 704) )
            {
              v90 += 8 * v89;
            }
            VidSchiUnreferencePrimaryAllocations(
              (struct HwQueueStagingList *)v102,
              (struct _VIDSCH_GLOBAL *)v7,
              v25,
              (struct _VIDSCH_QUEUE_PACKET *)((char *)a1 + 872),
              *((_DWORD *)a1 + 102),
              1 << *(_BYTE *)(*(_QWORD *)v90 + 6LL),
              0,
              0);
            LODWORD(v21) = v113;
          }
          goto LABEL_86;
        }
        v116 = v23;
      }
      v21 = v23;
    }
    v113 = v21;
    if ( !(_DWORD)v21 )
    {
      goto LABEL_85;
    }
    goto LABEL_168;
  }
  v45 = (_DWORD *)((char *)a1 + 160);
LABEL_95:
  if ( !*((_DWORD *)a1 + 12) )
  {
    VidSchiUpdateLastCompletedPresentTimestamp(v3, 0LL, 0);
  }
LABEL_97:
  if ( *((_DWORD *)a1 + 12) == 3 && *v45 != -1 )
  {
    v67 = *((_QWORD *)a1 + 11);
    if ( v67 )
    {
      v68 = *(_QWORD *)(v67 + 104);
    }
    else
    {
      v68 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 12) + 40LL) + 8LL);
    }
    v69 = *(_QWORD *)(v68 + 32);
    if ( (*((_DWORD *)a1 + 18) & 0x800000) != 0 )
    {
      v70 = ((unsigned __int16)*((_DWORD *)a1 + 218) | (unsigned __int16)(*((_DWORD *)a1 + 218) >> 10)) & 0x3FF;
    }
    else
    {
      v70 = (1 << *(_DWORD *)(v69 + 152)) - 1;
    }
    v28 = !_BitScanForward((unsigned int *)&v71, v70);
    v72 = -1;
    if ( !v28 )
    {
      v72 = v71;
    }
    while ( v70 )
    {
      _InterlockedExchangeAdd(
        (volatile signed __int32 *)(*(_QWORD *)(v69 + 8LL * (unsigned int)*v45 + 3200) + 288LL * v72 + 192),
        0xFFFFFFFF);
      v73 = 1 << v72;
      v72 = -1;
      v70 &= ~v73;
      v28 = !_BitScanForward((unsigned int *)&v73, v70);
      if ( !v28 )
      {
        v72 = v73;
      }
    }
    if ( (*((_DWORD *)a1 + 18) & 0x800000) != 0 )
    {
      v74 = ((unsigned __int16)*((_DWORD *)a1 + 218) | (unsigned __int16)(*((_DWORD *)a1 + 218) >> 10)) & 0x3FF;
    }
    else
    {
      v74 = (1 << *(_DWORD *)(v7 + 152)) - 1;
    }
    v28 = !_BitScanForward((unsigned int *)&v75, v74);
    if ( v28 )
    {
      LOBYTE(v75) = -1;
    }
    if ( v74 )
    {
      do
      {
        v76 = (unsigned int)*v45;
        v77 = (unsigned int)(char)v75;
        v78 = *(int *)(*(_QWORD *)(v7 + 8 * v76 + 3200) + 288 * v77 + 188);
        if ( (int)v78 > -1 && *(_DWORD *)(160 * v78 + *(_QWORD *)(v7 + 3328) + 112) == 1 )
        {
          VidSchiTryEnterIndependentFlip((struct HwQueueStagingList *)v102, (struct _VIDSCH_GLOBAL *)v7, v76, v77);
        }
        v74 &= ~(1 << v77);
        v28 = !_BitScanForward((unsigned int *)&v75, v74);
        if ( v28 )
        {
          LOBYTE(v75) = -1;
        }
      }
      while ( v74 );
      v6 = v113;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 724));
  _InterlockedDecrement((volatile signed __int32 *)(v101 + 2884));
  _InterlockedDecrement((volatile signed __int32 *)(v100 + 1580));
  if ( (unsigned int)(*((_DWORD *)a1 + 12) - 4) > 1 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v100 + 1584));
  }
  if ( !*((_DWORD *)a1 + 12) && (*((_DWORD *)a1 + 18) & 4) != 0 )
  {
    _InterlockedExchangeAdd(
      (volatile signed __int32 *)(*(_QWORD *)(v7 + 8LL * (unsigned int)*v45 + 3200) + 3084LL),
      0xFFFFFFFF);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 784));
  VidSchiProfilePerformanceTick(9LL, v7, v101, 0LL, 0LL, (__int64)a1, 0LL, 0LL);
  VidSchiCheckPendingDeviceCommand((_QWORD *)v100);
  if ( v6 )
  {
    VidSchiSignalRegisteredEvent(v7, (_KEVENT **)(v100 + 120));
  }
  if ( v116 )
  {
    VidSchiSignalRegisteredEvent(v7, (_KEVENT **)(v100 + 136));
    VidSchiSignalRegisteredEvent(v7, (_KEVENT **)(v7 + 1672));
    *(_QWORD *)(v7 + 1616) = SharedUserData.TickCountQuad;
    KeSetEvent((PRKEVENT)(v7 + 1584), 0, 0);
  }
  v46 = (_KEVENT *)(v101 + 424);
  memset(&v108, 0, sizeof(v108));
  v114 = KfRaiseIrql(2u);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 1744), &v108);
  v47 = *(_KEVENT **)(v101 + 424);
  if ( *(_KEVENT **)&v46->Header.Lock != v46 )
  {
    do
    {
      if ( LODWORD(v47->Header.WaitListHead.Blink) == 4 )
      {
        if ( *(_DWORD *)(*(_QWORD *)&v47[1].Header.Lock + 4LL * LODWORD(v47[1].Header.WaitListHead.Blink) + 1444) >= *(_DWORD *)(*(_QWORD *)&v47[1].Header.Lock + 244LL) )
        {
          goto LABEL_249;
        }
      }
      else if ( ((__int64)v47[1].Header.WaitListHead.Flink & 0x10) != 0 )
      {
        v95 = (int)v47[1].Header.WaitListHead.Blink->Flink;
        HIDWORD(v47[5].Header.WaitListHead.Blink) = v95;
        if ( v95 )
        {
          goto LABEL_249;
        }
      }
      ++v47[5].Header.Lock;
      KeSetEvent(v47 + 4, 0, 0);
LABEL_249:
      v47 = *(_KEVENT **)&v47->Header.Lock;
    }
    while ( v47 != v46 );
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v108);
  KeLowerIrql(v114);
  v48 = (_QWORD *)(v7 + 1656);
  memset(&v109, 0, sizeof(v109));
  v49 = KfRaiseIrql(2u);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 1744), &v109);
  v50 = *(_QWORD *)(v7 + 1656);
  if ( (_QWORD *)*v48 != v48 )
  {
    do
    {
      if ( *(_DWORD *)(v50 + 16) == 4 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v50 + 24) + 4LL * *(unsigned int *)(v50 + 40) + 1444) >= *(_DWORD *)(*(_QWORD *)(v50 + 24) + 244LL) )
        {
          goto LABEL_174;
        }
      }
      else if ( (*(_DWORD *)(v50 + 32) & 0x10) != 0 )
      {
        v79 = **(_DWORD **)(v50 + 40);
        *(_DWORD *)(v50 + 140) = v79;
        if ( v79 )
        {
          goto LABEL_174;
        }
      }
      ++*(_DWORD *)(v50 + 120);
      KeSetEvent((PRKEVENT)(v50 + 96), 0, 0);
LABEL_174:
      v50 = *(_QWORD *)v50;
    }
    while ( (_QWORD *)v50 != v48 );
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v109);
  KeLowerIrql(v49);
  *(_QWORD *)(v101 + 328) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(v101 + 296), 0, 0);
  *(_QWORD *)(v7 + 1504) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(v7 + 1472), 0, 0);
  if ( (*((_DWORD *)a1 + 16) & 1) == 0 )
  {
    v51 = *((_DWORD *)a1 + 12);
    if ( !v51 || v51 == 7 )
    {
      v65 = (_KEVENT *)*((_QWORD *)a1 + 45);
      if ( v65 )
      {
        KeSetEvent(v65, 0, 0);
        ObfDereferenceObject(*((PVOID *)a1 + 45));
      }
    }
    else if ( v51 == 6 )
    {
      v80 = (_KEVENT *)*((_QWORD *)a1 + 38);
      if ( v80 )
      {
        KeSetEvent(v80, 0, 0);
      }
    }
  }
  v52 = *((_DWORD *)a1 + 12);
  if ( v52 <= 7 )
  {
    v53 = 137;
    if ( _bittest(&v53, v52) )
    {
      if ( !*(_BYTE *)(v3 + 909) )
      {
        for ( m = 0; m < *(_DWORD *)(v7 + 152); ++m )
        {
          v50 = m * ((8 * *((_DWORD *)a1 + 220) + 231) & 0xFFFFFFF8);
          v55 = *(void **)((char *)a1 + v50 + 1072);
          if ( v55 )
          {
            CRefCountedBuffer::RefCountedBufferRelease(v55);
            *(_QWORD *)((char *)a1 + v50 + 1072) = 0LL;
          }
        }
      }
      v56 = *((_QWORD *)a1 + 38);
      if ( v56 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v56 + 12), 0xFFFFFFFF) == 1 )
        {
          if ( *(_QWORD *)v56 )
          {
            ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)v56, (PVOID)v56);
          }
          else
          {
            ExFreePoolWithTag((PVOID)v56, 0);
          }
        }
        *((_QWORD *)a1 + 38) = 0LL;
      }
    }
  }
  v57 = *(KSPIN_LOCK **)(*(_QWORD *)(v3 + 96) + 24LL);
  if ( *((_DWORD *)a1 + 12) || (v66 = *((_QWORD *)a1 + 77)) == 0 && !*((_QWORD *)a1 + 33) )
  {
    WdLogSingleEntry2(4LL, (__int64)a1, v3);
    *((_QWORD *)a1 + 7) = SharedUserData.TickCountQuad;
    *((_DWORD *)a1 + 13) = 0;
    v57 += 217;
    v58 = (char *)a1 + 8;
    memset(&v110, 0, sizeof(v110));
    KeAcquireInStackQueuedSpinLock(v57, &v110);
    v59 = *((_QWORD *)a1 + 1);
    if ( *(char **)(*(_QWORD *)v58 + 8LL) == v58 )
    {
      v60 = (char **)*((_QWORD *)a1 + 2);
      if ( *v60 == v58 )
      {
        *v60 = (char *)v59;
        *(_QWORD *)(v59 + 8) = v60;
        if ( v3 != -776 )
        {
          --*(_DWORD *)(v3 + 776);
        }
        KeReleaseInStackQueuedSpinLock(&v110);
        if ( (*((_DWORD *)a1 + 16) & 0x40) != 0 )
        {
          VidSchiInterlockedInsertTailList(v57, v3 + 736, (_QWORD *)a1 + 1, (_DWORD *)(v3 + 752));
          v7 = v3 + 728;
          v50 = v3 + 712;
        }
        else
        {
          v7 = v3 + 728;
          memset(&v111, 0, sizeof(v111));
          v50 = v3 + 712;
          KeAcquireInStackQueuedSpinLock(v57, &v111);
          v61 = *(char ***)(v3 + 720);
          if ( *v61 != (char *)(v3 + 712) )
          {
            goto LABEL_262;
          }
          *(_QWORD *)v58 = v50;
          *((_QWORD *)a1 + 2) = v61;
          *v61 = v58;
          *(_QWORD *)(v3 + 720) = v58;
          if ( v3 != -728 )
          {
            ++*(_DWORD *)v7;
          }
          KeReleaseInStackQueuedSpinLock(&v111);
        }
        if ( (*((_DWORD *)a1 + 16) & 0x40) == 0 )
        {
          goto LABEL_130;
        }
        goto LABEL_133;
      }
    }
LABEL_262:
    __fastfail(3u);
  }
  v96 = *((_QWORD *)a1 + 33);
  g_DxgMmsBugcheckExportIndex = 1;
  v63 = (_QWORD *)WdLogSingleEntry5(0LL, 281LL, 2560LL, (__int64)a1, v66, v96);
  __debugbreak();
LABEL_257:
  v62 = v63;
  if ( v63[1] != v50 )
  {
    goto LABEL_262;
  }
  v97 = *v63;
  if ( *(_QWORD **)(v97 + 8) != v62 )
  {
    goto LABEL_262;
  }
  *(_QWORD *)v50 = v97;
  *(_QWORD *)(v97 + 8) = v50;
  --*(_DWORD *)v7;
  while ( 1 )
  {
    KeReleaseInStackQueuedSpinLock(&v105);
    if ( !v62 )
    {
      break;
    }
    ExFreePoolWithTag(v62 - 1, 0);
LABEL_130:
    memset(&v105, 0, sizeof(v105));
    v62 = 0LL;
    KeAcquireInStackQueuedSpinLock(v57, &v105);
    v63 = *(_QWORD **)v50;
    if ( *(_QWORD *)v50 == v50 )
    {
      KeReleaseInStackQueuedSpinLock(&v105);
      break;
    }
    if ( *(_DWORD *)v7 > 0x10u )
    {
      goto LABEL_257;
    }
  }
LABEL_133:
  HwQueueStagingList::ProcessHwQueues((HwQueueStagingList *)v102);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeLowerIrql(v115);
  HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)v102);
  return (struct _VIDSCH_QUEUE_PACKET *)v104;
}
