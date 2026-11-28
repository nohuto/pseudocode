/*
 * XREFs of ChangeIdleState @ 0x1C0002ADC
 * Callers:
 *     CheckParentIdleWorker @ 0x1C0004530 (CheckParentIdleWorker.c)
 *     CancelFdoIdleIrp @ 0x1C0005270 (CancelFdoIdleIrp.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C000A190 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1C000A520 (ParentIdleNotificationCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_qLL @ 0x1C00064B0 (WPP_RECORDER_SF_qLL.c)
 */

void __fastcall ChangeIdleState(__int64 a1, int a2, char a3)
{
  KIRQL v3; // si
  KSPIN_LOCK *v4; // rbp
  int v6; // edi

  v3 = 0;
  v4 = (KSPIN_LOCK *)(a1 + 696);
  v6 = a2;
  if ( a3 )
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_qLL(
      *(_QWORD *)(a1 + 1368),
      a2,
      7,
      55,
      (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
      *(_QWORD *)(a1 + 32),
      *(_DWORD *)(a1 + 688),
      v6);
  }
  if ( *(_DWORD *)(a1 + 688) == 4 )
  {
    if ( v6 == 5 )
      KeResetEvent((PRKEVENT)(a1 + 872));
  }
  else if ( *(_DWORD *)(a1 + 688) == 5 )
  {
    *(_DWORD *)(a1 + 688) = v6;
    KeSetEvent((PRKEVENT)(a1 + 872), 0, 0);
  }
  *(_DWORD *)(a1 + 688) = v6;
  if ( a3 )
    KeReleaseSpinLock(v4, v3);
}
