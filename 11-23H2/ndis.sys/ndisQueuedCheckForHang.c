/*
 * XREFs of ?ndisQueuedCheckForHang@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MiniportSpinLock@@QEAA@XZ
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisClearBusy@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisMInvokeCheckForHang@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMResetMiniportInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_RESET_REASON@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qq
 */

void __fastcall ndisQueuedCheckForHang(struct _NDIS_MINIPORT_BLOCK *a1)
{
  char v2; // bp
  unsigned __int8 v3; // si
  int v4; // ebx
  int v5; // ebx
  unsigned int WSyncFlags; // eax
  KIRQL v7; // r15
  unsigned int PnPFlags; // ecx
  signed int v9; // r8d
  unsigned __int8 MajorNdisVersion; // dl
  ULONG v11; // esi
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // rax
  __int64 v13; // rbx
  KIRQL v14; // al
  NDIS_REFCOUNT_HANDLE__ *RefCountTracker; // r8
  KIRQL v16; // bp
  __int64 v17; // rcx
  unsigned __int8 v18; // r11
  unsigned __int8 v19; // dl
  unsigned int v20; // ebx
  KIRQL v21; // dl
  KIRQL v22; // bl
  unsigned __int16 CFHangXTicks; // cx
  NDIS_REFCOUNT_HANDLE__ *v24; // rbx
  unsigned int v25; // edx
  int v26; // ecx
  char v27; // al
  _KEVENT *RemoveReadyEvent; // rcx
  char v29[8]; // [rsp+30h] [rbp-48h]
  struct _NDIS_MINIPORT_BLOCK *v30; // [rsp+40h] [rbp-38h] BYREF
  KIRQL NewIrql; // [rsp+48h] [rbp-30h]
  LARGE_INTEGER Interval; // [rsp+80h] [rbp+8h] BYREF

  v2 = 1;
  if ( !a1->SelectiveSuspend || ndisSetBusyAsync((__int64)a1, 1, 0x31u, 0LL, 0) )
  {
    if ( a1->MajorNdisVersion < 6u )
    {
      v22 = KfRaiseIrql(2u);
      v3 = a1->DriverHandle->MiniportCharacteristics.Ndis50Chars.CheckForHangHandler(a1->MiniportAdapterContext);
      if ( v22 != 2 )
      {
        KeLowerIrql(v22);
      }
    }
    else
    {
      v3 = ndisMInvokeCheckForHang(a1);
    }
    v4 = v3 != 0 ? 2 : 0;
    if ( a1->SelectiveSuspend )
    {
      ndisClearBusy(a1, 1, 49);
    }
    if ( v3 )
    {
LABEL_54:
      ndisMResetMiniportInternal((__int64)a1, v4);
    }
    else if ( (a1->Flags & 0x1000) == 0 )
    {
      v5 = 0;
      while ( 1 )
      {
        if ( v5 )
        {
          Interval.QuadPart = -2500000LL;
          KeDelayExecutionThread(0, 0, &Interval);
        }
        v30 = a1;
        NewIrql = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
        a1->LockThread = KeGetCurrentThread();
        WSyncFlags = a1->WSyncFlags;
        if ( (WSyncFlags & 1) == 0 )
        {
          MiniportSpinLock::~MiniportSpinLock((KIRQL *)&v30);
          goto LABEL_13;
        }
        if ( (WSyncFlags & 2) == 0 )
        {
          break;
        }
        MiniportSpinLock::~MiniportSpinLock((KIRQL *)&v30);
        if ( ++v5 >= 2 )
        {
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qq(
              WPP_GLOBAL_Control->AutoLogContext,
              3u,
              0x11u,
              0xAu,
              (LPGUID)&WPP_bbcca2468c6c34318e9f260dcf80966e_Traceguids,
              a1,
              a1->PendingOidRequest);
          }
          v4 = 1;
          goto LABEL_54;
        }
      }
      CFHangXTicks = a1->CFHangXTicks;
      if ( CFHangXTicks )
      {
        a1->CFHangXTicks = CFHangXTicks - 1;
      }
      else
      {
        a1->WSyncFlags = WSyncFlags | 2;
      }
      if ( NewIrql == 254 )
      {
        a1->LockThread = 0LL;
        KeReleaseSpinLockFromDpcLevel(&a1->Lock);
      }
      else if ( NewIrql != 255 )
      {
        v21 = NewIrql;
        a1->LockThread = 0LL;
        KeReleaseSpinLock(&a1->Lock, v21);
      }
    }
  }
  else
  {
    v2 = 0;
  }
LABEL_13:
  KeSetEvent(&a1->CFHCompletedEvent, 0, 0);
  _InterlockedExchange(&a1->CFHWorkItemQueued, 0);
  if ( v2 )
  {
    v7 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
    a1->MiniportThread = KeGetCurrentThread();
    if ( (a1->Flags & 0x80000000) != 0 )
    {
      goto LABEL_22;
    }
    PnPFlags = a1->PnPFlags;
    if ( (PnPFlags & 0x20080000) != 0 )
    {
      goto LABEL_22;
    }
    v9 = 1000 * a1->CheckForHangSeconds;
    MajorNdisVersion = a1->MajorNdisVersion;
    v11 = v9 / 5;
    DriverHandle = a1->DriverHandle;
    if ( MajorNdisVersion < 6u )
    {
      if ( !DriverHandle->MiniportDriverCharacteristics.ReturnNetBufferListsHandler
        || !DriverHandle->MiniportCharacteristics.Ndis50Chars.CheckForHangHandler )
      {
        goto LABEL_22;
      }
    }
    else
    {
      if ( !DriverHandle->MiniportDriverCharacteristics.CheckForHangHandlerEx
        || !DriverHandle->MiniportDriverCharacteristics.ResetHandlerEx )
      {
        goto LABEL_22;
      }
      if ( MajorNdisVersion > 6u || a1->MinorNdisVersion >= 0x1Eu )
      {
        v11 = 4000;
      }
    }
    a1->PnPFlags = PnPFlags & 0xDFFFFFFF;
    v13 = -10000LL * v9;
    KeClearEvent(&a1->CFHCompletedEvent);
    KeSetCoalescableTimer(&a1->WakeUpDpcTimer.Timer, (LARGE_INTEGER)v13, 0, v11, &a1->WakeUpDpcTimer.Dpc);
LABEL_22:
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v7);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x19u,
      (LPGUID)&WPP_57ccdd0fd6ee3fd78554414e6337e6e9_Traceguids,
      a1);
  }
  v14 = KeAcquireSpinLockRaiseToDpc(&a1->Ref.SpinLock);
  RefCountTracker = a1->RefCountTracker;
  v16 = v14;
  if ( RefCountTracker && (unsigned __int64)RefCountTracker - 2 > 1 )
  {
    if ( RefCountTracker == (NDIS_REFCOUNT_HANDLE__ *)1 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
    }
    if ( *((_BYTE *)RefCountTracker + 2) <= 0x53u )
    {
      ndisBugCheckEx(0x1EuLL, 2uLL, (ULONG_PTR)RefCountTracker, 0x53uLL);
    }
    if ( *((_BYTE *)RefCountTracker + 1) )
    {
      if ( *((_BYTE *)RefCountTracker + 1) == 1 )
      {
        v24 = RefCountTracker + 1330;
        v25 = *((_DWORD *)RefCountTracker + 1344);
        v26 = (unsigned __int16)v25 >> 1;
        if ( v25 >> 17 < 0x3FFE && v26 == (v25 >> 17) + 1 )
        {
          ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)RefCountTracker + 95);
          *((_DWORD *)v24 + 14) &= 0x10001u;
        }
        else
        {
          if ( v26 == 0 && (v25 & 1) == 0 )
          {
            ndisBugCheckEx(0x1EuLL, 0LL, (ULONG_PTR)RefCountTracker, 0x53uLL);
          }
          ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(RefCountTracker + 1330), 0);
        }
      }
    }
    else
    {
      v17 = *((_QWORD *)RefCountTracker + 1);
      if ( v17 && (v18 = *((_BYTE *)RefCountTracker + 3), v19 = 0, v18) )
      {
        while ( 1 )
        {
          if ( *(_BYTE *)(v17 + 2LL * v19) == 83 )
          {
            v27 = *(_BYTE *)(v17 + 2LL * v19 + 1);
            if ( v27 )
            {
              break;
            }
          }
          if ( ++v19 >= v18 )
          {
            goto LABEL_34;
          }
        }
        *(_BYTE *)(v17 + 2LL * v19 + 1) = v27 - 1;
      }
      else
      {
LABEL_34:
        if ( !_bittestandreset((signed __int32 *)RefCountTracker + 6, 0x13u) )
        {
          ndisBugCheckEx(0x1EuLL, 0LL, (ULONG_PTR)RefCountTracker, 0x53uLL);
        }
      }
    }
  }
  v20 = a1->Ref.ReferenceCount - 1;
  a1->Ref.ReferenceCount = v20;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v29 = a1->Ref.ReferenceCount;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0xEu,
      (LPGUID)&WPP_72d2fa87a3a93fc51dc3e318202acea4_Traceguids,
      a1,
      *(_QWORD *)v29);
  }
  KeReleaseSpinLock(&a1->Ref.SpinLock, v16);
  if ( !v20 )
  {
    RemoveReadyEvent = a1->RemoveReadyEvent;
    if ( RemoveReadyEvent )
    {
      KeSetEvent(RemoveReadyEvent, 0, 0);
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x1Au,
      (LPGUID)&WPP_57ccdd0fd6ee3fd78554414e6337e6e9_Traceguids,
      a1);
  }
}
