/*
 * XREFs of PrepareRemoteWakeNotificationIrp @ 0x1C0015C18
 * Callers:
 *     DispatchPdoWaitWake @ 0x1C001574C (DispatchPdoWaitWake.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00048E0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0006750 (WPP_RECORDER_SF_qq.c)
 *     UsbcAcquireRemoveLock @ 0x1C0006B50 (UsbcAcquireRemoveLock.c)
 *     SetCompletionRoutine @ 0x1C0006C60 (SetCompletionRoutine.c)
 */

__int64 __fastcall PrepareRemoteWakeNotificationIrp(__int64 a1, __int64 a2)
{
  int v4; // edx
  int v5; // ebx
  unsigned __int64 v7; // rbx
  _IRP *v8; // rbp
  KIRQL v9; // al
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v11; // [rsp+28h] [rbp-20h]

  v5 = UsbcAcquireRemoveLock(a1, 1380865874, SendRemoteWakeNotificationIrp);
  if ( v5 >= 0 )
  {
    v7 = *(_QWORD *)(a2 + 384);
    v8 = *(_IRP **)(v7 + 40);
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v7);
    *(_BYTE *)(v7 + 56) = 1;
    KeReleaseSpinLock((PKSPIN_LOCK)v7, v9);
    IoReuseIrp(v8, 0);
    v7 += 16LL;
    *(_DWORD *)v7 = 1572864;
    *(_QWORD *)(v7 + 8) = *(_QWORD *)(a2 + 376);
    *(_DWORD *)(v7 + 16) = *(_DWORD *)(a2 + 8);
    CurrentStackLocation = v8->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 4784139;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = v7;
    SetCompletionRoutine(
      *(_QWORD *)(a2 + 392),
      *(_DEVICE_OBJECT **)(a1 + 32),
      v8,
      (IO_COMPLETION_ROUTINE *)CompletionRemoteWakeNotication,
      (PVOID)a2);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a2 + 392),
        4u,
        3u,
        0x52u,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        *(_QWORD *)(a2 + 224),
        v8);
    return 0LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = v5;
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v4,
        8,
        81,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        v11);
    }
    return (unsigned int)v5;
  }
}
