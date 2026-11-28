/*
 * XREFs of DispatchFdoQueryPower @ 0x1C0003480
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0003E10 (UsbcReleaseRemoveLock.c)
 *     CancelFdoIdleIrp @ 0x1C0005270 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_qccccqd @ 0x1C00060F0 (WPP_RECORDER_SF_qccccqd.c)
 *     AcquireMutex @ 0x1C0006210 (AcquireMutex.c)
 *     WPP_RECORDER_SF_qqL @ 0x1C0006340 (WPP_RECORDER_SF_qqL.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C00064B0 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006720 (WPP_RECORDER_SF_.c)
 *     SetCompletionRoutine @ 0x1C0006C00 (SetCompletionRoutine.c)
 *     StopIdleTimer @ 0x1C0029E40 (StopIdleTimer.c)
 */

__int64 __fastcall DispatchFdoQueryPower(__int64 a1, _IRP *a2, int a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  _IRP *v5; // rsi
  unsigned int Options; // ecx
  unsigned __int32 v7; // ebx
  KIRQL v9; // al
  unsigned int v10; // edx
  KSPIN_LOCK *v11; // rcx
  __int64 v12; // rdx
  int v13; // edx
  int v14; // r8d
  int v15; // ebp
  _IO_STACK_LOCATION *v16; // rax
  __int64 v17; // [rsp+28h] [rbp-40h]
  int v18; // [rsp+30h] [rbp-38h]
  unsigned int LowPart; // [rsp+38h] [rbp-30h]
  char v20; // [rsp+40h] [rbp-28h]
  char v21; // [rsp+48h] [rbp-20h]
  void *v22; // [rsp+50h] [rbp-18h]
  int v23; // [rsp+58h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+0h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = a2;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options )
  {
    if ( Options == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qqL(*(_QWORD *)(a1 + 1368), (_DWORD)a2, a3, 46);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(
        *(_QWORD *)(a1 + 1368),
        (_DWORD)a2,
        8,
        47,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids);
    }
    PoStartNextPowerIrp(v5);
    ++v5->CurrentLocation;
    ++v5->Tail.Overlay.CurrentStackLocation;
    v7 = PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v5);
    UsbcReleaseRemoveLock(a1, v5);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v5, 0x20u);
    return v7;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      v18 = (int)a2;
      v17 = *(_QWORD *)(a1 + 32);
      WPP_RECORDER_SF_qqL(*(_QWORD *)(a1 + 1368), (_DWORD)a2, a3, 45);
    }
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
    {
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
      v10 = *(_DWORD *)(a1 + 1228);
      if ( (v10 & 4) != 0 )
      {
        v10 = v10 & 0xFFFFFFFA | 1;
        *(_DWORD *)(a1 + 1228) = v10;
      }
      v11 = (KSPIN_LOCK *)(a1 + 344);
      if ( (v10 & 1) != 0 )
      {
        KeReleaseSpinLock(v11, v9);
      }
      else
      {
        *(_DWORD *)(a1 + 1228) = v10 | 1;
        KeReleaseSpinLock(v11, v9);
        if ( *(_BYTE *)(a1 + 1376) != 1 )
        {
          AcquireMutex((PVOID)(a1 + 904));
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v23 = *(_DWORD *)(a1 + 896);
            v22 = retaddr;
            v21 = 84;
            v20 = 80;
            LOBYTE(LowPart) = 81;
            LOBYTE(v18) = 80;
            v17 = *(_QWORD *)(a1 + 32);
            WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1368), v13, v14, 58);
          }
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
          v15 = *(_DWORD *)(a1 + 856);
          if ( ((v15 - 1) & 0xFFFFFFFD) == 0 )
          {
            *(_DWORD *)(a1 + 856) = 2;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v13) = 4;
              WPP_RECORDER_SF_qLL(
                *(_QWORD *)(a1 + 1368),
                v13,
                7,
                59,
                (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
                *(_QWORD *)(a1 + 32),
                v15,
                2);
            }
            if ( v15 == 1 )
              StopIdleTimer(a1);
          }
          KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
        }
      }
      LOBYTE(v12) = 1;
      CancelFdoIdleIrp(a1, v12);
    }
    v16 = v5->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v16[-1].MajorFunction = *(_OWORD *)&v16->MajorFunction;
    *(_OWORD *)&v16[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v16->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v16[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v16->Parameters.SetQuota + 6);
    v16[-1].FileObject = v16->FileObject;
    v16[-1].Control = 0;
    SetCompletionRoutine(
      *(_QWORD *)(a1 + 1368),
      *(_QWORD *)(a1 + 32),
      v5,
      CompletionFdoSystemQueryPower,
      a1,
      v17,
      v18,
      LowPart,
      v20,
      v21,
      v22,
      v23);
    v5->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v5);
    return 259LL;
  }
}
