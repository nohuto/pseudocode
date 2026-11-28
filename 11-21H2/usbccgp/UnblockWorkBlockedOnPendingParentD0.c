/*
 * XREFs of UnblockWorkBlockedOnPendingParentD0 @ 0x1C0003EC0
 * Callers:
 *     CallbackFdoDeviceSetD0 @ 0x1C0003D60 (CallbackFdoDeviceSetD0.c)
 *     FdoSendSetPowerRequest @ 0x1C0004310 (FdoSendSetPowerRequest.c)
 *     DispatchPdoSetPower @ 0x1C00056A0 (DispatchPdoSetPower.c)
 * Callees:
 *     UnblockAllPendedPdoD0Irps @ 0x1C0004FA0 (UnblockAllPendedPdoD0Irps.c)
 *     WPP_RECORDER_SF_qccccqd @ 0x1C00060F0 (WPP_RECORDER_SF_qccccqd.c)
 *     AcquireMutex @ 0x1C0006210 (AcquireMutex.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C00064B0 (WPP_RECORDER_SF_qLL.c)
 *     StartIdleTimer @ 0x1C0006680 (StartIdleTimer.c)
 *     IdleFinishCompletionWorker @ 0x1C0007C40 (IdleFinishCompletionWorker.c)
 *     NotifyPdosOfSurprisePowerOn @ 0x1C001129C (NotifyPdosOfSurprisePowerOn.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0014660 (CompleteAllPdoWaitWakeIrps.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0015130 (FinishWaitWakeCompletionForFunctionSuspend.c)
 */

void __fastcall UnblockWorkBlockedOnPendingParentD0(char *Context)
{
  char v2; // di
  char v3; // r15
  char v4; // bp
  bool v5; // si
  __int64 v6; // r14
  KIRQL v7; // al
  KIRQL v8; // r13
  int v9; // ecx
  int v10; // edx
  int v11; // r8d
  int v12; // ecx

  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = KeGetCurrentIrql() == 0;
  v6 = 0LL;
  UnblockAllPendedPdoD0Irps(Context);
  if ( *((_DWORD *)Context + 144) == 2 )
    NotifyPdosOfSurprisePowerOn(Context, 0LL);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 43);
  *((_DWORD *)Context + 84) = 0;
  v8 = v7;
  KeSetEvent((PRKEVENT)Context + 13, 0, 0);
  v9 = *((_DWORD *)Context + 307);
  if ( (v9 & 4) != 0 )
  {
    v9 &= ~4u;
    *((_DWORD *)Context + 307) = v9;
    if ( v5 )
    {
      v2 = 1;
    }
    else
    {
      v9 |= 1u;
      *((_DWORD *)Context + 307) = v9;
    }
  }
  if ( (v9 & 8) != 0 )
  {
    v9 &= ~8u;
    v3 = 1;
    *((_DWORD *)Context + 307) = v9;
  }
  if ( (v9 & 0x10) != 0 )
  {
    *((_DWORD *)Context + 307) = v9 & 0xFFFFFFEF;
    if ( KeReadStateEvent((PRKEVENT)(Context + 416)) )
    {
      v6 = *((_QWORD *)Context + 154);
      v4 = 1;
      *((_QWORD *)Context + 154) = 0LL;
    }
    else
    {
      *((_DWORD *)Context + 307) |= 0x20u;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 43, v8);
  if ( v2 && Context[1376] != 1 )
  {
    AcquireMutex(Context + 904);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qccccqd(*((_QWORD *)Context + 171), v10, v11, 56);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 224, 0xFFFFFFFF) == 1 )
    {
      v12 = *((_DWORD *)Context + 214);
      if ( (unsigned int)(v12 - 2) <= 1 )
      {
        *((_DWORD *)Context + 214) = 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v10) = 4;
          WPP_RECORDER_SF_qLL(
            *((_QWORD *)Context + 171),
            v10,
            7,
            57,
            (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
            *((_QWORD *)Context + 4),
            v12,
            1);
        }
        StartIdleTimer(Context, 0LL);
      }
    }
    KeReleaseMutex((PRKMUTEX)(Context + 904), 0);
  }
  if ( v3 )
  {
    if ( !Context[1362] || *((_DWORD *)Context + 144) == 2 )
      CompleteAllPdoWaitWakeIrps(Context);
    else
      FinishWaitWakeCompletionForFunctionSuspend(Context);
  }
  if ( v4 )
    IdleFinishCompletionWorker(Context, v6);
}
