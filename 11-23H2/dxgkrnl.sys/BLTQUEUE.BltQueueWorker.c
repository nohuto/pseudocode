/*
 * XREFs of ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 * Callers:
 *     ?BltQueueWorkerThread@BLTQUEUE@@SAXPEAX@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DisableHwVSyncWorker@BLTQUEUE@@AEAAXXZ
 *     ?DiscardPendingPresent@BLTQUEUE@@AEAAXXZ
 *     ?FinishCommand@BLTQUEUE@@AEAAXJ@Z
 *     ?LogRemoteVsyncTimeout@BLTQUEUE@@AEAAXXZ
 *     ?ProcessBltQueue@BLTQUEUE@@AEAAJW4_QUEUEEVENT@1@PEAU__BLTWAITINFO@1@@Z
 *     ?ProcessVSyncTdrWorker@BLTQUEUE@@AEAAXE@Z
 *     ?RecreateVsyncSource@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?ResetInternal@BLTQUEUE@@AEAAXXZ
 *     ?ResetWorker@BLTQUEUE@@AEAAXXZ
 *     ?StartVSync@BLTQUEUE@@AEAAXHW4VsyncEvent@1@@Z
 *     ?StopVSync@BLTQUEUE@@AEAAXHW4VsyncEvent@1@@Z
 *     ?TdrIsDodVSyncTimeoutForcedFlip@@YA_NXZ
 *     ?UpdateDisplayModeInfoWorker@BLTQUEUE@@AEAAXXZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall __noreturn BLTQUEUE::BltQueueWorker(BLTQUEUE *this)
{
  char v2; // r12
  __int64 v3; // r14
  char *v4; // rbx
  ULONG v5; // r13d
  _KEVENT *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  void *v10; // rax
  __int64 v11; // rcx
  ULONG v12; // r13d
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  LARGE_INTEGER v17; // rax
  __int64 v18; // r10
  __int64 v19; // r9
  LONGLONG v20; // r8
  unsigned __int64 i; // rbx
  __int64 v22; // rcx
  NTSTATUS v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned __int64 j; // rbx
  unsigned __int64 v30; // rcx
  __int128 v31; // xmm1
  __int64 v32; // xmm0_8
  LARGE_INTEGER PerformanceCounter; // rax
  bool v34; // zf
  int v35; // eax
  int v36; // r9d
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rdx
  int v44; // r9d
  int v45; // r9d
  __int64 v46; // r8
  LONGLONG v47; // rdx
  _EX_TIMER *v48; // rcx
  __int64 v49; // r8
  int v50; // eax
  BLTQUEUE *v51; // rcx
  const wchar_t *v52; // r9
  PVOID v53; // rsi
  unsigned __int64 v54; // rbx
  __int64 v55; // rax
  unsigned __int64 v56; // rsi
  struct DXGADAPTER *v57; // r14
  __int64 v58; // rdx
  __int64 v59; // rax
  int v60; // r9d
  __int128 v61; // [rsp+60h] [rbp-A0h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+70h] [rbp-90h] BYREF
  __int64 v63[3]; // [rsp+78h] [rbp-88h] BYREF
  int v64; // [rsp+90h] [rbp-70h]
  int v65; // [rsp+A8h] [rbp-58h]
  char v66[8]; // [rsp+B0h] [rbp-50h] BYREF
  PULONG_PTR PushLock; // [rsp+B8h] [rbp-48h]
  int v68; // [rsp+C0h] [rbp-40h]
  int v69; // [rsp+D8h] [rbp-28h]
  _KEVENT v70; // [rsp+E0h] [rbp-20h] BYREF
  _KEVENT Event; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v72[144]; // [rsp+110h] [rbp+10h] BYREF
  PVOID Object[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int128 v74; // [rsp+1B0h] [rbp+B0h]
  __int128 v75; // [rsp+1C0h] [rbp+C0h]
  __int128 v76; // [rsp+1D0h] [rbp+D0h]
  __int128 v77; // [rsp+1E0h] [rbp+E0h]
  __int128 v78; // [rsp+1F0h] [rbp+F0h]
  _KWAIT_BLOCK WaitBlockArray; // [rsp+200h] [rbp+100h] BYREF

  memset(&Event, 0, sizeof(Event));
  memset(&v70, 0, sizeof(v70));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  KeInitializeEvent(&v70, SynchronizationEvent, 0);
  *((_QWORD *)this + 77) = KeGetCurrentThread();
  KeSetEvent((PRKEVENT)((char *)this + 496), 0, 0);
  v2 = 0;
  v61 = 0LL;
  v3 = 0LL;
LABEL_2:
  v4 = (char *)this + 520;
  while ( 1 )
  {
    *(_OWORD *)Object = 0LL;
    v74 = 0LL;
    v75 = 0LL;
    v76 = 0LL;
    v77 = 0LL;
    v78 = 0LL;
    if ( _InterlockedExchange((volatile __int32 *)this + 145, 0) )
    {
      BLTQUEUE::DisableHwVSyncWorker((struct _KTHREAD **)this);
    }
    v5 = 2;
    Object[0] = v4;
    if ( (v61 & 1) != 0 )
    {
      v6 = (_KEVENT *)*((_QWORD *)&v61 + 1);
    }
    else
    {
      v6 = &v70;
    }
    Object[1] = v6;
    if ( (v61 & 3) != 0 )
    {
      BLTQUEUE::StartVSync((__int64)this, 0, ((v61 & 2) == 0) + 1);
    }
    if ( (*((_DWORD *)this + 238) & 2) != 0 )
    {
      if ( this != (BLTQUEUE *)-2864LL && *((struct _KTHREAD **)this + 359) == KeGetCurrentThread() )
      {
        WdLogSingleEntry1(1LL, 1453LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
          1453LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)this + 358, 0) )
      {
        if ( bTracingEnabled )
        {
          v36 = *((_DWORD *)this + 722);
          if ( v36 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v7, &EventBlockThread, v8, v36);
          }
        }
        ExAcquirePushLockSharedEx((PULONG_PTR)this + 358, 0);
      }
      _InterlockedIncrement((volatile signed __int32 *)this + 720);
      v9 = *((_QWORD *)this + 364);
      if ( *(_QWORD *)(v9 + 48) && !*(_BYTE *)(v9 + 56) && *(_BYTE *)(v9 + 57) == 1 )
      {
        v5 = 3;
        *(_QWORD *)&v74 = *(_QWORD *)v9;
      }
      if ( *(_QWORD *)(v9 + 112) && !*(_BYTE *)(v9 + 120) && *(_BYTE *)(v9 + 121) == 1 )
      {
        v37 = v5++;
        Object[v37] = *(PVOID *)(v9 + 64);
      }
      if ( *(_QWORD *)(v9 + 176) && !*(_BYTE *)(v9 + 184) && *(_BYTE *)(v9 + 185) == 1 )
      {
        v38 = v5++;
        Object[v38] = *(PVOID *)(v9 + 128);
      }
      if ( *(_QWORD *)(v9 + 240) && !*(_BYTE *)(v9 + 248) && *(_BYTE *)(v9 + 249) == 1 )
      {
        v39 = v5++;
        Object[v39] = *(PVOID *)(v9 + 192);
      }
      if ( *(_QWORD *)(v9 + 304) && !*(_BYTE *)(v9 + 312) && *(_BYTE *)(v9 + 313) == 1 )
      {
        v40 = v5++;
        Object[v40] = *(PVOID *)(v9 + 256);
      }
      if ( *(_QWORD *)(v9 + 368) && !*(_BYTE *)(v9 + 376) && *(_BYTE *)(v9 + 377) == 1 )
      {
        v41 = v5++;
        Object[v41] = *(PVOID *)(v9 + 320);
      }
      if ( *(_QWORD *)(v9 + 432) && !*(_BYTE *)(v9 + 440) && *(_BYTE *)(v9 + 441) == 1 )
      {
        v42 = v5++;
        Object[v42] = *(PVOID *)(v9 + 384);
      }
      if ( *(_QWORD *)(v9 + 496) && !*(_BYTE *)(v9 + 504) && *(_BYTE *)(v9 + 505) == 1 )
      {
        v43 = v5++;
        Object[v43] = *(PVOID *)(v9 + 448);
      }
      _InterlockedDecrement((volatile signed __int32 *)this + 720);
      ExReleasePushLockSharedEx((PULONG_PTR)this + 358, 0);
      KeLeaveCriticalRegion();
      if ( v5 > 2 )
      {
        v2 = 0;
      }
      else
      {
        v2 = 1;
        v10 = (void *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 16LL))(*((_QWORD *)this + 16));
        v11 = v5;
        v12 = v5 + 1;
        Object[v11] = v10;
        Object[v12] = (PVOID)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 24LL))(*((_QWORD *)this + 16));
        v5 = v12 + 1;
      }
      if ( v5 > 0xC )
      {
        WdLogSingleEntry1(1LL, 2120LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"nObjects <= NumWaitBlocks",
          2120LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( this != (BLTQUEUE *)-408LL && *((struct _KTHREAD **)this + 52) == KeGetCurrentThread() )
      {
        WdLogSingleEntry1(1LL, 1453LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
          1453LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)this + 51, 0) )
      {
        if ( bTracingEnabled )
        {
          v44 = *((_DWORD *)this + 108);
          if ( v44 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v13, &EventBlockThread, v14, v44);
          }
        }
        ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 51, 0);
      }
      *((_QWORD *)this + 52) = KeGetCurrentThread();
      v64 = 2;
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)this + 358, 0) )
      {
        if ( bTracingEnabled )
        {
          v45 = *((_DWORD *)this + 722);
          if ( v45 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v15, &EventBlockThread, v16, v45);
          }
        }
        ExAcquirePushLockSharedEx((PULONG_PTR)this + 358, 0);
      }
      _InterlockedIncrement((volatile signed __int32 *)this + 720);
      v65 = 1;
      PerformanceFrequency.QuadPart = 0LL;
      v17 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v18 = *((_QWORD *)this + 58);
      if ( v18 > 0 )
      {
        v19 = *((_QWORD *)this + 57);
        if ( v19 > 0 && v17.QuadPart > v19 )
        {
          v20 = 10000000 * ((v17.QuadPart - v19) % v18 - v18);
          if ( PerformanceFrequency.QuadPart == 10000000 )
          {
            v3 = v20 / 10000000;
          }
          else
          {
            v3 = v20 / PerformanceFrequency.QuadPart;
          }
        }
      }
      for ( i = 0LL; i < 0x200; i += 64LL )
      {
        v22 = *((_QWORD *)this + 364);
        if ( *(_QWORD *)(i + v22 + 48) && !*(_BYTE *)(i + v22 + 56) && *(_BYTE *)(i + v22 + 57) == 1 )
        {
          v46 = *(_QWORD *)(i + v22 + 32);
          v47 = 0LL;
          v48 = *(_EX_TIMER **)(i + v22);
          v49 = v3 + v46;
          if ( v49 <= 0 )
          {
            v47 = v49;
          }
          ExSetTimer(v48, v47, 0LL, 0LL);
        }
      }
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 16) + 56LL))(*((_QWORD *)this + 16), v3);
      _InterlockedDecrement((volatile signed __int32 *)this + 720);
      v3 = 0LL;
      ExReleasePushLockSharedEx((PULONG_PTR)this + 358, 0);
      KeLeaveCriticalRegion();
      *((_QWORD *)this + 52) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)this + 51, 0);
      KeLeaveCriticalRegion();
      v4 = (char *)this + 520;
    }
    v23 = KeWaitForMultipleObjects(v5, Object, WaitAny, Executive, 0, 1u, 0LL, &WaitBlockArray);
    v24 = v23;
    v25 = 0LL;
    v61 = 0LL;
    if ( v23 )
    {
      if ( v23 == STATUS_WAIT_1 )
      {
        v26 = 1;
      }
      else if ( v2 )
      {
        if ( v23 == STATUS_WAIT_2 )
        {
          v26 = 2;
        }
        else
        {
          if ( v23 != STATUS_WAIT_3 )
          {
            goto LABEL_121;
          }
          v26 = 3;
        }
      }
      else
      {
        if ( (unsigned int)(v23 - 2) > 8 )
        {
LABEL_121:
          v26 = (v23 != STATUS_ALERTED) + 5;
          goto LABEL_45;
        }
        v26 = 4;
        v25 = v24;
      }
    }
    else
    {
      v26 = 0;
    }
LABEL_45:
    if ( v26 == 2 )
    {
      if ( g_TdrForceDodVSyncTimeout && TdrIsDodVSyncTimeoutForcedFlip() )
      {
        BLTQUEUE::ProcessVSyncTdrWorker(this, 1);
      }
      else
      {
        BLTQUEUE::ProcessBltQueue((__int64)this, 1, (__int64)&v61);
        if ( !*((_DWORD *)this + 99) && (v61 & 3) == 0 && ++*((_DWORD *)this + 100) > 0xAu )
        {
          BLTQUEUE::StopVSync((__int64)this, 0LL, 8LL);
        }
      }
      if ( this != (BLTQUEUE *)-2864LL && *((struct _KTHREAD **)this + 359) == KeGetCurrentThread() )
      {
        WdLogSingleEntry1(1LL, 1453LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
          1453LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)this + 358, 0) )
      {
        if ( bTracingEnabled )
        {
          v60 = *((_DWORD *)this + 722);
          if ( v60 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v27, &EventBlockThread, v28, v60);
          }
        }
        ExAcquirePushLockSharedEx((PULONG_PTR)this + 358, 0);
      }
      _InterlockedIncrement((volatile signed __int32 *)this + 720);
      v69 = 1;
      for ( j = 0LL; j < 0x200; j += 64LL )
      {
        v30 = j + *((_QWORD *)this + 364);
        if ( *(_QWORD *)(v30 + 48) )
        {
          if ( *(_BYTE *)(v30 + 56) == 1 )
          {
            *(_QWORD *)(v30 + 48) = 0LL;
            *(_BYTE *)(j + *((_QWORD *)this + 364) + 56) = 0;
            ExDeleteTimer(*(PEX_TIMER *)(j + *((_QWORD *)this + 364)), 1u, 0, 0LL);
          }
          else
          {
            *(_BYTE *)(v30 + 57) = 1;
          }
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)this + 720);
      ExReleasePushLockSharedEx((PULONG_PTR)this + 358, 0);
      KeLeaveCriticalRegion();
      v4 = (char *)this + 520;
    }
    else
    {
      switch ( v26 )
      {
        case 0:
          v31 = *(_OWORD *)((char *)this + 584);
          *(_OWORD *)((char *)this + 792) = *(_OWORD *)((char *)this + 568);
          v32 = *((_QWORD *)this + 75);
          *(_OWORD *)((char *)this + 808) = v31;
          *((_QWORD *)this + 103) = v32;
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          v34 = *((_BYTE *)this + 568) == 0;
          *((LARGE_INTEGER *)this + 98) = PerformanceCounter;
          if ( !v34 )
          {
            KeAttachProcess(*(PRKPROCESS *)(*(_QWORD *)(*((_QWORD *)this + 73) + 40LL) + 56LL));
            *((_DWORD *)this + 238) |= 1u;
            *((_BYTE *)this + 568) = 0;
LABEL_127:
            BLTQUEUE::FinishCommand(this, 0);
            goto LABEL_65;
          }
          if ( *((_BYTE *)this + 569) )
          {
            BLTQUEUE::ResetWorker(this);
          }
          else if ( *((_BYTE *)this + 572) )
          {
            BLTQUEUE::ResetInternal(this);
            *((_BYTE *)this + 572) = 0;
            BLTQUEUE::FinishCommand(this, 0);
            PsTerminateSystemThread(0);
          }
          else if ( *((_BYTE *)this + 570) )
          {
            BLTQUEUE::UpdateDisplayModeInfoWorker(this);
          }
          else if ( *((_BYTE *)this + 571) )
          {
            v35 = *((_DWORD *)this + 99) + 1;
            *((_DWORD *)this + 100) = 0;
            *((_DWORD *)this + 99) = v35;
            BLTQUEUE::StartVSync((__int64)this, 0, 5);
            *((_BYTE *)this + 571) = 0;
          }
          else
          {
            if ( *((_BYTE *)this + 576) )
            {
              BLTQUEUE::StopVSync((__int64)this, 0LL, 9LL);
              BLTQUEUE::RecreateVsyncSource((__int64)this, 0, 9);
              *((_BYTE *)this + 576) = 0;
              goto LABEL_127;
            }
            if ( *((_BYTE *)this + 577) )
            {
              BLTQUEUE::StopVSync((__int64)this, 0LL, 15LL);
              BLTQUEUE::RecreateVsyncSource((__int64)this, 0, 15);
              *((_BYTE *)this + 577) = 0;
              goto LABEL_127;
            }
          }
LABEL_65:
          if ( *((_BYTE *)this + 575) )
          {
            BLTQUEUE::DiscardPendingPresent(this);
            *(_QWORD *)((char *)this + 484) = 0LL;
            *((_BYTE *)this + 575) = 0;
            BLTQUEUE::FinishCommand(this, 0);
          }
          else
          {
            BLTQUEUE::ProcessBltQueue((__int64)this, 0, (__int64)&v61);
          }
          break;
        case 1:
          BLTQUEUE::ProcessBltQueue((__int64)this, 2, (__int64)&v61);
          continue;
        case 3:
          v50 = *((_DWORD *)this + 34);
          if ( v50 == 1 )
          {
            BLTQUEUE::ProcessVSyncTdrWorker(this, 0);
          }
          else if ( v50 == 3 )
          {
            BLTQUEUE::StopVSync((__int64)this, 0LL, 3LL);
            BLTQUEUE::RecreateVsyncSource((__int64)this, 1, 3);
            BLTQUEUE::StartVSync((__int64)this, 0, 3);
            BLTQUEUE::LogRemoteVsyncTimeout(v51);
          }
          else
          {
            WdLogSingleEntry1(1LL, *((int *)this + 34));
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"Not expecting Vsync TDR for type 0x%I64x",
              *((int *)this + 34),
              0LL,
              0LL,
              0LL,
              0LL);
          }
          continue;
        case 4:
          v53 = Object[v25];
          DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v66, (struct _KTHREAD **)this + 358, 0);
          DXGPUSHLOCK::AcquireShared(PushLock);
          v54 = 0LL;
          v68 = 1;
          v55 = *((_QWORD *)this + 364);
          while ( *(PVOID *)v55 != v53 || *(_BYTE *)(v55 + 57) != 1 )
          {
            ++v54;
            v55 += 64LL;
            if ( v54 >= 8 )
            {
              v3 = 0LL;
              goto LABEL_149;
            }
          }
          v56 = v54 << 6;
          v57 = *(struct DXGADAPTER **)((v54 << 6) + *((_QWORD *)this + 364) + 16);
          COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v72, v57, 0LL);
          if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v72, 0LL) < 0 )
          {
            v3 = 0LL;
          }
          else
          {
            v58 = *((_QWORD *)this + 364);
            v63[0] = (unsigned int)(*((_DWORD *)this + 714) + 1);
            v59 = *((_QWORD *)v57 + 366);
            v3 = 0LL;
            if ( (*(int (__fastcall **)(__int64, unsigned __int64, _QWORD, __int64 *))(*(_QWORD *)(*(_QWORD *)(v59 + 736)
                                                                                                 + 8LL)
                                                                                     + 656LL))(
                   1LL,
                   v56 + v58 + 8,
                   0LL,
                   v63) < 0 )
            {
              WdLogSingleEntry1(2LL, v54);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to signal pending dod periodic frame notification id: %lu",
                v54,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            else
            {
              *(_QWORD *)(*((_QWORD *)this + 364) + v56 + 40) = v63[0];
            }
          }
          *(_BYTE *)(*((_QWORD *)this + 364) + v56 + 57) = 0;
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v72);
LABEL_149:
          DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v66);
          DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v66);
          goto LABEL_2;
        case 5:
          WdLogSingleEntry1(2LL, (__int64)this);
          v52 = L"BLTQUEUE 0x%I64x : worker thread alerted";
          goto LABEL_137;
        default:
          WdLogSingleEntry1(2LL, (__int64)this);
          v52 = L"BLTQUEUE 0x%I64x : Received invalid WaitStatus";
LABEL_137:
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v52, (__int64)this, 0LL, 0LL, 0LL, 0LL);
          continue;
      }
    }
  }
}
