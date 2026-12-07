/*
 * XREFs of VidSchiSubmitCommandPacketToQueue
 * Callers:
 *     VidSchEnqueueCpuEvent
 *     VidSchFlushPendingCommand
 *     VidSchSubmitCommand
 *     VidSchSubmitGlobalCommand
 *     VidSchSubmitPagingCommand
 *     VidSchWaitForSingleSyncObject
 * Callees:
 *     ?Acquire@AcquireSpinLock@@QEAAXXZ
 *     ?EnsureSchedulable@VIDMM_DEVICE@@QEAAX_N@Z
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     VidSchiComputeWorkerThreadPriority
 *     VidSchiEnsureVSyncEnabled
 *     VidSchiInsertCommandToSoftwareQueue
 *     VidSchiProfilePerformanceTick
 */

void __fastcall VidSchiSubmitCommandPacketToQueue(__int64 a1)
{
  __int64 v2; // r14
  __int64 v3; // r13
  _QWORD *v4; // r15
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rbx
  struct _KTHREAD *CurrentThread; // rax
  char v9; // r12
  int v10; // edi
  __int64 v11; // rax
  VIDMM_DEVICE *v12; // rcx
  int v13; // eax
  KPRIORITY v14; // r13d
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-11h] BYREF
  __int16 v16; // [rsp+68h] [rbp+7h]
  _QWORD v17[4]; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+90h] [rbp+2Fh]
  int v19; // [rsp+C8h] [rbp+67h] BYREF

  v2 = *(_QWORD *)(a1 + 88);
  v3 = *(_QWORD *)(v2 + 96);
  v4 = *(_QWORD **)(v2 + 104);
  v5 = *(_QWORD *)(v3 + 24);
  VidSchiEnsureVSyncEnabled(a1, (__int64)v4);
  v16 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 1728), &LockHandle);
  LOBYTE(v16) = 1;
  v6 = *(_QWORD *)(v2 + 144);
  *(_QWORD *)(v2 + 144) = v6 + 1;
  *(_QWORD *)(a1 + 112) = v6;
  v4[24] = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  if ( !*(_DWORD *)(a1 + 48) )
  {
    *(_QWORD *)(v2 + 176) = *(_QWORD *)(a1 + 112);
    ++v4[199];
  }
  VidSchiProfilePerformanceTick(4LL, v5, v3, 0LL, 0LL, a1, 0LL, 0LL);
  v19 = 0;
  VidSchiInsertCommandToSoftwareQueue(a1, &v19);
  if ( (_BYTE)v16 )
  {
    if ( HIBYTE(v16) )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    LOBYTE(v16) = 0;
  }
  v7 = *(_QWORD *)(*(_QWORD *)(v2 + 96) + 24LL);
  if ( (*(_DWORD *)(v7 + 2536) & 0x20) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    if ( CurrentThread != *(struct _KTHREAD **)(v7 + 168) && CurrentThread != *(struct _KTHREAD **)(v7 + 176) )
    {
      v9 = 0;
      if ( KeQueryPriorityThread(KeGetCurrentThread()) + 1 >= 31 )
      {
        v10 = 31;
      }
      else
      {
        v10 = KeQueryPriorityThread(KeGetCurrentThread()) + 1;
        if ( v10 <= 16 )
        {
          goto LABEL_12;
        }
      }
      goto LABEL_19;
    }
    v9 = 1;
    if ( !*(_DWORD *)(v2 + 780) )
    {
      v10 = 16;
LABEL_19:
      LOWORD(v18) = 0;
      v17[0] = v7 + 2464;
      while ( 1 )
      {
        AcquireSpinLock::Acquire((Acquire *)v17);
        v13 = *(_DWORD *)(v2 + 780);
        if ( v9 )
        {
          if ( v13 )
          {
LABEL_24:
            AcquireSpinLock::Release((AcquireSpinLock *)v17);
            break;
          }
        }
        else if ( !v13 )
        {
          goto LABEL_24;
        }
        v14 = VidSchiComputeWorkerThreadPriority(v2, v10);
        if ( v14 == KeQueryPriorityThread(*(PKTHREAD *)(v7 + 168)) )
        {
          goto LABEL_24;
        }
        AcquireSpinLock::Release((AcquireSpinLock *)v17);
        KeSetPriorityThread(*(PKTHREAD *)(v7 + 168), v14);
      }
    }
  }
LABEL_12:
  if ( v19 )
  {
    *(_QWORD *)(v5 + 1224) = SharedUserData.TickCountQuad;
    KeSetEvent((PRKEVENT)(v5 + 1192), 0, 0);
  }
  v11 = v4[1];
  if ( v11 )
  {
    v12 = *(VIDMM_DEVICE **)(v11 + 792);
    if ( v12 )
    {
      VIDMM_DEVICE::EnsureSchedulable(v12, 1);
    }
  }
  if ( (_BYTE)v16 )
  {
    if ( HIBYTE(v16) )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
}
