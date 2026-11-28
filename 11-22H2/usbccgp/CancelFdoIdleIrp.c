/*
 * XREFs of CancelFdoIdleIrp @ 0x1C0005500
 * Callers:
 *     DispatchFdoQueryPower @ 0x1C0002ED0 (DispatchFdoQueryPower.c)
 *     ParentSetD0 @ 0x1C0003230 (ParentSetD0.c)
 *     CheckParentIdleWorker @ 0x1C00049A0 (CheckParentIdleWorker.c)
 *     DispatchFdoSetPower @ 0x1C0004D80 (DispatchFdoSetPower.c)
 *     DispatchPdoSetPower @ 0x1C0005910 (DispatchPdoSetPower.c)
 *     ParentIdleNotificationCallback @ 0x1C00081E0 (ParentIdleNotificationCallback.c)
 *     PrepareParentFDOForRemove @ 0x1C0011FC8 (PrepareParentFDOForRemove.c)
 *     DispatchPdoPnp @ 0x1C0022700 (DispatchPdoPnp.c)
 *     DispatchFdoPnp @ 0x1C0022C30 (DispatchFdoPnp.c)
 * Callees:
 *     ChangeIdleState @ 0x1C0002ADC (ChangeIdleState.c)
 *     WPP_RECORDER_SF_qccccqd @ 0x1C0006390 (WPP_RECORDER_SF_qccccqd.c)
 *     AcquireMutex @ 0x1C00064B0 (AcquireMutex.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006690 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C0006830 (WPP_RECORDER_SF_qLL.c)
 *     StartIdleTimer @ 0x1C0006920 (StartIdleTimer.c)
 *     EnableIdleTimer @ 0x1C0007C68 (EnableIdleTimer.c)
 *     WPP_RECORDER_SF_L @ 0x1C00088E0 (WPP_RECORDER_SF_L.c)
 *     WPP_RECORDER_SF_qD @ 0x1C0013418 (WPP_RECORDER_SF_qD_ea_1C0013418.c)
 *     WaitForSignal @ 0x1C0023410 (WaitForSignal.c)
 *     StopIdleTimer @ 0x1C0029C50 (StopIdleTimer.c)
 */

void __fastcall CancelFdoIdleIrp(__int64 a1, char a2)
{
  int v4; // edx
  int v5; // r8d
  int v6; // esi
  KIRQL v7; // al
  int v8; // edx
  KIRQL v9; // si
  int v10; // r8d
  __int64 v11; // rdx
  int v12; // edx
  int v13; // r8d
  int v14; // ecx

  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    AcquireMutex((PVOID)(a1 + 904));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1368), v4, v5, 58);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
    v6 = *(_DWORD *)(a1 + 856);
    if ( ((v6 - 1) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(a1 + 856) = 2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v4) = 4;
        WPP_RECORDER_SF_qLL(
          *(_QWORD *)(a1 + 1368),
          v4,
          7,
          59,
          (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
          *(_QWORD *)(a1 + 32),
          v6,
          2);
      }
      if ( v6 == 1 )
        StopIdleTimer(a1);
    }
    KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
  }
  while ( 2 )
  {
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
    v9 = v7;
    if ( *(_DWORD *)(a1 + 12) == 7 )
    {
LABEL_27:
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v9);
      if ( *(_QWORD *)(a1 + 656) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v11) = 4;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(a1 + 1368),
            v11,
            7,
            50,
            (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
            *(_QWORD *)(a1 + 656));
        }
        if ( !IoCancelIrp(*(PIRP *)(a1 + 656)) && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v11) = 4;
          WPP_RECORDER_SF_qD(
            *(_QWORD *)(a1 + 1368),
            v11,
            7,
            51,
            (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
            *(_QWORD *)(a1 + 656),
            0);
        }
      }
      if ( a2 && !*(_BYTE *)(a1 + 1376) )
        WaitForSignal((PVOID)(a1 + 960));
LABEL_36:
      LOBYTE(v11) = 1;
      EnableIdleTimer(a1, v11, 1346586964LL);
    }
    else
    {
      v10 = *(_DWORD *)(a1 + 688);
      switch ( v10 )
      {
        case 0:
        case 3:
          KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v7);
          if ( *(_BYTE *)(a1 + 1376) != 1 )
          {
            AcquireMutex((PVOID)(a1 + 904));
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1368), v12, v13, 56);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 896), 0xFFFFFFFF) == 1 )
            {
              v14 = *(_DWORD *)(a1 + 856);
              if ( (unsigned int)(v14 - 2) <= 1 )
              {
                *(_DWORD *)(a1 + 856) = 1;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v12) = 4;
                  WPP_RECORDER_SF_qLL(
                    *(_QWORD *)(a1 + 1368),
                    v12,
                    7,
                    57,
                    (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
                    *(_QWORD *)(a1 + 32),
                    v14,
                    1);
                }
                StartIdleTimer(a1, 0LL);
              }
            }
            KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
          }
          break;
        case 1:
        case 4:
          ChangeIdleState(a1, 2, 0);
          goto LABEL_27;
        case 2:
          KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v7);
          goto LABEL_36;
        case 5:
          KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v7);
          if ( !*(_BYTE *)(a1 + 1376) )
            WaitForSignal((PVOID)(a1 + 872));
          continue;
        default:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v8) = 2;
            WPP_RECORDER_SF_L(
              *(_QWORD *)(a1 + 1368),
              v8,
              8,
              49,
              (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
              v10);
          }
          goto LABEL_27;
      }
    }
    break;
  }
}
