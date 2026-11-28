/*
 * XREFs of HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0007D70
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00065F0 (HidpIrpMajorDeviceControl.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0008430 (HidFdoRunTimePolicyEngine.c)
 *     HidpSubmitInterruptRead @ 0x1C0008F40 (HidpSubmitInterruptRead.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C000D4C4 (HidpFdoRegisterWithPoFx.c)
 *     HidpFdoStopIdleForIo @ 0x1C001F748 (HidpFdoStopIdleForIo.c)
 *     HIDSM_AcquiringPowerReference @ 0x1C0020E80 (HIDSM_AcquiringPowerReference.c)
 *     HIDSM_WaitingForRequiredCallbackOrWaitWake @ 0x1C0021170 (HIDSM_WaitingForRequiredCallbackOrWaitWake.c)
 * Callees:
 *     WPP_RECORDER_SF_qLDqDLlll @ 0x1C00082E0 (WPP_RECORDER_SF_qLDqDLlll.c)
 *     WPP_RECORDER_SF_qLDDLlll @ 0x1C0008D10 (WPP_RECORDER_SF_qLDDLlll.c)
 *     SleepstudyHelper_ComponentActive @ 0x1C0014294 (SleepstudyHelper_ComponentActive.c)
 *     HidpDbgBreak @ 0x1C001A9B8 (HidpDbgBreak.c)
 *     WPP_RECORDER_SF_qLDD @ 0x1C0020930 (WPP_RECORDER_SF_qLDD.c)
 */

__int64 __fastcall HidpFdoAcquirePoFxPowerReferenceWithTag(__int64 a1, unsigned int a2, char a3)
{
  unsigned int v3; // edi
  int v5; // r9d

  v3 = a2;
  if ( a2 == 8 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 1876)) == 1 && *(_QWORD *)(a1 + 2136) )
      SleepstudyHelper_ComponentActive();
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qLDqDLlll(*(_QWORD *)(a1 + 672), a2, a3, 47);
    return PoFxActivateComponent(*(_QWORD *)(a1 + 696), 0LL, 2LL);
  }
  if ( a2 == 4 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 1872)) == 1 && *(_QWORD *)(a1 + 2128) )
      SleepstudyHelper_ComponentActive();
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v5 = 48;
      LOBYTE(a2) = 5;
LABEL_26:
      WPP_RECORDER_SF_qLDDLlll(*(_QWORD *)(a1 + 672), a2, a3, v5);
    }
  }
  else
  {
    if ( a2 == 16 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 1880));
    }
    else
    {
      if ( a2 == 1 && *(_QWORD *)(a1 + 2144) )
        SleepstudyHelper_ComponentActive();
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qLDD(*(_QWORD *)(a1 + 672), a2, a3, 46);
      _m_prefetchw((const void *)(a1 + 1868));
      if ( (_InterlockedOr((volatile signed __int32 *)(a1 + 1868), v3) & v3) != 0 )
        HidpDbgBreak("A PoFx reference is being acquired for a reason for which there is already a reference acquired");
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 49;
      LOBYTE(a2) = 4;
      goto LABEL_26;
    }
  }
  return PoFxActivateComponent(*(_QWORD *)(a1 + 696), 0LL, 2LL);
}
