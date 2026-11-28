/*
 * XREFs of PretendToSubmitParentIdleIrp @ 0x1C000C2D8
 * Callers:
 *     CheckParentIdleWorker @ 0x1C0004530 (CheckParentIdleWorker.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0003E10 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_q @ 0x1C00063F0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006720 (WPP_RECORDER_SF_.c)
 *     UsbcAcquireRemoveLock @ 0x1C0006AF0 (UsbcAcquireRemoveLock.c)
 *     SetCompletionRoutine @ 0x1C0006C00 (SetCompletionRoutine.c)
 *     AllocateWorker @ 0x1C000C5B0 (AllocateWorker.c)
 */

__int64 __fastcall PretendToSubmitParentIdleIrp(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v5; // edx
  int Worker; // esi
  int v7; // edx
  int v8; // edx

  IoReuseIrp(a2, 0);
  *(_QWORD *)(a1 + 680) = a1;
  *(_QWORD *)(a1 + 672) = ParentIdleNotificationCallback;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = (_NAMED_PIPE_CREATE_PARAMETERS *)(a1 + 672);
  CurrentStackLocation[-1].MajorFunction = 15;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228263;
  CurrentStackLocation[-1].Parameters.Create.Options = 16;
  Worker = UsbcAcquireRemoveLock(a1, 1883853651, a2);
  if ( Worker >= 0 )
  {
    SetCompletionRoutine(
      *(_QWORD *)(a1 + 1368),
      *(_DEVICE_OBJECT **)(a1 + 32),
      a2,
      (IO_COMPLETION_ROUTINE *)ParentIdleNotificationRequestComplete,
      (PVOID)a1);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 1368),
        v7,
        7,
        17,
        (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
        (char)a2);
    }
    Worker = AllocateWorker(a1, InvokeParentIdleCallbackWorker, a2);
    if ( Worker >= 0 )
    {
      return 259;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v8, 7, 18, (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids);
      }
      UsbcReleaseRemoveLock(a1, (__int64)a2);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a2, 0x20u);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v5, 7, 16, (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids);
  }
  return (unsigned int)Worker;
}
