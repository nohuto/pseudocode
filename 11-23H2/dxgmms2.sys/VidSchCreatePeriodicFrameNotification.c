/*
 * XREFs of VidSchCreatePeriodicFrameNotification
 * Callers:
 *     <none>
 * Callees:
 *     ?VidSchCalculatePeriodicMonitoredFenceTimerDueTime@@YA_J_J00H@Z
 *     ?VidSchiGetCurrentVSyncPeriodQpc@@YA_KPEAU_VIDSCH_GLOBAL@@I_N@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqxxqpp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     VidSchControlVSyncAdapter
 *     VidSchDestroyPeriodicFrameNotification
 *     VidSchIsVSyncAvailable
 */

__int64 __fastcall VidSchCreatePeriodicFrameNotification(
        struct _VIDSCH_GLOBAL *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 **a6)
{
  __int64 v6; // r15
  char v8; // r12
  __int64 v9; // r13
  __int64 **v10; // r14
  __int64 *Pool2; // rdi
  int v12; // ebx
  unsigned __int64 CurrentVSyncPeriodQpc; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r8
  unsigned __int128 v16; // rax
  unsigned __int64 v17; // kr00_8
  unsigned __int64 v18; // rbx
  __int64 v19; // rdx
  PVOID v20; // rax
  __int64 v21; // rbx
  const wchar_t *v22; // r9
  __int64 v23; // r8
  __int64 v24; // rcx
  bool v25; // zf
  __int64 v26; // rdx
  __int64 v27; // r8
  int v28; // ecx
  int v29; // eax
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rbx
  _EX_TIMER *Timer; // rax
  LONGLONG v36; // rdx
  __int64 v38; // [rsp+50h] [rbp-39h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-31h] BYREF
  __int128 v40; // [rsp+70h] [rbp-19h] BYREF
  __int128 v41; // [rsp+80h] [rbp-9h]
  __int64 v42; // [rsp+90h] [rbp+7h]
  __int64 v43; // [rsp+E0h] [rbp+57h]

  v6 = a4;
  v42 = 0LL;
  v8 = 0;
  v9 = *((_QWORD *)a1 + a4 + 400);
  v40 = 0LL;
  v41 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( VidSchIsVSyncAvailable((__int64)a1, a4) && (int)VidSchControlVSyncAdapter(a1, 3u, 1, v6) >= 0 )
  {
    v10 = a6;
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'baiV');
    if ( !Pool2 )
    {
      _InterlockedIncrement(&dword_1C00768D8);
      WdLogSingleEntry1(6LL, 13937LL);
      ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[86])(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"ExAllocatePool for VIDSCH_PERIODIC_FRAME_NOTIFICATION_STORAGE failed, returning STATUS_NO_MEMORY.",
        13937LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v12 = -1073741801;
      VidSchControlVSyncAdapter(a1, 3u, 0, v6);
LABEL_40:
      *v10 = 0LL;
      return (unsigned int)v12;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 216, &LockHandle);
    *((_BYTE *)Pool2 + 25) = *(_BYTE *)(v9 + 82928) + 1;
    CurrentVSyncPeriodQpc = VidSchiGetCurrentVSyncPeriodQpc(a1, v6, 0);
    v14 = *((_QWORD *)a1 + 328);
    v15 = CurrentVSyncPeriodQpc;
    v17 = CurrentVSyncPeriodQpc;
    v16 = CurrentVSyncPeriodQpc * (unsigned __int128)0x989680uLL;
    v38 = *((_QWORD *)&v16 + 1);
    if ( is_mul_ok(v17, 0x989680uLL) )
    {
      v18 = v16 / v14;
    }
    else
    {
      v18 = 10000000 * (v15 / v14) + 10000000 * (v15 % v14) / v14;
    }
    v19 = *(_QWORD *)(v9 + 78800);
    v43 = v18;
    if ( v19 )
    {
      v24 = 0LL;
      while ( *(_QWORD *)(v19 + 8 * v24) )
      {
        v24 = (unsigned int)(v24 + 1);
        if ( (unsigned int)v24 >= 8 )
        {
          _InterlockedIncrement(&dword_1C00768D8);
          v21 = 13982LL;
          WdLogSingleEntry1(6LL, 13982LL);
          v22 = L"Cap for ppPeriodicFrameNotificationStorageArray reached, returning STATUS_NO_MEMORY.";
          goto LABEL_11;
        }
      }
    }
    else
    {
      v20 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'baiV');
      *(_QWORD *)(v9 + 78800) = v20;
      if ( !v20 )
      {
        _InterlockedIncrement(&dword_1C00768D8);
        v21 = 13958LL;
        WdLogSingleEntry1(6LL, 13958LL);
        v22 = L"ExAllocatePool for ppPeriodicFrameNotificationStorageArray failed, returning STATUS_NO_MEMORY.";
LABEL_11:
        ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[86])(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          v22,
          v21,
          0LL,
          0LL,
          0LL,
          0LL);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v12 = -1073741801;
        goto LABEL_37;
      }
      LOBYTE(v24) = 0;
    }
    *((_BYTE *)Pool2 + 24) = v24;
    *(_QWORD *)(*(_QWORD *)(v9 + 78800) + 8LL * (unsigned __int8)*((_DWORD *)Pool2 + 6)) = Pool2;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 36));
    v25 = *((_DWORD *)a1 + 58) == 1;
    v26 = *((_QWORD *)a1 + 2);
    *Pool2 = a2;
    Pool2[8] = v26;
    *((_DWORD *)Pool2 + 2) = v6;
    Pool2[6] = v18;
    v27 = *(_QWORD *)(a5 + 16);
    Pool2[2] = v27;
    if ( v25 )
    {
      v12 = -1073741822;
    }
    else
    {
      v28 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 2920) + 128LL) + 4000 * v6 + 1088);
      DWORD2(v41) = *((_DWORD *)Pool2 + 6);
      DWORD2(v40) = v28;
      *(_QWORD *)&v41 = v27;
      v29 = DxgCoreInterface[71](
              *(ADAPTER_DISPLAY **)(v26 + 2920),
              (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v40);
      v12 = v29;
      if ( v29 >= 0 )
      {
        v30 = v42;
        Pool2[4] = v42;
        goto LABEL_33;
      }
      if ( (unsigned int)(v29 + 0x3FFFFFFF) > 1 )
      {
LABEL_33:
        *a6 = Pool2;
        if ( (byte_1C0076A41 & 2) != 0 )
        {
          McTemplateK0pqxxqpp_EtwWriteTransfer(
            v30,
            &EventCreatePeriodicFrameNotification,
            v23,
            *Pool2,
            *((_DWORD *)Pool2 + 2),
            Pool2[2],
            v43,
            *((_DWORD *)Pool2 + 6),
            Pool2[4],
            Pool2[5],
            v38,
            LockHandle.LockQueue.Next,
            LockHandle.LockQueue.Lock,
            *(_QWORD *)&LockHandle.OldIrql,
            (_QWORD)v40);
        }
        if ( v12 >= 0 )
        {
          return (unsigned int)v12;
        }
        goto LABEL_36;
      }
    }
    v31 = *((_DWORD *)a1 + 58);
    if ( v31 == 2 )
    {
      WdLogSingleEntry1(3LL, v12);
      v12 = -1073741822;
LABEL_36:
      v10 = a6;
      v8 = 1;
LABEL_37:
      if ( v8 )
      {
        VidSchDestroyPeriodicFrameNotification(
          *(_DWORD **)(*(_QWORD *)(v9 + 78800) + 8LL * (unsigned __int8)*((_DWORD *)Pool2 + 6)),
          (unsigned __int8)*((_DWORD *)Pool2 + 6),
          v23);
      }
      else
      {
        VidSchControlVSyncAdapter(a1, 3u, 0, v6);
        ExFreePoolWithTag(Pool2, 'baiV');
      }
      goto LABEL_40;
    }
    if ( v31 != 1 )
    {
      WdLogSingleEntry1(3LL, v12);
      if ( bTracingEnabled )
      {
        if ( (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v32, &EventPerformanceWarning, v33, 25);
        }
      }
    }
    v34 = VidSchCalculatePeriodicMonitoredFenceTimerDueTime(*(_QWORD *)(v9 + 44208), v43, Pool2[2], -1);
    Timer = ExAllocateTimer((PEXT_CALLBACK)VidSchPeriodicMonitoredFenceTimerCallback, Pool2, 4u);
    Pool2[5] = (__int64)Timer;
    if ( !Timer )
    {
      WdLogSingleEntry0(1LL);
      ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[86])(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"ExAllocateTimer for VIDSCH_PERIODIC_FRAME_NOTIFICATION_STORAGE failed, returning STATUS_NO_MEMORY.",
        14045LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v12 = -1073741801;
      goto LABEL_36;
    }
    v36 = 0LL;
    if ( v34 <= 0 )
    {
      v36 = v34;
    }
    ExSetTimer(Timer, v36, 0LL, 0LL);
    v12 = 0;
    goto LABEL_33;
  }
  return 3223191558LL;
}
