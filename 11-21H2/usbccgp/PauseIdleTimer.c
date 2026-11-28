/*
 * XREFs of PauseIdleTimer @ 0x1C0022F20
 * Callers:
 *     CheckParentIdleWorker @ 0x1C0004530 (CheckParentIdleWorker.c)
 * Callees:
 *     AcquireMutex @ 0x1C0006210 (AcquireMutex.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C00064B0 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006720 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00067D0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_dqs @ 0x1C0013E84 (WPP_RECORDER_SF_dqs.c)
 *     WPP_RECORDER_SF_qds @ 0x1C0013FFC (WPP_RECORDER_SF_qds.c)
 */

void __fastcall PauseIdleTimer(__int64 a1)
{
  int v2; // edi
  int v3; // edx
  __int64 v4; // rsi
  int v5; // edi
  __int64 v6; // rdx
  NTSTATUS i; // ecx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  int Timeout; // [rsp+20h] [rbp-38h]
  __int64 v12; // [rsp+30h] [rbp-28h]
  LARGE_INTEGER v13; // [rsp+60h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    AcquireMutex((PVOID)(a1 + 904), "idleTimerStateMutex", *(_QWORD *)(a1 + 1368));
    v2 = *(_DWORD *)(a1 + 856);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 1368),
        4u,
        7u,
        0x3Cu,
        (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
        *(_QWORD *)(a1 + 32),
        *(_DWORD *)(a1 + 856));
    if ( v2 == 1 && !*(_BYTE *)(a1 + 860) )
    {
      *(_DWORD *)(a1 + 856) = 3;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v12) = 1;
        WPP_RECORDER_SF_qLL(
          *(_QWORD *)(a1 + 1368),
          4u,
          7u,
          0x3Du,
          (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
          *(_QWORD *)(a1 + 32),
          v12,
          3);
      }
      if ( *(_BYTE *)(a1 + 1376) != 1 )
      {
        KeCancelTimer((PKTIMER)(a1 + 704));
        KeFlushQueuedDpcs();
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v3) = 4;
          WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v3, 2, 52, (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids);
        }
        v4 = *(_QWORD *)(a1 + 1368);
        v13.QuadPart = -600000000LL;
        v5 = 0;
        for ( i = KeWaitForSingleObject((PVOID)(a1 + 768), Executive, 0, 0, &v13);
              i == 258;
              i = KeWaitForSingleObject((PVOID)(a1 + 768), Executive, 0, 0, &v13) )
        {
          DbgPrint(
            "\nUSBCCGP Watchdog: Thread 0x%p has waited %d minutes for %s to be signalled\n",
            KeGetCurrentThread(),
            ++v5,
            "noIdleDpcPendingEvent (wait for DPC to complete)");
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qds(
              v4,
              v9,
              v10,
              0x3Au,
              Timeout,
              (char)KeGetCurrentThread(),
              v5,
              "noIdleDpcPendingEvent (wait for DPC to complete)");
        }
        if ( i < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_dqs(
            v4,
            v6,
            v8,
            0x3Bu,
            Timeout,
            i,
            (char)KeGetCurrentThread(),
            "noIdleDpcPendingEvent (wait for DPC to complete)");
      }
    }
    KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
  }
}
