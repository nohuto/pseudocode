/*
 * XREFs of PopCaptureSleepStudyStatistics
 * Callers:
 *     PopSleepstudyCaptureSessionStatistics
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExStartRecordingIRTimerExpiries
 *     ExStopRecordingIRTimerExpiries
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     memset
 *     PopAcquirePolicyLock
 *     PopCalculateCsSummary
 *     PopCalculateIdleInformation
 *     PopClearConnectedStandbyMarker
 *     PopDiagGetPowerSchemeInfo
 *     PopDiagTraceCsConsumption
 *     PopDiagTraceCsEnterReason
 *     PopDiagTraceCsExitReason
 *     PopDiagTraceFxRundown
 *     PopDirectedDripsNotify
 *     PopFilterCapabilities
 *     PopFxLogSocSubsystemBlockingTimes
 *     PopFxLogSocSubsystemMetadata
 *     PopFxLookupSocSubsystemsByPlatformIdleState
 *     PopFxResetSocSubsystemAccounting
 *     PopFxStartDeviceAccounting
 *     PopFxStopDeviceAccounting
 *     PopGetEnergyCounter
 *     PopGetModernStandbyTransitionReason
 *     PopGetPowerSettingValue
 *     PopIdleWakeNotifyModernStandbyEnter
 *     PopIdleWakeNotifyModernStandbyExit
 *     PopIsHibernateSupported
 *     PopIsLockConsoleTimeoutActive
 *     PopNetCheckAdaptiveCsState
 *     PopNetCheckUserConnectivityPolicy
 *     PopNetIsCompliantNicPresent
 *     PopNetIsDisconnectStandbyActive
 *     PopQueryInputSuppressionCount
 *     PopQueryPowerButtonSuppressionCount
 *     PopQueryRemainingSystemIdleTime
 *     PopReleasePolicyLock
 *     PopSetConnectedStandbyMarker
 *     PpmGetPlatformSelectionVetoCounts
 *     PpmIdleCaptureCsVetoAccounting
 *     PpmIdleCsVetoAccountingUpdateBlock
 *     PpmSnapDripsAccountingSnapshot
 */

__int64 __fastcall PopCaptureSleepStudyStatistics(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // r15d
  bool IsHibernateSupported; // r13
  char IsLockConsoleTimeoutActive; // r12
  bool v11; // zf
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  int v23; // ebx
  __int64 v24; // rcx
  unsigned __int8 v26; // al
  struct _KPRCB *v27; // r10
  _DWORD *v28; // r9
  int v29; // eax
  KIRQL v30; // al
  __int64 v31; // r8
  unsigned __int64 v32; // r14
  unsigned int i; // esi
  __int64 v34; // rcx
  unsigned int j; // edx
  __int64 v36; // rax
  unsigned __int8 v37; // al
  struct _KPRCB *v38; // r9
  int v39; // eax
  _DWORD *v40; // r8
  __int64 v41; // r8
  __int64 *v42; // rdx
  _QWORD *v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  int v49; // r8d
  int ModernStandbyTransitionReason; // eax
  KIRQL v51; // al
  unsigned __int64 v52; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v56; // eax
  unsigned int v57; // [rsp+30h] [rbp-D0h] BYREF
  int v58; // [rsp+34h] [rbp-CCh] BYREF
  int v59; // [rsp+38h] [rbp-C8h] BYREF
  int v60; // [rsp+3Ch] [rbp-C4h] BYREF
  int v61; // [rsp+40h] [rbp-C0h] BYREF
  int v62; // [rsp+44h] [rbp-BCh] BYREF
  int v63; // [rsp+48h] [rbp-B8h] BYREF
  int v64; // [rsp+4Ch] [rbp-B4h] BYREF
  int v65; // [rsp+50h] [rbp-B0h] BYREF
  int v66; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v67; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v68; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v69; // [rsp+68h] [rbp-98h] BYREF
  __int128 v70; // [rsp+70h] [rbp-90h] BYREF
  __int128 v71; // [rsp+80h] [rbp-80h]
  __int128 v72; // [rsp+90h] [rbp-70h]
  __int64 v73; // [rsp+A0h] [rbp-60h]
  _BYTE v74[80]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v75; // [rsp+100h] [rbp+0h] BYREF
  __int128 v76; // [rsp+110h] [rbp+10h] BYREF

  v4 = 0;
  v66 = 0;
  v68 = 0LL;
  v59 = 0;
  v57 = 0;
  v69 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v76 = 0LL;
  v75 = 0LL;
  memset(v74, 0, 0x4CuLL);
  v60 = 0;
  v73 = 0LL;
  IsHibernateSupported = 0;
  v58 = *(_DWORD *)(a3 + 12);
  IsLockConsoleTimeoutActive = 0;
  LODWORD(v67) = *(_DWORD *)(a3 + 8);
  v12 = *a1 - *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1;
  v11 = *a1 == *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1;
  v65 = 0;
  v64 = 0;
  v62 = 0;
  v63 = 0;
  v61 = 0;
  v72 = 0LL;
  if ( v11 )
  {
    v12 = a1[1] - *(_QWORD *)GUID_SPM_LOW_POWER_CS.Data4;
  }
  if ( !v12 )
  {
    IsLockConsoleTimeoutActive = PopIsLockConsoleTimeoutActive();
  }
  if ( qword_140C6B088 )
  {
    qword_140C6B088(a4 + 152);
    *(_QWORD *)(a4 + 152) /= 0xAuLL;
  }
  PopAcquirePolicyLock();
  v13 = *a1 - *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1;
  if ( *a1 == *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1 )
  {
    v13 = a1[1] - *(_QWORD *)GUID_SPM_LOW_POWER_CS.Data4;
  }
  if ( v13 )
  {
    PopIdleWakeNotifyModernStandbyExit();
    PopDiagTraceFxRundown((__int64)&PopWnfCsEnterScenarioId);
    PopCalculateCsSummary(a4, PopSleepstudyStopReason);
    v67 = a4;
    PopDirectedDripsNotify(1, (char *)&v67);
    PpmIdleCaptureCsVetoAccounting(v45, dword_140CF7E40);
    ExStopRecordingIRTimerExpiries();
    PopFxStopDeviceAccounting();
    PpmSnapDripsAccountingSnapshot(v46, 10LL * *(_QWORD *)(a4 + 32), 10LL * *(_QWORD *)(a4 + 40));
    PopDiagTraceCsConsumption((int *)a4);
    PopDiagTraceCsExitReason((int *)a4, a2);
    if ( PopFxLookupSocSubsystemsByPlatformIdleState(dword_140CF7E40) )
    {
      PopFxLogSocSubsystemBlockingTimes(v47, dword_140CF7E40);
      v4 = PopFxLogSocSubsystemMetadata(v48, dword_140CF7E40, v49);
    }
    ModernStandbyTransitionReason = PopGetModernStandbyTransitionReason(0);
    PopClearConnectedStandbyMarker(ModernStandbyTransitionReason);
    qword_140CF7CC8 = 0LL;
    v51 = KeAcquireSpinLockRaiseToDpc(&qword_140C3C9D8);
    dword_140C3C9E0 = 0;
    v52 = v51;
    KxReleaseSpinLock((volatile signed __int64 *)&qword_140C3C9D8);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v52 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v56 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v52 + 1));
        v11 = (v56 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v56;
        if ( v11 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v52);
  }
  else
  {
    PopWnfCsEnterScenarioId = a2;
    PopCalculateIdleInformation((__int64)&v70);
    PpmGetPlatformSelectionVetoCounts(dword_140CF7E40, &v68, &v69);
    PopCsConsumption = v58;
    qword_140CF7CD0 = *((_QWORD *)&v70 + 1);
    dword_140CF7CE0 = DWORD2(v71);
    qword_140CF7CD8 = v70;
    qword_140CF7D58 = v71;
    qword_140CF7D60 = v68;
    qword_140CF7D68 = v69;
    dword_140CF7D98 = v67;
    qword_140CF7CC8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    qword_140CF7D00 = 0LL;
    qword_140CF7CE8 = 0LL;
    qword_140CF7CF0 = 0LL;
    qword_140CF7D10 = 0LL;
    qword_140CF7D48 = 0LL;
    qword_140CF7D50 = 0LL;
    qword_140CF7D20 = 0LL;
    qword_140CF7D30 = 0LL;
    qword_140CF7D40 = 0LL;
    qword_140CF7DA8 = 0LL;
    qword_140CF7DB0 = 0LL;
    qword_140CF7DB8 = 0LL;
    byte_140CF7D94 = 0;
    PopNetIsDisconnectStandbyActive(&v59);
    v14 = KeAcquireSpinLockRaiseToDpc(&qword_140C3C9D8);
    qword_140C3C9C8 = 0LL;
    qword_140C3C9D0 = 0LL;
    PopDisplayOnPerformance = 0LL;
    dword_140C3C9E0 = 1;
    KxReleaseSpinLock((volatile signed __int64 *)&qword_140C3C9D8);
    if ( (_DWORD)KiIrqlFlags )
    {
      v26 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v26 <= 0xFu && (unsigned __int8)v14 <= 0xFu && v26 >= 2u )
      {
        v27 = KeGetCurrentPrcb();
        v28 = v27->SchedulerAssist;
        v29 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v14 + 1));
        v11 = (v29 & v28[5]) == 0;
        v28[5] &= v29;
        if ( v11 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v27);
        }
      }
    }
    __writecr8(v14);
    PopGetEnergyCounter(&CsSessionEnergyCounter);
    byte_140CF7D88 = (dword_140C3D8AC == 0) | byte_140CF7D88 & 0xFE;
    byte_140CF7D89 ^= (byte_140CF7D89 ^ PopNetIsCompliantNicPresent()) & 1;
    if ( (((v59 - 1) & 0xFFFFFFFC) != 0 || v59 == 2)
      && PopNetCheckUserConnectivityPolicy()
      && (unsigned int)PopNetCheckAdaptiveCsState() != 1 )
    {
      byte_140CF7D89 &= ~2u;
    }
    else
    {
      byte_140CF7D89 |= 2u;
    }
    PopGetPowerSettingValue(&GUID_ENERGY_SAVER_POLICY, v15, 3, &v60, 4u, &v57);
    byte_140CF7D89 ^= (byte_140CF7D89 ^ (4 * v60)) & 4;
    PopGetPowerSettingValue(&GUID_VIDEO_POWERDOWN_TIMEOUT, v16, 3, &v61, 4u, &v57);
    dword_140CF7D70 = v61;
    PopGetPowerSettingValue(&GUID_VIDEO_CONSOLE_LOCK_TIMEOUT, v17, 3, &v62, 4u, &v57);
    dword_140CF7D74 = v62;
    byte_140CF7D78 = IsLockConsoleTimeoutActive;
    PopGetPowerSettingValue(&GUID_STANDBY_TIMEOUT, v18, 3, &v63, 4u, &v57);
    dword_140CF7D7C = v63;
    PopQueryRemainingSystemIdleTime(&dword_140CF7D80, &dword_140CF7D84);
    byte_140CF7D9D = (char)KdDebuggerEnabled;
    v4 = PopFilterCapabilities(&PopCapabilities, (__int64)v74);
    if ( v4 >= 0 )
    {
      IsHibernateSupported = PopIsHibernateSupported(v74);
    }
    byte_140CF7D9C = IsHibernateSupported;
    PopGetPowerSettingValue(&GUID_HIBERNATE_TIMEOUT, v19, 3, &v64, 4u, &v57);
    dword_140CF7DA0 = v64;
    PopGetPowerSettingValue(&GUID_STANDBY_BUDGET_PERCENT, v20, 3, &v65, 4u, &v57);
    dword_140CF7DA4 = v65;
    PopGetPowerSettingValue(&GUID_ACTIVE_POWERSCHEME, v21, 3, &v76, 0x10u, &v57);
    PopGetPowerSettingValue(&GUID_POWERSCHEME_PERSONALITY, v22, 3, &v75, 0x10u, &v57);
    PopDiagGetPowerSchemeInfo(&v76, &v75, &v66);
    dword_140CF7DC8 = v66;
    _InterlockedExchange64(&qword_140CF7E00, 0LL);
    if ( PopFxLookupSocSubsystemsByPlatformIdleState(dword_140CF7E40) )
    {
      v4 = PopFxResetSocSubsystemAccounting(dword_140CF7E40);
    }
    PopFxStartDeviceAccounting();
    if ( PpmPlatformStates && *(_DWORD *)(PpmPlatformStates + 4) )
    {
      v30 = KeAcquireSpinLockRaiseToDpc(&PpmIdleVetoLock);
      v31 = PpmPlatformStates;
      v32 = v30;
      for ( i = 0; i < *(_DWORD *)PpmPlatformStates; ++i )
      {
        v34 = 448LL * i + v31 + 80;
        for ( j = 0; j < *(_DWORD *)(v34 + 28); *(_QWORD *)(*(_QWORD *)(v34 + 32) + (v36 << 6) + 56) = 0LL )
        {
          v36 = j++;
        }
        PpmIdleCsVetoAccountingUpdateBlock(v34, 4, 1);
        v31 = PpmPlatformStates;
      }
      KxReleaseSpinLock((volatile signed __int64 *)&PpmIdleVetoLock);
      if ( (_DWORD)KiIrqlFlags )
      {
        v37 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v37 <= 0xFu && (unsigned __int8)v32 <= 0xFu && v37 >= 2u )
        {
          v38 = KeGetCurrentPrcb();
          v39 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v32 + 1));
          v40 = v38->SchedulerAssist;
          v11 = (v39 & v40[5]) == 0;
          v40[5] &= v39;
          if ( v11 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v38);
          }
        }
      }
      __writecr8(v32);
    }
    dword_140CF7D8C = PopAggressiveStandbyEnabledActions;
    dword_140CF7D90 = PopAggressiveStandbyAppliedActions;
    ExStartRecordingIRTimerExpiries();
    if ( PpmPlatformStates && dword_140CF7E40 != -1 )
    {
      v41 = 26LL;
      v42 = (__int64 *)(1016LL * (unsigned int)dword_140CF7E40 + 208 + *(_QWORD *)(PpmPlatformStates + 48));
      v43 = &PpmDripsAccountingSnapshot;
      do
      {
        v44 = *v42;
        v42 += 4;
        *v43++ = v44;
        --v41;
      }
      while ( v41 );
    }
    v23 = PopGetModernStandbyTransitionReason(1);
    PopDiagTraceCsEnterReason(v23);
    PopSetConnectedStandbyMarker(v24, v23);
    v67 = PopWdiCurrentScenarioInstanceId;
    PopDirectedDripsNotify(0, (char *)&v67);
    PopIdleWakeNotifyModernStandbyEnter();
    v58 = 0;
    PopQueryInputSuppressionCount(&v58);
    dword_140CF7DC0 = v58;
    v58 = 0;
    PopQueryPowerButtonSuppressionCount(&v58);
    dword_140CF7DC4 = v58;
  }
  PopReleasePolicyLock();
  return (unsigned int)v4;
}
