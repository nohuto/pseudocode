/*
 * XREFs of HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C000A1E0
 * Callers:
 *     HidpFdoSetIoStateToPass @ 0x1C00073B0 (HidpFdoSetIoStateToPass.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0008810 (HidpIrpMajorDeviceControl.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C000A740 (HidFdoRunTimePolicyEngine.c)
 *     HidpSubmitInterruptRead @ 0x1C000B120 (HidpSubmitInterruptRead.c)
 *     HidpInterruptWriteComplete @ 0x1C000B980 (HidpInterruptWriteComplete.c)
 *     HidpFdoResumeIdleForIo @ 0x1C000F414 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoSetIoStateToFailAndFlushSentIo @ 0x1C001FD14 (HidpFdoSetIoStateToFailAndFlushSentIo.c)
 *     HidpFdoStopIdleForIo @ 0x1C001FEC8 (HidpFdoStopIdleForIo.c)
 *     PowerDelayedCancelRoutine @ 0x1C0020630 (PowerDelayedCancelRoutine.c)
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x1C0020AE0 (CheckAndRecoverFromStopS0IdleLeak.c)
 *     HIDSM_ReleasingPowerReferenceWithWakePending @ 0x1C0021720 (HIDSM_ReleasingPowerReferenceWithWakePending.c)
 * Callees:
 *     WPP_RECORDER_SF_qLDqDLlll @ 0x1C000A4C0 (WPP_RECORDER_SF_qLDqDLlll.c)
 *     WPP_RECORDER_SF_qLDDLlll @ 0x1C000AEF0 (WPP_RECORDER_SF_qLDDLlll.c)
 *     SleepstudyHelper_ComponentInactive @ 0x1C00148DC (SleepstudyHelper_ComponentInactive.c)
 *     HidpDbgBreak @ 0x1C001B248 (HidpDbgBreak.c)
 *     WPP_RECORDER_SF_qLDD @ 0x1C00210D8 (WPP_RECORDER_SF_qLDD.c)
 */

__int64 __fastcall HidpFdoReleasePoFxPowerReferenceWithTag(__int64 a1, int a2, char a3)
{
  int v3; // edi
  int v5; // eax
  int v7; // eax
  int v8; // r9d
  signed __int32 v9; // eax
  signed __int32 v10; // ett

  v3 = a2;
  switch ( a2 )
  {
    case 8:
      v5 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 1876));
      if ( v5 < 0 )
        return HidpDbgBreak("A PoFx reference is being released for IO even though none are pending");
      if ( !v5 && *(_QWORD *)(a1 + 2144) )
        SleepstudyHelper_ComponentInactive();
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qLDqDLlll(*(_QWORD *)(a1 + 672), a2, a3, 52);
      return PoFxIdleComponent(*(_QWORD *)(a1 + 696), 0LL, 2LL);
    case 4:
      v7 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 1872));
      if ( v7 < 0 )
        return HidpDbgBreak("A PoFx reference is being released for ResetIdleTimer even though none are pending");
      if ( !v7 && *(_QWORD *)(a1 + 2136) )
        SleepstudyHelper_ComponentInactive();
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
        return PoFxIdleComponent(*(_QWORD *)(a1 + 696), 0LL, 2LL);
      v8 = 53;
      LOBYTE(a2) = 5;
      goto LABEL_33;
    case 16:
      if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 1880)) < 0 )
        return HidpDbgBreak("A PoFx reference is being released for client request even though none are pending");
      break;
    default:
      if ( a2 == 1 && *(_QWORD *)(a1 + 2152) )
        SleepstudyHelper_ComponentInactive();
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qLDD(*(_QWORD *)(a1 + 672), a2, a3, 51);
      a2 = ~v3;
      _m_prefetchw((const void *)(a1 + 1868));
      v9 = *(_DWORD *)(a1 + 1868);
      do
      {
        v10 = v9;
        v9 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1868), a2 & v9, v9);
      }
      while ( v10 != v9 );
      if ( (v3 & v9) != v3 )
        return HidpDbgBreak("A PoFx is being released for a reason for which there is none pending");
      break;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = 54;
    LOBYTE(a2) = 4;
LABEL_33:
    WPP_RECORDER_SF_qLDDLlll(*(_QWORD *)(a1 + 672), a2, a3, v8);
  }
  return PoFxIdleComponent(*(_QWORD *)(a1 + 696), 0LL, 2LL);
}
