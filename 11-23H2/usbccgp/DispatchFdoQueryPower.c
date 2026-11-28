/*
 * XREFs of DispatchFdoQueryPower @ 0x1C0002F60
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C00043C0 (UsbcReleaseRemoveLock.c)
 *     CancelFdoIdleIrp @ 0x1C0005590 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_qccccqd @ 0x1C0006420 (WPP_RECORDER_SF_qccccqd.c)
 *     AcquireMutex @ 0x1C0006540 (AcquireMutex.c)
 *     WPP_RECORDER_SF_qqL @ 0x1C0006670 (WPP_RECORDER_SF_qqL.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C00068C0 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006A50 (WPP_RECORDER_SF_.c)
 *     SetCompletionRoutine @ 0x1C0006CF0 (SetCompletionRoutine.c)
 *     StopIdleTimer @ 0x1C002AD80 (StopIdleTimer.c)
 */

__int64 __fastcall DispatchFdoQueryPower(__int64 a1, _IRP *a2, int a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  unsigned int Options; // edx
  unsigned __int32 v7; // ebx
  _LARGE_INTEGER *p_ByteOffset; // r14
  KIRQL v10; // al
  unsigned int v11; // edx
  KSPIN_LOCK *v12; // rcx
  __int64 v13; // rdx
  int v14; // edx
  int v15; // r8d
  int v16; // ebp
  _IO_STACK_LOCATION *v17; // rax
  __int64 v18; // [rsp+28h] [rbp-50h]
  int v19; // [rsp+30h] [rbp-48h]
  unsigned int LowPart; // [rsp+38h] [rbp-40h]
  char v21; // [rsp+40h] [rbp-38h]
  char v22; // [rsp+48h] [rbp-30h]
  void *v23; // [rsp+50h] [rbp-28h]
  int v24; // [rsp+58h] [rbp-20h]
  void *retaddr; // [rsp+78h] [rbp+0h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options )
  {
    if ( Options == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qqL(*(_QWORD *)(a1 + 1376), 1, a3, 46);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(Options) = 2;
      WPP_RECORDER_SF_(
        *(_QWORD *)(a1 + 1376),
        Options,
        8,
        47,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids);
    }
    PoStartNextPowerIrp(a2);
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    v7 = PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), a2);
    UsbcReleaseRemoveLock(a1, a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a2, 0x20u);
    return v7;
  }
  else
  {
    p_ByteOffset = &CurrentStackLocation->Parameters.Read.ByteOffset;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LowPart = p_ByteOffset->LowPart;
      v19 = (int)a2;
      v18 = *(_QWORD *)(a1 + 32);
      WPP_RECORDER_SF_qqL(*(_QWORD *)(a1 + 1376), 0, a3, 45);
    }
    if ( p_ByteOffset->LowPart != 1 )
    {
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
      v11 = *(_DWORD *)(a1 + 1236);
      if ( (v11 & 4) != 0 )
      {
        v11 = v11 & 0xFFFFFFFA | 1;
        *(_DWORD *)(a1 + 1236) = v11;
      }
      v12 = (KSPIN_LOCK *)(a1 + 344);
      if ( (v11 & 1) != 0 )
      {
        KeReleaseSpinLock(v12, v10);
      }
      else
      {
        *(_DWORD *)(a1 + 1236) = v11 | 1;
        KeReleaseSpinLock(v12, v10);
        if ( *(_BYTE *)(a1 + 1384) != 1 )
        {
          AcquireMutex((PVOID)(a1 + 904));
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v24 = *(_DWORD *)(a1 + 896);
            v23 = retaddr;
            v22 = 84;
            v21 = 80;
            LOBYTE(LowPart) = 81;
            LOBYTE(v19) = 80;
            v18 = *(_QWORD *)(a1 + 32);
            WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1376), v14, v15, 58);
          }
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
          v16 = *(_DWORD *)(a1 + 856);
          if ( ((v16 - 1) & 0xFFFFFFFD) == 0 )
          {
            *(_DWORD *)(a1 + 856) = 2;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v14) = 4;
              WPP_RECORDER_SF_qLL(
                *(_QWORD *)(a1 + 1376),
                v14,
                7,
                59,
                (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
                *(_QWORD *)(a1 + 32),
                v16,
                2);
            }
            if ( v16 == 1 )
              StopIdleTimer(a1);
          }
          KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
        }
      }
      LOBYTE(v13) = 1;
      CancelFdoIdleIrp(a1, v13);
    }
    v17 = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v17[-1].MajorFunction = *(_OWORD *)&v17->MajorFunction;
    *(_OWORD *)&v17[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v17->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v17[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v17->Parameters.SetQuota + 6);
    v17[-1].FileObject = v17->FileObject;
    v17[-1].Control = 0;
    SetCompletionRoutine(
      *(_QWORD *)(a1 + 1376),
      *(_QWORD *)(a1 + 32),
      a2,
      &CompletionFdoSystemQueryPower,
      a1,
      v18,
      v19,
      LowPart,
      v21,
      v22,
      v23,
      v24);
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), a2);
    return 259LL;
  }
}
