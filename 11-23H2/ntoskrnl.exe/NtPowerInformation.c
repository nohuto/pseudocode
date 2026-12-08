/*
 * XREFs of NtPowerInformation
 * Callers:
 *     IoInitSystemPreDrivers
 *     PnpRecordBlackboxDelayedRemoveWorkerInformation
 *     PnpRecordBlackboxDeviceCompletionQueueInformation
 *     PnpRecordBlackboxPnpEventInformation
 *     PnpRecordBlackboxPnpEventWorkerInformation
 *     PopRecordPepWorkorderBlackboxInformation
 *     PopRecordPoIrpBlackboxInformation
 *     PopRecordPowerWatchdogBlackboxInformation
 *     TtmpCalloutArmWatchdog
 *     TtmpCalloutCreateWatchdog
 *     TtmpCalloutDestroyWatchdog
 *     TtmpCalloutWatchdogCallback
 *     WheaLogInternalEvent
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DbgkWerCaptureLiveKernelDump
 *     ExAllocatePool2
 *     ExCheckFullProcessInformationAccess
 *     ExFreePoolWithTag
 *     ExGetWakeTimerList
 *     ExNotifyCallback
 *     ExVerifySuite
 *     KeQueryActiveGroupCount
 *     KeQueryPerformanceCounter
 *     memmove
 *     memset
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopAcquireTransitionLock
 *     PopApplyAdminPolicy
 *     PopApplyPolicy
 *     PopBatteryDeviceState
 *     PopBlackBoxDirectAccess
 *     PopBlackBoxUpdate
 *     PopCapabilityCheck
 *     PopCapturePlatformRole
 *     PopCurrentPowerState
 *     PopCurrentPowerStatePrecise
 *     PopDiagTraceAppPowerMessage
 *     PopDiagTraceAppPowerMessageEnd
 *     PopDiagTraceDisplayBurstWin32kCallout
 *     PopDiagTraceServiceNotification
 *     PopDiagTraceSessionDisplayStateChange
 *     PopDiagTraceSessionStates
 *     PopDisksRegisteredForIdle
 *     PopEnforceResiliencyScenarios
 *     PopEtEnergyTrackerCreate
 *     PopEtEnergyTrackerQuery
 *     PopEventCalloutDispatch
 *     PopFilterCapabilities
 *     PopFreeSessionState
 *     PopFxIsDevicePotentialDripsConstraint
 *     PopGetPowerRequestListInfo
 *     PopGetSettingNotificationName
 *     PopGetSettingValue
 *     PopGetWakeSource
 *     PopHibernateEvaluation
 *     PopInitPlatformSettings
 *     PopIsRunningAsLocalSystem
 *     PopLoggingInformation
 *     PopLogSleepDisabled
 *     PopMonitorInvocation
 *     PoPowerOffMonitor
 *     PopPdcCsDeviceNotification
 *     PopPdcInvocation
 *     PopPowerAggregatorNotifyDisplayPoweredOn
 *     PopPowerInformationInternal
 *     PopPowerRequestActionInfo
 *     PopPowerRequestCreateUserModeRequest
 *     PopPowerRequestNotifyTtmSessionInitialized
 *     PopPowerRequestNotifyTtmSessionUninitialized
 *     PopPowerRequestReferenceAcquire
 *     PopPowerRequestReferenceRelease
 *     PopPrintEx
 *     PopProcessorInformation
 *     PopProcessSessionDisplayStateChange
 *     PopReadHiberbootPolicy
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopReleaseTransitionLock
 *     PopResetCurrentPolicies
 *     PopScreenOff
 *     PopSendSuspendResumeNotifications
 *     PopSessionConnectionChange
 *     PopSessionWinlogonNotification
 *     PopSetDisplayStatus
 *     PopSetHiberFileSize
 *     PopSetHiberFileType
 *     PopSetHiberPersistedRegValue
 *     PopSetPowerSettingValue
 *     PopSetPowerSettingValueAcDc
 *     PopShutdownListenerInsertCallback
 *     PopThermalProcessUsermodeEvent
 *     PopUmpoSendLegacyEvent
 *     PopUpdateConsoleDisplayState
 *     PopUpdatePowerButtonHoldState
 *     PopUserPresentOverride
 *     PopVerifySystemPowerPolicy
 *     PpmClearExitLatencySamplingPercentage
 *     PpmClearSimulatedIdle
 *     PpmClearSimulatedLoad
 *     PpmHeteroHgsBackupInit
 *     PpmParkApplyForcedMask
 *     PpmParkClearForcedMask
 *     PpmParkSetLpiCap
 *     PpmSetExitLatencySamplingPercentage
 *     PpmSetSimulatedIdle
 *     PpmSetSimulatedLoad
 *     ProbeForWrite
 *     PsGetProcessSessionIdEx
 *     PsIsCurrentThreadInServerSilo
 *     PspIsContextAdmin
 *     RtlStringCbLengthW
 *     SeIsAppContainerOrIdentifyLevelContext
 *     SeSinglePrivilegeCheck
 *     TtmCleanupCurrentSession
 *     TtmDispatchApi
 *     TtmInitCurrentSession
 *     TtmIsEnabled
 *     TtmNotifySessionDisplayBurst
 *     ZwUpdateWnfStateData
 */

NTSTATUS __stdcall NtPowerInformation(
        POWER_INFORMATION_LEVEL InformationLevel,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  unsigned __int64 v8; // r14
  __int64 v9; // rdx
  char *Pool2; // r15
  __int64 v11; // rcx
  KPROCESSOR_MODE v12; // r15
  size_t v13; // rbx
  char *v14; // r12
  _WNF_STATE_NAME *v15; // r13
  unsigned __int64 v16; // rax
  int v17; // r14d
  int v18; // r14d
  ULONG v19; // r14d
  int v20; // eax
  NTSTATUS IsAppContainerOrIdentifyLevelContext; // ebx
  bool v22; // sf
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  LUID v33; // rcx
  int v34; // r14d
  int v35; // r14d
  NTSTATUS SettingValue; // eax
  int v37; // r14d
  int v38; // r14d
  int v39; // r14d
  int v40; // r14d
  int v41; // r14d
  int v42; // eax
  int v43; // esi
  int v44; // eax
  int v45; // r14d
  int v46; // r14d
  int v47; // r14d
  int v48; // r14d
  int v49; // r14d
  int v50; // r14d
  int v51; // r14d
  int v52; // r14d
  int v53; // r14d
  char IsDevicePotentialDripsConstraint; // al
  char *v55; // rax
  int v56; // eax
  bool v57; // sf
  _DWORD *v58; // rax
  int v59; // r14d
  int v60; // r14d
  int v61; // r14d
  __int64 *v62; // rax
  int v63; // r14d
  int v64; // r14d
  int v65; // r14d
  USHORT v66; // bx
  __int64 v67; // rdx
  int v68; // eax
  __int64 v69; // rdx
  __int64 v70; // r8
  _BYTE *v71; // rcx
  int v72; // r9d
  int v73; // edx
  int v74; // edx
  int v75; // edx
  int v76; // edx
  int v77; // ebx
  char v78; // al
  int v79; // ebx
  int v80; // r14d
  unsigned int v81; // eax
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // r8
  bool v85; // zf
  int v86; // r14d
  int v87; // r14d
  int v88; // r14d
  unsigned int v89; // eax
  int v90; // ebx
  _DWORD *v91; // rax
  bool v92; // sf
  __int128 *v93; // rax
  int v94; // r14d
  int v95; // r14d
  int v96; // r14d
  int v97; // r14d
  unsigned int *v98; // r14
  int v99; // ecx
  unsigned int v100; // eax
  unsigned int v101; // ecx
  int ProcessSessionId; // eax
  int v103; // r14d
  int v104; // r14d
  int v105; // r14d
  int v106; // r14d
  unsigned int *v107; // rax
  unsigned int *v108; // rbx
  _DWORD *v109; // rax
  NTSTATUS WakeSource; // eax
  int v111; // r14d
  int v112; // r14d
  __int64 *v113; // rdx
  int v114; // eax
  int WakeTimerList; // eax
  int v116; // r14d
  int v117; // r14d
  int v118; // r14d
  int v119; // r14d
  int v120; // ecx
  int v121; // r14d
  int v122; // ecx
  int v123; // r14d
  int v124; // r14d
  char v125; // r14
  __int64 v126; // rdx
  __int64 v127; // rcx
  int v128; // eax
  char v129; // bl
  int v130; // r14d
  unsigned int v131; // edx
  _DWORD *v132; // rcx
  int v133; // r14d
  ULONG Length; // [rsp+50h] [rbp-6E8h]
  ULONG Length_4; // [rsp+54h] [rbp-6E4h] BYREF
  char v136; // [rsp+58h] [rbp-6E0h] BYREF
  KPROCESSOR_MODE PreviousMode; // [rsp+59h] [rbp-6DFh]
  void *Src; // [rsp+60h] [rbp-6D8h] BYREF
  char v139; // [rsp+68h] [rbp-6D0h]
  char v140[7]; // [rsp+69h] [rbp-6CFh] BYREF
  char *v141; // [rsp+70h] [rbp-6C8h]
  int v142; // [rsp+78h] [rbp-6C0h]
  BOOL v143; // [rsp+7Ch] [rbp-6BCh] BYREF
  _DWORD Size[3]; // [rsp+84h] [rbp-6B4h] BYREF
  int *v146; // [rsp+90h] [rbp-6A8h]
  PVOID P[3]; // [rsp+98h] [rbp-6A0h] BYREF
  _OWORD v148[96]; // [rsp+B0h] [rbp-688h] BYREF
  _BYTE v149[64]; // [rsp+6B0h] [rbp-88h] BYREF

  v146 = (int *)OutputBuffer;
  v8 = InformationLevel;
  v140[0] = 0;
  memset(v148, 0, sizeof(v148));
  v143 = 0;
  *(_QWORD *)&Size[1] = 0LL;
  Src = 0LL;
  Length_4 = 0;
  Pool2 = 0LL;
  v141 = 0LL;
  P[0] = 0LL;
  LOBYTE(v11) = 0;
  v139 = 0;
  v136 = 0;
  if ( (unsigned int)v8 > 0x61 )
  {
    goto LABEL_632;
  }
  v12 = KeGetCurrentThread()->PreviousMode;
  PreviousMode = v12;
  LODWORD(v13) = InputBuffer != 0LL ? InputBufferLength : 0;
  Size[0] = v13;
  v14 = (char *)((unsigned __int64)InputBuffer & -(__int64)((_DWORD)v13 != 0));
  P[1] = v14;
  Length = OutputBuffer != 0LL ? OutputBufferLength : 0;
  v15 = (_WNF_STATE_NAME *)((unsigned __int64)v146 & -(__int64)(Length != 0));
  if ( v12 )
  {
    if ( (unsigned int)v8 <= 0x22 && (v11 = 0x7C30200C0LL, _bittest64(&v11, v8))
      || (v24 = (unsigned int)(v8 - 39), (unsigned int)v24 <= 0x3A)
      && (v11 = 0x4104F0071C2E50FLL, _bittest64(&v11, v24)) )
    {
      IsAppContainerOrIdentifyLevelContext = STATUS_ACCESS_DENIED;
      InputBuffer = v14;
      Pool2 = v141;
      goto LABEL_22;
    }
    v25 = (unsigned int)(v8 - 37);
    if ( (unsigned int)v25 <= 0x3A && (v11 = 0x608801808940903LL, _bittest64(&v11, v25)) || (unsigned int)(v8 - 2) <= 1 )
    {
      IsAppContainerOrIdentifyLevelContext = SeIsAppContainerOrIdentifyLevelContext(0LL, v140);
      v142 = IsAppContainerOrIdentifyLevelContext;
      if ( IsAppContainerOrIdentifyLevelContext < 0 )
      {
        InputBuffer = v14;
        Pool2 = v141;
        goto LABEL_22;
      }
      if ( v140[0] )
      {
        if ( (_DWORD)v8 != 73 && (_DWORD)v8 != 88 )
        {
          IsAppContainerOrIdentifyLevelContext = STATUS_ACCESS_DENIED;
          v142 = -1073741790;
          InputBuffer = v14;
          Pool2 = v141;
          goto LABEL_22;
        }
        if ( !PopCapabilityCheck(L"ID_CAP_SCREENOFF") )
        {
          IsAppContainerOrIdentifyLevelContext = STATUS_ACCESS_DENIED;
          v142 = -1073741790;
          InputBuffer = v14;
          Pool2 = v141;
          goto LABEL_22;
        }
      }
    }
    if ( (unsigned int)(v8 - 92) <= 1 )
    {
      IsAppContainerOrIdentifyLevelContext = ExCheckFullProcessInformationAccess(v12);
      v142 = IsAppContainerOrIdentifyLevelContext;
      if ( IsAppContainerOrIdentifyLevelContext < 0 )
      {
        InputBuffer = v14;
        Pool2 = v141;
        goto LABEL_22;
      }
    }
    v26 = (unsigned int)(v8 - 28);
    if ( (unsigned int)v26 <= 0x32 )
    {
      v11 = 0x4000000420001LL;
      if ( _bittest64(&v11, v26) )
      {
        if ( !PspIsContextAdmin() )
        {
          IsAppContainerOrIdentifyLevelContext = STATUS_ACCESS_DENIED;
          v142 = -1073741790;
          InputBuffer = v14;
          Pool2 = v141;
          goto LABEL_22;
        }
      }
    }
    if ( (_DWORD)v8 == 71 && !PopIsRunningAsLocalSystem() )
    {
      IsAppContainerOrIdentifyLevelContext = STATUS_ACCESS_DENIED;
      v142 = -1073741790;
      InputBuffer = v14;
      Pool2 = v141;
      goto LABEL_22;
    }
    if ( v14 )
    {
      v27 = (unsigned int)(v8 - 11);
      if ( (unsigned int)v27 > 0x3D || (v28 = 0x2001800900000001LL, !_bittest64(&v28, v27)) )
      {
        if ( PsIsCurrentThreadInServerSilo() )
        {
          IsAppContainerOrIdentifyLevelContext = STATUS_NOT_SUPPORTED;
          v142 = -1073741637;
          InputBuffer = v14;
          Pool2 = v141;
          goto LABEL_22;
        }
      }
      v29 = (unsigned int)(v8 - 38);
      if ( (unsigned int)v29 <= 0x39 && (v30 = 0x218000004422401LL, _bittest64(&v30, v29)) || (_DWORD)v8 == 9 )
      {
        if ( !PspIsContextAdmin() )
        {
          IsAppContainerOrIdentifyLevelContext = STATUS_ACCESS_DENIED;
          v142 = -1073741790;
          InputBuffer = v14;
          Pool2 = v141;
          goto LABEL_22;
        }
      }
      v31 = (unsigned int)(v8 - 37);
      if ( (unsigned int)v31 > 0x3B || (v32 = 0xFAE005C28F40BC3LL, !_bittest64(&v32, v31)) )
      {
        if ( (unsigned int)(v8 - 2) > 1 && (_DWORD)v8 != 11 )
        {
          v33 = SeShutdownPrivilege;
          if ( (_DWORD)v8 == 10 )
          {
            v33 = SeCreatePagefilePrivilege;
          }
          v146 = (int *)v33;
          if ( !SeSinglePrivilegeCheck(v33, v12) )
          {
            IsAppContainerOrIdentifyLevelContext = STATUS_PRIVILEGE_NOT_HELD;
            v142 = -1073741727;
            InputBuffer = v14;
            Pool2 = v141;
            goto LABEL_22;
          }
        }
      }
      v13 = Size[0];
      if ( Size[0] && ((unsigned __int64)&v14[Size[0]] > 0x7FFFFFFF0000LL || &v14[Size[0]] < v14) )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
      if ( Size[0] > 0x40u )
      {
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, Size[0], ' meM');
        v141 = Pool2;
        if ( !Pool2 )
        {
          IsAppContainerOrIdentifyLevelContext = STATUS_INSUFFICIENT_RESOURCES;
          v142 = -1073741670;
          InputBuffer = v14;
          goto LABEL_22;
        }
      }
      else
      {
        Pool2 = v149;
        v141 = v149;
      }
      memmove(Pool2, v14, v13);
    }
    else
    {
      Pool2 = v141;
      LODWORD(v13) = Size[0];
    }
    if ( v15 )
    {
      ProbeForWrite(v15, Length, 1u);
    }
    LOBYTE(v11) = v139;
  }
  else
  {
    Pool2 = (char *)((unsigned __int64)InputBuffer & -(__int64)((_DWORD)v13 != 0));
    v141 = Pool2;
  }
  v16 = (unsigned int)(v8 - 38);
  if ( (unsigned int)v16 > 0x3B || (v9 = 0xFFFE3BE75BE26EDLL, !_bittest64(&v9, v16)) )
  {
    if ( (unsigned int)v8 > 0x1F || (v42 = -234812256, !_bittest(&v42, v8)) )
    {
      PopAcquirePolicyLock();
      LOBYTE(v11) = 1;
      v139 = 1;
    }
  }
  if ( (int)v8 <= 50 )
  {
    if ( (_DWORD)v8 == 50 )
    {
      if ( Pool2 || !v15 )
      {
        goto LABEL_313;
      }
      WakeTimerList = ExGetWakeTimerList(&Src, &Length_4);
    }
    else
    {
      if ( (int)v8 <= 24 )
      {
        if ( (_DWORD)v8 != 24 )
        {
          if ( (int)v8 > 12 )
          {
            if ( (int)v8 > 18 )
            {
              v94 = v8 - 19;
              if ( v94 )
              {
                v95 = v94 - 1;
                if ( v95 )
                {
                  v96 = v95 - 1;
                  if ( v96 )
                  {
                    v97 = v96 - 1;
                    if ( v97 )
                    {
                      if ( v97 == 1 && !Pool2 && v15 )
                      {
                        IsAppContainerOrIdentifyLevelContext = PopLoggingInformation(P, (unsigned int *)&v143);
                        InputBuffer = v14;
                        if ( IsAppContainerOrIdentifyLevelContext < 0 )
                        {
                          goto LABEL_22;
                        }
                        Src = P[0];
                        Length_4 = v143;
                        goto LABEL_129;
                      }
                      goto LABEL_313;
                    }
                  }
                }
              }
            }
            else if ( (_DWORD)v8 != 18 )
            {
              v45 = v8 - 13;
              if ( v45 )
              {
                v46 = v45 - 1;
                if ( !v46 )
                {
                  if ( Pool2 || !v15 )
                  {
                    goto LABEL_313;
                  }
                  v62 = &qword_140C3D148;
                  goto LABEL_244;
                }
                v47 = v46 - 1;
                if ( !v47 )
                {
                  if ( Pool2 || !v15 )
                  {
                    goto LABEL_313;
                  }
                  v62 = &qword_140C3D150;
                  goto LABEL_244;
                }
                v48 = v47 - 1;
                if ( v48 )
                {
                  if ( v48 == 1 && Pool2 && !v15 )
                  {
                    if ( (unsigned int)v13 < 0x10 )
                    {
                      goto LABEL_364;
                    }
                    if ( !(_QWORD)PopPowerStateNotifyHandler || !*(_QWORD *)Pool2 )
                    {
                      PopPowerStateNotifyHandler = *(_OWORD *)Pool2;
                      goto LABEL_129;
                    }
                  }
                  goto LABEL_313;
                }
                if ( Pool2 || !v15 )
                {
                  goto LABEL_313;
                }
                if ( dword_140C035B8 )
                {
                  LODWORD(v148[0]) |= 1u;
                }
                if ( dword_140C03588 )
                {
                  LODWORD(v148[0]) |= 2u;
                }
LABEL_128:
                Src = v148;
                Length_4 = 4;
                goto LABEL_129;
              }
            }
            goto LABEL_570;
          }
          if ( (_DWORD)v8 == 12 )
          {
            if ( Pool2 || !v15 )
            {
              goto LABEL_313;
            }
            DWORD1(v148[0]) = dword_140C3CD44;
            DWORD2(v148[0]) = dword_140C3CD4C - dword_140C3CD48;
            BYTE12(v148[0]) = PopCoolingMode;
            Src = v148;
            Length_4 = 16;
            goto LABEL_129;
          }
          if ( (_DWORD)v8 != 6 )
          {
            if ( (int)v8 <= 6 )
            {
              if ( (_DWORD)v8 && (v37 = v8 - 1) != 0 )
              {
                v38 = v37 - 1;
                if ( v38 )
                {
                  v39 = v38 - 1;
                  if ( v39 )
                  {
                    v40 = v39 - 1;
                    if ( !v40 )
                    {
                      if ( Pool2 )
                      {
                        if ( (PopSimulate & 1) == 0 )
                        {
                          goto LABEL_313;
                        }
                        if ( (unsigned int)v13 < 0x4C )
                        {
                          goto LABEL_364;
                        }
                        PopCapabilities = *(_OWORD *)Pool2;
                        unk_140C3DAB0 = *((_OWORD *)Pool2 + 1);
                        xmmword_140C3DAC0 = *((_OWORD *)Pool2 + 2);
                        xmmword_140C3DAD0 = *((_OWORD *)Pool2 + 3);
                        qword_140C3DAE0 = *((_QWORD *)Pool2 + 8);
                        dword_140C3DAE8 = *((_DWORD *)Pool2 + 18);
                        IsAppContainerOrIdentifyLevelContext = PopResetCurrentPolicies();
                        InputBuffer = v14;
                        if ( IsAppContainerOrIdentifyLevelContext < 0 )
                        {
                          goto LABEL_22;
                        }
                      }
                      else if ( !v15 )
                      {
                        goto LABEL_313;
                      }
                      BYTE9(PopCapabilities) = PopFullWake & 1;
                      byte_140C3DAB5 = PopDisksRegisteredForIdle();
                      PopFilterCapabilities(&PopCapabilities, (__int64)v148);
                      Src = v148;
                      Length_4 = 76;
                      goto LABEL_179;
                    }
                    if ( v40 != 1 || Pool2 || !v15 )
                    {
                      goto LABEL_313;
                    }
                    PopCurrentPowerState(v148);
                    goto LABEL_120;
                  }
                }
                if ( !Pool2 || !v15 )
                {
                  goto LABEL_313;
                }
                if ( (unsigned int)v13 < 0xE8 )
                {
                  goto LABEL_364;
                }
                IsAppContainerOrIdentifyLevelContext = PopVerifySystemPowerPolicy(Pool2, (__int64)v148);
                InputBuffer = v14;
                if ( IsAppContainerOrIdentifyLevelContext < 0 )
                {
                  goto LABEL_22;
                }
                v91 = v148;
              }
              else
              {
                if ( Pool2 )
                {
                  if ( (unsigned int)v13 < 0xE8 )
                  {
                    goto LABEL_364;
                  }
                  IsAppContainerOrIdentifyLevelContext = PopApplyPolicy(0, 0, Pool2, v13);
                  InputBuffer = v14;
                  if ( IsAppContainerOrIdentifyLevelContext < 0 )
                  {
                    goto LABEL_22;
                  }
                }
                else if ( !v15 )
                {
                  goto LABEL_313;
                }
                v91 = dword_140C3D7C4;
              }
LABEL_357:
              Src = v91;
              Length_4 = 232;
              goto LABEL_129;
            }
            v80 = v8 - 7;
            if ( !v80 )
            {
              if ( !Pool2 && v15 )
              {
                PpmHeteroHgsBackupInit();
                Src = &PpmProcessorDriverDispatchTable;
                Length_4 = 288;
                goto LABEL_129;
              }
              goto LABEL_313;
            }
            v86 = v80 - 1;
            if ( !v86 )
            {
              if ( Pool2 || !v15 )
              {
                goto LABEL_313;
              }
              v91 = PopPolicy;
              goto LABEL_357;
            }
            v87 = v86 - 1;
            if ( !v87 )
            {
              if ( Pool2 )
              {
                if ( (unsigned int)v13 < 0x18 )
                {
                  goto LABEL_364;
                }
                IsAppContainerOrIdentifyLevelContext = PopApplyAdminPolicy(v11, (__m128i *)Pool2);
                InputBuffer = v14;
                if ( IsAppContainerOrIdentifyLevelContext < 0 )
                {
                  goto LABEL_22;
                }
                IsAppContainerOrIdentifyLevelContext = PopResetCurrentPolicies();
                if ( IsAppContainerOrIdentifyLevelContext < 0 )
                {
                  goto LABEL_22;
                }
              }
              else if ( !v15 )
              {
                goto LABEL_313;
              }
              v93 = &PopAdminPolicy;
              goto LABEL_379;
            }
            v88 = v87 - 1;
            if ( !v88 )
            {
              if ( !Pool2 || v15 )
              {
                goto LABEL_313;
              }
              if ( !(_DWORD)v13 )
              {
                goto LABEL_364;
              }
              PopAcquireTransitionLock(3);
              PopAcquirePolicyLock();
              PopHiberEnabledReg = *Pool2 != 0;
              PopSetHiberPersistedRegValue(0, PopHiberEnabledReg);
              IsAppContainerOrIdentifyLevelContext = PopHibernateEvaluation(0, 0, 0LL);
              PopReleasePolicyLock();
              PopReleaseTransitionLock(3);
              v92 = IsAppContainerOrIdentifyLevelContext < 0;
              goto LABEL_537;
            }
            if ( v88 != 1 || Pool2 || !v15 )
            {
              goto LABEL_313;
            }
            v68 = PopProcessorInformation((__int64)v148, v9, KeGetCurrentPrcb()->Group, &Length_4);
            Pool2 = v141;
LABEL_257:
            InputBuffer = v14;
            IsAppContainerOrIdentifyLevelContext = v68;
            if ( v68 < 0 )
            {
              goto LABEL_22;
            }
            Src = v148;
            goto LABEL_129;
          }
          if ( !Pool2 || v15 )
          {
            goto LABEL_313;
          }
          if ( (unsigned int)v13 < 0x18 )
          {
            goto LABEL_364;
          }
          v69 = *(unsigned int *)Pool2;
          if ( (unsigned int)v69 >= 7 )
          {
            goto LABEL_313;
          }
          v70 = 3 * v69;
          if ( *((_QWORD *)&PopPowerStateHandlers + 3 * v69 + 1) )
          {
            if ( (_DWORD)v69 != 5
              && ((_DWORD)v69 != 4
               || (void (__fastcall __noreturn *)(__int64, __int64, __int64))qword_140C3DA48 != PopShutdownHandler) )
            {
              goto LABEL_313;
            }
          }
          *(_OWORD *)((char *)&PopPowerStateHandlers + 24 * v69) = *(_OWORD *)Pool2;
          *((_QWORD *)&PopPowerStateHandlers + 3 * v69 + 2) = *((_QWORD *)Pool2 + 2);
          *(_WORD *)((char *)&PopPowerStateHandlers + 24 * v69 + 5) = 0;
          *((_BYTE *)&PopPowerStateHandlers + 24 * v69 + 7) = 0;
          v71 = 0LL;
          v72 = 0;
          if ( (_DWORD)v69 )
          {
            v73 = v69 - 1;
            if ( v73 )
            {
              v74 = v73 - 1;
              if ( v74 )
              {
                v75 = v74 - 1;
                if ( v75 )
                {
                  v76 = v75 - 1;
                  if ( !v76 )
                  {
                    v71 = (char *)&PopCapabilities + 7;
LABEL_305:
                    if ( (*((_BYTE *)&PopPowerStateHandlers + 8 * v70 + 4) != 0 ? v72 : 0) > (int)qword_140C3DAE0 )
                    {
                      LODWORD(qword_140C3DAE0) = *((_BYTE *)&PopPowerStateHandlers + 8 * v70 + 4) != 0 ? v72 : 0;
                    }
                    if ( v71 && *v71 != 1 )
                    {
                      *v71 = 1;
                      PopResetCurrentPolicies();
                    }
                    goto LABEL_129;
                  }
                  if ( v76 != 2 )
                  {
                    goto LABEL_305;
                  }
                  v72 = 4;
                  v85 = (PopSimulate & 0x2000) == 0;
                  v71 = &unk_140C3DAB1;
                }
                else
                {
                  v72 = 5;
                  v85 = (PopSimulate & 0x2000) == 0;
                  v71 = (char *)&PopCapabilities + 6;
                }
              }
              else
              {
                v72 = 4;
                v85 = (PopSimulate & 0x20) == 0;
                v71 = (char *)&PopCapabilities + 5;
              }
            }
            else
            {
              v72 = 3;
              v85 = (PopSimulate & 0x40) == 0;
              v71 = (char *)&PopCapabilities + 4;
            }
          }
          else
          {
            v72 = 2;
            v85 = (PopSimulate & 8) == 0;
            v71 = (char *)&PopCapabilities + 3;
          }
          if ( !v85 )
          {
            v71 = 0LL;
          }
          goto LABEL_305;
        }
        if ( !Pool2 || v15 )
        {
          goto LABEL_313;
        }
        if ( (unsigned int)v13 < 8 )
        {
          goto LABEL_364;
        }
        v56 = PopLogSleepDisabled(*(_DWORD *)Pool2, *((_DWORD *)Pool2 + 1), 0LL, 0LL);
LABEL_206:
        IsAppContainerOrIdentifyLevelContext = v56;
        v57 = v56 < 0;
        goto LABEL_207;
      }
      if ( (int)v8 <= 38 )
      {
        if ( (_DWORD)v8 != 38 )
        {
          if ( (int)v8 > 32 )
          {
            v103 = v8 - 33;
            if ( !v103 )
            {
              goto LABEL_570;
            }
            v104 = v103 - 1;
            if ( !v104 )
            {
              goto LABEL_570;
            }
            v105 = v104 - 1;
            if ( v105 )
            {
              v106 = v105 - 1;
              if ( v106 )
              {
                if ( v106 != 1 || !Pool2 || v15 )
                {
                  goto LABEL_313;
                }
                if ( PreviousMode == 1 )
                {
                  if ( (unsigned int)v13 >= 4 )
                  {
                    IsAppContainerOrIdentifyLevelContext = RtlStringCbLengthW(
                                                             (STRSAFE_PCNZWCH)Pool2 + 2,
                                                             (unsigned int)(v13 - 4),
                                                             0LL);
                    if ( IsAppContainerOrIdentifyLevelContext >= 0 )
                    {
                      IsAppContainerOrIdentifyLevelContext = 0;
                    }
                  }
                  else
                  {
                    IsAppContainerOrIdentifyLevelContext = STATUS_INVALID_PARAMETER;
                  }
                  InputBuffer = v14;
                  if ( IsAppContainerOrIdentifyLevelContext >= 0 )
                  {
                    PopDiagTraceServiceNotification(Pool2);
                    goto LABEL_129;
                  }
                  goto LABEL_22;
                }
                goto LABEL_431;
              }
              if ( !v15 )
              {
                goto LABEL_313;
              }
              if ( !(_DWORD)dword_140C3CE20 || !qword_140C3CE18 )
              {
                IsAppContainerOrIdentifyLevelContext = STATUS_NOT_FOUND;
                goto LABEL_21;
              }
              Length_4 = dword_140C3CE20 + 8;
              v107 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(dword_140C3CE20 + 8), ' meM');
              v108 = v107;
              if ( v107 )
              {
                Src = v107;
                v136 = 1;
                memmove(v107 + 2, qword_140C3CE18, (unsigned int)dword_140C3CE20);
                *v108 = (unsigned int)dword_140C3CE20 >> 4;
                goto LABEL_129;
              }
            }
            else
            {
              if ( Pool2 || !v15 )
              {
                goto LABEL_313;
              }
              if ( (_BYTE)v11 )
              {
                PopReleasePolicyLock();
                v139 = 0;
              }
              IsAppContainerOrIdentifyLevelContext = PopGetWakeSource(0LL, &Length_4);
              if ( IsAppContainerOrIdentifyLevelContext != STATUS_BUFFER_TOO_SMALL )
              {
                goto LABEL_451;
              }
              v109 = ExAllocatePool2(POOL_FLAG_NON_PAGED, Length_4, ' meM');
              Src = v109;
              if ( v109 )
              {
                v136 = 1;
                WakeSource = PopGetWakeSource(v109, &Length_4);
                goto LABEL_449;
              }
            }
          }
          else
          {
            switch ( (_DWORD)v8 )
            {
              case 0x20:
                goto LABEL_570;
              case 0x19:
                if ( !Pool2 )
                {
                  goto LABEL_313;
                }
                if ( v15 )
                {
                  goto LABEL_313;
                }
                if ( Length )
                {
                  goto LABEL_313;
                }
                if ( (unsigned int)v13 < 0x1C )
                {
                  goto LABEL_313;
                }
                v98 = (unsigned int *)(Pool2 + 24);
                v99 = *((_DWORD *)Pool2 + 6);
                if ( !v99 )
                {
                  goto LABEL_313;
                }
                v146 = (int *)(Pool2 + 20);
                if ( *((_DWORD *)Pool2 + 5) > 2u )
                {
                  goto LABEL_313;
                }
                InputBuffer = v14;
                if ( *(_DWORD *)Pool2 != 1 )
                {
                  IsAppContainerOrIdentifyLevelContext = STATUS_UNKNOWN_REVISION;
                  goto LABEL_22;
                }
                v100 = v99 + 28;
                v101 = -1;
                if ( v100 >= 0x1C )
                {
                  v101 = v100;
                }
                Length_4 = v101;
                IsAppContainerOrIdentifyLevelContext = v100 < 0x1C ? 0xC0000095 : 0;
                if ( v100 < 0x1C )
                {
                  goto LABEL_22;
                }
                if ( Size[0] < v101 )
                {
                  goto LABEL_313;
                }
                ProcessSessionId = PsGetProcessSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
                Pool2 = v141;
                v56 = PopSetPowerSettingValue((GUID *)(v141 + 4), ProcessSessionId, *v146, *v98, v141 + 28);
                goto LABEL_206;
              case 0x1C:
                if ( qword_140C6B000 )
                {
                  qword_140C6B000(1LL);
                }
                PopHiberBootForceMonitorOff = 1;
                SettingValue = PoPowerOffMonitor();
                goto LABEL_103;
            }
            if ( (_DWORD)v8 != 29 )
            {
              if ( (unsigned int)(v8 - 30) <= 1 && Pool2 && !v15 )
              {
                if ( (unsigned int)v13 < 8 )
                {
                  goto LABEL_364;
                }
                if ( (_DWORD)v8 == 30 )
                {
                  PopDiagTraceAppPowerMessage((HANDLE *)Pool2);
                }
                else
                {
                  PopDiagTraceAppPowerMessageEnd((int *)Pool2);
                }
                goto LABEL_129;
              }
              goto LABEL_313;
            }
            if ( Pool2 || !v15 )
            {
              goto LABEL_313;
            }
            Length_4 = 4;
            v58 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, ' meM');
            Src = v58;
            if ( v58 )
            {
              v136 = 1;
              *v58 = PopConsoleDisplayState;
              goto LABEL_129;
            }
          }
          IsAppContainerOrIdentifyLevelContext = STATUS_INSUFFICIENT_RESOURCES;
          goto LABEL_21;
        }
        if ( !Pool2 || v15 )
        {
          goto LABEL_313;
        }
        if ( (_DWORD)v13 == 8 )
        {
          WakeSource = PpmSetSimulatedLoad((PPROCESSOR_NUMBER)Pool2);
        }
        else
        {
          if ( (_DWORD)v13 != 4 )
          {
            goto LABEL_450;
          }
          WakeSource = PpmClearSimulatedLoad((PPROCESSOR_NUMBER)Pool2);
        }
LABEL_449:
        IsAppContainerOrIdentifyLevelContext = WakeSource;
LABEL_451:
        v57 = IsAppContainerOrIdentifyLevelContext < 0;
LABEL_207:
        InputBuffer = v14;
        if ( v57 )
        {
          goto LABEL_22;
        }
LABEL_129:
        v19 = Length;
        goto LABEL_19;
      }
      if ( (_DWORD)v8 == 44 )
      {
        if ( !Pool2 || v15 )
        {
          goto LABEL_313;
        }
        if ( (_DWORD)v13 != 24 )
        {
          goto LABEL_364;
        }
        v56 = PopPowerRequestActionInfo((__int64 *)Pool2);
        goto LABEL_206;
      }
      if ( (int)v8 <= 44 )
      {
        switch ( (_DWORD)v8 )
        {
          case '\'':
            if ( Pool2 && !v15 && (_DWORD)v13 == 24 )
            {
              PopShutdownListenerInsertCallback(Pool2);
              goto LABEL_129;
            }
            goto LABEL_313;
          case '(':
            if ( Pool2 && (_DWORD)v13 == 4 && !v15 )
            {
              v143 = *(_DWORD *)Pool2 != 0;
              PopSetPowerSettingValueAcDc(&GUID_VIDEO_BRIGHTNESS_CAPABLE, 4u, &v143);
              goto LABEL_129;
            }
            goto LABEL_313;
          case ')':
            if ( Pool2 )
            {
              goto LABEL_313;
            }
            if ( !v15 )
            {
              goto LABEL_313;
            }
            v19 = Length;
            if ( Length != 64 )
            {
              goto LABEL_313;
            }
            PopAcquireRwLockExclusive((unsigned __int64 *)&PopEsLock);
            v77 = PopEsState;
            PopReleaseRwLock(&PopEsLock);
            v78 = v148[3];
            if ( v77 == 1 )
            {
              v78 = 1;
            }
            LOBYTE(v148[3]) = v78;
            BYTE8(v148[3]) = TtmIsEnabled();
            if ( TtmIsEnabled() )
            {
              IsAppContainerOrIdentifyLevelContext = TtmInitCurrentSession();
              v142 = IsAppContainerOrIdentifyLevelContext;
              InputBuffer = v14;
              if ( IsAppContainerOrIdentifyLevelContext < 0 )
              {
                goto LABEL_22;
              }
              PopPowerRequestNotifyTtmSessionInitialized();
            }
            PopAcquirePolicyLock();
            LODWORD(v148[1]) = 0;
            *(_QWORD *)&v148[0] = &PopNoMoreInput;
            *((_QWORD *)&v148[0] + 1) = &PopHiberBootForceMonitorOff;
            DWORD2(v148[1]) = byte_140C3D8B1 != 0;
            HIDWORD(v148[1]) = dword_140C3D8AC;
            DWORD1(v148[1]) = dword_140C3D8CC;
            *(_QWORD *)&v148[2] = qword_140C3D8D0;
            DWORD1(v148[3]) = HIDWORD(qword_140C3D8D8);
            *((_QWORD *)&v148[2] + 1) = __PAIR64__(dword_140C3D8E0, qword_140C3D8D8);
            BYTE1(v148[3]) = PopLidOpened;
            _m_prefetchw(&PopLidStateIsReliable);
            BYTE9(v148[3]) = _InterlockedOr(&PopLidStateIsReliable, 0) != 0;
            Src = v148;
            Length_4 = 64;
            v79 = PsGetProcessSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
            PopPrintEx(3u, "PopAdaptive: Session %u is started\n", v79);
            PopDiagTraceSessionStates(&POP_ETW_ADPM_SESSION_CREATED, v79, 0);
            PopReleasePolicyLock();
            Pool2 = v141;
            goto LABEL_19;
        }
        if ( (_DWORD)v8 != 42 )
        {
          goto LABEL_238;
        }
        if ( !Pool2 || (_DWORD)v13 != 16 || v15 )
        {
          goto LABEL_313;
        }
        if ( !Pool2[13] || !Pool2[12] )
        {
LABEL_197:
          if ( Pool2[14] )
          {
            if ( Pool2[12] )
            {
              ZwUpdateWnfStateData(&WNF_PO_PRIMARY_DISPLAY_VISIBLE_STATE, Pool2 + 4, 4u, 0LL, 0LL, 0, 0);
            }
            if ( Pool2[14] )
            {
              PopDiagTraceSessionDisplayStateChange(
                *((_DWORD *)Pool2 + 1) == 0,
                *(_DWORD *)Pool2,
                (unsigned __int8)Pool2[12],
                *((_DWORD *)Pool2 + 2));
            }
          }
          goto LABEL_129;
        }
        if ( PopPlatformAoAc && !PopConsoleDisplayState )
        {
          if ( *((_DWORD *)Pool2 + 1) != 2 )
          {
LABEL_194:
            PopProcessSessionDisplayStateChange(Pool2[15], *((_DWORD *)Pool2 + 2));
LABEL_195:
            PopSetDisplayStatus(*((_DWORD *)Pool2 + 1));
            PopUpdateConsoleDisplayState(*((_DWORD *)Pool2 + 1));
            if ( *((_DWORD *)Pool2 + 1) == 1 )
            {
              PopPowerAggregatorNotifyDisplayPoweredOn();
            }
            goto LABEL_197;
          }
          DbgkWerCaptureLiveKernelDump(
            L"InvalidDisplayStateTransition",
            160,
            2049LL,
            (struct _KTHREAD *)*((int *)Pool2 + 2),
            (_KPROCESS *)*(unsigned int *)Pool2,
            0LL,
            0LL,
            0LL,
            0);
        }
        if ( *((_DWORD *)Pool2 + 1) == 2 )
        {
          goto LABEL_195;
        }
        goto LABEL_194;
      }
      v64 = v8 - 45;
      if ( v64 )
      {
        v65 = v64 - 1;
        if ( !v65 )
        {
          if ( !Pool2 )
          {
            goto LABEL_313;
          }
          if ( (unsigned int)v13 < 2 )
          {
            goto LABEL_313;
          }
          if ( !v15 )
          {
            goto LABEL_313;
          }
          v66 = *(_WORD *)Pool2;
          if ( v66 >= KeQueryActiveGroupCount() )
          {
            goto LABEL_313;
          }
          v68 = PopProcessorInformation((__int64)v148, v67, v66, &Length_4);
          goto LABEL_257;
        }
        v111 = v65 - 1;
        if ( !v111 )
        {
          if ( !Pool2 || (_DWORD)v13 != 16 )
          {
            goto LABEL_313;
          }
          v114 = PopUmpoSendLegacyEvent((__int128 *)Pool2);
          IsAppContainerOrIdentifyLevelContext = v114;
          if ( v114 >= 0 )
          {
            goto LABEL_129;
          }
          InputBuffer = v14;
          if ( v114 == -1073741536 )
          {
            goto LABEL_129;
          }
          goto LABEL_22;
        }
        v112 = v111 - 1;
        if ( v112 )
        {
LABEL_569:
          if ( v112 != 1 )
          {
            goto LABEL_313;
          }
          goto LABEL_570;
        }
        if ( !(_BYTE)KdDebuggerEnabled )
        {
          goto LABEL_431;
        }
        if ( !Pool2 || v15 )
        {
          goto LABEL_313;
        }
        if ( (_DWORD)v13 == 16 )
        {
          v113 = 0LL;
LABEL_480:
          WakeSource = PpmParkApplyForcedMask((__int64 *)Pool2, v113);
          goto LABEL_449;
        }
        if ( (_DWORD)v13 == 24 )
        {
          v113 = (__int64 *)(Pool2 + 16);
          goto LABEL_480;
        }
        if ( (_DWORD)v13 != 2 )
        {
          goto LABEL_450;
        }
        WakeSource = PpmParkClearForcedMask((__int16 *)Pool2);
        goto LABEL_449;
      }
      if ( Pool2 || !v15 )
      {
        goto LABEL_313;
      }
      WakeTimerList = PopGetPowerRequestListInfo(&Src, &Length_4);
    }
    IsAppContainerOrIdentifyLevelContext = WakeTimerList;
    InputBuffer = v14;
    if ( WakeTimerList < 0 )
    {
      goto LABEL_22;
    }
    v136 = 1;
    goto LABEL_129;
  }
  if ( (int)v8 <= 74 )
  {
    if ( (_DWORD)v8 == 74 )
    {
      if ( PreviousMode )
      {
        goto LABEL_431;
      }
      if ( !Pool2 || (_DWORD)v13 != 16 || v15 || Length )
      {
        goto LABEL_313;
      }
      SettingValue = PopPdcCsDeviceNotification((__int64)Pool2);
      goto LABEL_103;
    }
    if ( (int)v8 <= 62 )
    {
      if ( (_DWORD)v8 == 62 )
      {
        if ( Pool2 )
        {
          if ( (_DWORD)v13 == 40 )
          {
            if ( v15 )
            {
              v19 = Length;
              if ( Length == 16 )
              {
                v81 = PsGetProcessSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
                PopSessionConnectionChange(v81, v141, (__int64)v15);
                v83 = (unsigned int)PsGetProcessSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
                Pool2 = v141;
                if ( qword_140C6AFF8 )
                {
                  LOBYTE(v82) = v141[1];
                  LOBYTE(v84) = *v141;
                  qword_140C6AFF8(v83, v82, v84);
                }
                goto LABEL_19;
              }
            }
          }
        }
        goto LABEL_313;
      }
      if ( (int)v8 > 56 )
      {
        v34 = v8 - 57;
        if ( v34 )
        {
          v35 = v34 - 1;
          if ( v35 )
          {
            v49 = v35 - 1;
            if ( v49 )
            {
              v121 = v49 - 1;
              if ( v121 )
              {
                if ( v121 == 1 )
                {
                  if ( Pool2 )
                  {
                    if ( (_DWORD)v13 == 16 )
                    {
                      if ( v15 )
                      {
                        v19 = Length;
                        if ( Length == 8 )
                        {
                          goto LABEL_19;
                        }
                      }
                    }
                  }
                }
              }
              else if ( Pool2 && !v15 )
              {
                if ( (unsigned int)v13 < 8 )
                {
                  goto LABEL_364;
                }
                PopEnforceResiliencyScenarios((int *)Pool2);
                goto LABEL_129;
              }
              goto LABEL_313;
            }
            if ( !Pool2 || !v15 )
            {
              goto LABEL_313;
            }
            if ( (_DWORD)v13 != 16 || Length < 4 )
            {
              goto LABEL_364;
            }
            SettingValue = PopGetSettingValue(Pool2, (unsigned int *)v15, Length);
          }
          else
          {
            if ( !v15 )
            {
              goto LABEL_313;
            }
            if ( v14 && (_DWORD)v13 != 20 || Length != 8 )
            {
              goto LABEL_364;
            }
            SettingValue = PopGetSettingNotificationName((__int64)Pool2, v15);
          }
          goto LABEL_103;
        }
        if ( !ExVerifySuite(PhoneNT) )
        {
          goto LABEL_570;
        }
        if ( !Pool2 || (_DWORD)v13 != 1 || v15 )
        {
          goto LABEL_313;
        }
        IsAppContainerOrIdentifyLevelContext = PopUserPresentOverride(*Pool2);
        v92 = IsAppContainerOrIdentifyLevelContext < 0;
LABEL_537:
        if ( v92 )
        {
          goto LABEL_21;
        }
        goto LABEL_129;
      }
      if ( (_DWORD)v8 == 56 )
      {
        if ( Pool2 && v15 )
        {
          if ( (_DWORD)v13 != 8 )
          {
            goto LABEL_364;
          }
          v19 = Length;
          if ( Length != 4 )
          {
            goto LABEL_364;
          }
          IsAppContainerOrIdentifyLevelContext = PpmParkSetLpiCap(
                                                   *(_DWORD *)Pool2,
                                                   *((_DWORD *)Pool2 + 1),
                                                   (unsigned int *)v148);
          if ( IsAppContainerOrIdentifyLevelContext < 0 )
          {
            goto LABEL_21;
          }
          Src = v148;
          Length_4 = 4;
          goto LABEL_19;
        }
        goto LABEL_313;
      }
      v116 = v8 - 51;
      if ( !v116 )
      {
        if ( !Pool2 || !v15 )
        {
          goto LABEL_313;
        }
        if ( (unsigned int)v13 < 4 )
        {
          goto LABEL_364;
        }
        PopAcquireTransitionLock(5);
        PopAcquirePolicyLock();
        IsAppContainerOrIdentifyLevelContext = PopSetHiberFileSize(*(_DWORD *)Pool2, (__int64 *)&Size[1]);
        PopReleasePolicyLock();
        v120 = 5;
LABEL_513:
        PopReleaseTransitionLock(v120);
        InputBuffer = v14;
        if ( IsAppContainerOrIdentifyLevelContext < 0 )
        {
          goto LABEL_22;
        }
        v62 = (__int64 *)&Size[1];
LABEL_244:
        Src = v62;
        Length_4 = 8;
        goto LABEL_129;
      }
      v117 = v116 - 1;
      if ( v117 )
      {
        v118 = v117 - 1;
        if ( v118 )
        {
          v119 = v118 - 1;
          if ( v119 )
          {
            if ( v119 != 1 )
            {
              goto LABEL_313;
            }
            if ( !(_BYTE)KdDebuggerEnabled )
            {
              goto LABEL_431;
            }
            if ( !Pool2 || v15 )
            {
              goto LABEL_313;
            }
            if ( (_DWORD)v13 == 8 )
            {
              WakeSource = PpmSetSimulatedIdle((__int64)Pool2);
              goto LABEL_449;
            }
            if ( (_DWORD)v13 == 4 )
            {
              WakeSource = PpmClearSimulatedIdle((_PROCESSOR_NUMBER *)Pool2);
              goto LABEL_449;
            }
LABEL_450:
            IsAppContainerOrIdentifyLevelContext = STATUS_INVALID_PARAMETER;
            goto LABEL_451;
          }
        }
      }
LABEL_570:
      IsAppContainerOrIdentifyLevelContext = STATUS_NOT_IMPLEMENTED;
      goto LABEL_21;
    }
    if ( (_DWORD)v8 == 68 )
    {
      if ( !Pool2 || (_DWORD)v13 != 8 || v15 || Length )
      {
        goto LABEL_313;
      }
      SettingValue = PopMonitorInvocation((__int64)Pool2);
      goto LABEL_103;
    }
    if ( (int)v8 <= 68 )
    {
      v50 = v8 - 63;
      if ( !v50 )
      {
        if ( Pool2 || v15 )
        {
          goto LABEL_313;
        }
        v90 = PsGetProcessSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
        PopPrintEx(3u, "PopAdaptive: Session %u is closed\n", v90);
        PopDiagTraceSessionStates(&POP_ETW_ADPM_SESSION_CLOSED, v90, 0);
        PopFreeSessionState(v90);
        if ( TtmIsEnabled() )
        {
          PopPowerRequestNotifyTtmSessionUninitialized();
          TtmCleanupCurrentSession();
        }
        goto LABEL_179;
      }
      v51 = v50 - 1;
      if ( !v51 )
      {
        if ( Pool2 && (_DWORD)v13 == 8 && !v15 )
        {
          v89 = PsGetProcessSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
          Pool2 = v141;
          PopSessionWinlogonNotification(v89, (__int64)v141);
          goto LABEL_129;
        }
        goto LABEL_313;
      }
      v52 = v51 - 1;
      if ( !v52 )
      {
        if ( PsIsCurrentThreadInServerSilo() )
        {
          goto LABEL_216;
        }
        if ( Pool2 || !v15 )
        {
          goto LABEL_313;
        }
        PopFilterCapabilities(&PopCapabilities, (__int64)v148);
        if ( BYTE2(v148[1]) )
        {
          PopReadHiberbootPolicy((_BYTE *)&v148[1] + 2);
        }
        v55 = (char *)&v148[1] + 2;
LABEL_170:
        Src = v55;
        Length_4 = 1;
        goto LABEL_129;
      }
      v53 = v52 - 1;
      if ( !v53 )
      {
        if ( Pool2 || !v15 )
        {
          goto LABEL_313;
        }
        IsDevicePotentialDripsConstraint = PopPlatformAoAc;
LABEL_169:
        LOBYTE(v148[0]) = IsDevicePotentialDripsConstraint;
        v55 = (char *)v148;
        goto LABEL_170;
      }
      if ( v53 != 1 || !Pool2 || (_DWORD)v13 != 216 || v15 && Length != 160 )
      {
        goto LABEL_313;
      }
      SettingValue = PopPdcInvocation((__int64)Pool2, v15);
LABEL_103:
      IsAppContainerOrIdentifyLevelContext = SettingValue;
      goto LABEL_21;
    }
    switch ( (_DWORD)v8 )
    {
      case 'E':
        if ( !Pool2 && !v15 )
        {
          IsAppContainerOrIdentifyLevelContext = PopInitPlatformSettings();
          byte_140C3DAB4 = PopPlatformAoAc;
          goto LABEL_21;
        }
        goto LABEL_313;
      case 'F':
        PopShutdownButtonPressTime = KeQueryPerformanceCounter(0LL).QuadPart;
        goto LABEL_129;
      case 'G':
        goto LABEL_216;
    }
    if ( (_DWORD)v8 != 72 )
    {
      goto LABEL_548;
    }
LABEL_238:
    if ( !Pool2 || !v15 )
    {
      goto LABEL_313;
    }
    if ( (_DWORD)v13 != 40 || Length != 8 )
    {
      goto LABEL_364;
    }
    IsAppContainerOrIdentifyLevelContext = PopPowerRequestCreateUserModeRequest(
                                             (unsigned __int64)Pool2,
                                             (_DWORD)v8 == 72,
                                             (HANDLE *)v148);
    InputBuffer = v14;
    if ( IsAppContainerOrIdentifyLevelContext < 0 )
    {
      goto LABEL_22;
    }
    v62 = (__int64 *)v148;
    goto LABEL_244;
  }
  if ( (int)v8 <= 86 )
  {
    if ( (_DWORD)v8 == 86 )
    {
      if ( !Pool2 || !v15 )
      {
        goto LABEL_313;
      }
      IsAppContainerOrIdentifyLevelContext = RtlStringCbLengthW((STRSAFE_PCNZWCH)Pool2, (unsigned int)v13, 0LL);
      InputBuffer = v14;
      if ( IsAppContainerOrIdentifyLevelContext >= 0 )
      {
        IsAppContainerOrIdentifyLevelContext = PopBatteryDeviceState((wchar_t *)Pool2, (__int64)v148);
        if ( IsAppContainerOrIdentifyLevelContext >= 0 )
        {
          Src = v148;
          Length_4 = 52;
          goto LABEL_129;
        }
      }
      goto LABEL_22;
    }
    if ( (int)v8 <= 80 )
    {
      if ( (_DWORD)v8 == 80 )
      {
        goto LABEL_570;
      }
      v41 = v8 - 75;
      if ( !v41 )
      {
        if ( Pool2 || !v15 )
        {
          goto LABEL_313;
        }
        LODWORD(v148[0]) = PopCapturePlatformRole();
        goto LABEL_128;
      }
      v123 = v41 - 1;
      if ( v123 )
      {
        v124 = v123 - 1;
        if ( v124 )
        {
          v112 = v124 - 1;
          if ( !v112 )
          {
            if ( PreviousMode == 1 )
            {
              if ( v15 )
              {
                goto LABEL_313;
              }
              v19 = Length;
              if ( Length )
              {
                goto LABEL_313;
              }
              if ( Pool2 )
              {
                if ( (_DWORD)v13 != 4 )
                {
                  goto LABEL_313;
                }
                PpmSetExitLatencySamplingPercentage((int *)Pool2);
              }
              else
              {
                PpmClearExitLatencySamplingPercentage();
              }
LABEL_19:
              if ( !Src || !v15 )
              {
                goto LABEL_20;
              }
              if ( v19 >= Length_4 )
              {
                memmove(v15, Src, Length_4);
LABEL_20:
                IsAppContainerOrIdentifyLevelContext = 0;
LABEL_21:
                InputBuffer = v14;
                goto LABEL_22;
              }
LABEL_364:
              IsAppContainerOrIdentifyLevelContext = STATUS_BUFFER_TOO_SMALL;
              goto LABEL_21;
            }
LABEL_431:
            IsAppContainerOrIdentifyLevelContext = STATUS_ACCESS_DENIED;
            goto LABEL_21;
          }
          goto LABEL_569;
        }
        if ( Pool2 || v15 )
        {
          goto LABEL_313;
        }
        v125 = PopErrataReportingIncorrectLidState;
        if ( !TtmIsEnabled() )
        {
          v129 = 0;
          if ( !PopLidOpened )
          {
            v129 = PopConsoleExternalDisplayConnected == 0;
          }
          if ( !v129 )
          {
            PopEventCalloutDispatch(10, 6LL);
          }
          if ( !v125 )
          {
            PopDiagTraceDisplayBurstWin32kCallout(v127, v126, v129);
          }
          goto LABEL_129;
        }
        v128 = PsGetProcessSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
        if ( v128 != -1 )
        {
          TtmNotifySessionDisplayBurst(v128, 6);
        }
LABEL_179:
        Pool2 = v141;
        goto LABEL_129;
      }
      if ( Pool2 || !v15 )
      {
        goto LABEL_313;
      }
      LODWORD(v148[0]) = qword_140C3D3C8;
      *((_QWORD *)&v148[0] + 1) = qword_140C3D560;
      *(_QWORD *)&v148[1] = qword_140C3D568;
      if ( !PopSleepStats )
      {
        IsAppContainerOrIdentifyLevelContext = STATUS_UNSUCCESSFUL;
        goto LABEL_21;
      }
      v93 = v148;
LABEL_379:
      Src = v93;
      Length_4 = 24;
      goto LABEL_129;
    }
    v59 = v8 - 81;
    if ( !v59 )
    {
      goto LABEL_570;
    }
    v60 = v59 - 1;
    if ( !v60 )
    {
      goto LABEL_570;
    }
    v61 = v60 - 1;
    if ( v61 )
    {
      v130 = v61 - 1;
      if ( v130 )
      {
        if ( v130 == 1 )
        {
          v131 = *((_DWORD *)Pool2 + 2);
          v132 = *(_DWORD **)Pool2;
          if ( Pool2[12] )
          {
            PopPowerRequestReferenceAcquire(v132, v131);
          }
          else
          {
            PopPowerRequestReferenceRelease(v132, v131);
          }
          goto LABEL_129;
        }
        goto LABEL_313;
      }
      if ( !Pool2 || v15 )
      {
        goto LABEL_313;
      }
      if ( (unsigned int)v13 < 0x10 || (unsigned int)v13 < 2 * (unsigned int)*((unsigned __int16 *)Pool2 + 6) + 14 )
      {
        goto LABEL_364;
      }
      v56 = PopThermalProcessUsermodeEvent((__int64)Pool2);
      goto LABEL_206;
    }
    if ( Pool2 || !v15 )
    {
      goto LABEL_313;
    }
    PopCurrentPowerStatePrecise(v148, 0LL);
LABEL_120:
    Src = v148;
    Length_4 = 32;
    goto LABEL_129;
  }
  if ( (int)v8 <= 92 )
  {
    if ( (_DWORD)v8 == 92 )
    {
      if ( !Pool2 || !v15 )
      {
        goto LABEL_313;
      }
      if ( (_DWORD)v13 != 12 )
      {
        goto LABEL_364;
      }
      v19 = Length;
      if ( Length != 8 )
      {
        goto LABEL_364;
      }
      IsAppContainerOrIdentifyLevelContext = PopEtEnergyTrackerCreate((int *)Pool2, (HANDLE *)v148);
      InputBuffer = v14;
      if ( IsAppContainerOrIdentifyLevelContext >= 0 )
      {
        Src = v148;
        Length_4 = 8;
        goto LABEL_19;
      }
      goto LABEL_22;
    }
    if ( (_DWORD)v8 == 87 )
    {
      if ( Pool2 )
      {
        if ( (unsigned int)v13 >= 8 )
        {
          v43 = *(_DWORD *)Pool2;
          if ( (unsigned int)(*(_DWORD *)Pool2 - 92) > 0xFA3 && v43 < 4107 )
          {
            if ( (unsigned int)(v43 - 4096) <= 0xA )
            {
              if ( !SeSinglePrivilegeCheck(SeShutdownPrivilege, PreviousMode)
                && !PopCapabilityCheck(L"terminalPowerManagement") )
              {
                IsAppContainerOrIdentifyLevelContext = STATUS_PRIVILEGE_NOT_HELD;
                goto LABEL_21;
              }
              v19 = Length;
              v44 = TtmDispatchApi(v43, (__int64)Pool2, v13, (__int64)v15, Length, (HANDLE **)&Src, &Length_4, &v136);
            }
            else
            {
              v19 = Length;
              v44 = PopPowerInformationInternal(
                      v43,
                      *((_DWORD *)Pool2 + 1),
                      (__int64)Pool2,
                      v13,
                      (__int64)v15,
                      Length,
                      &Src,
                      &Length_4,
                      &v136);
            }
            IsAppContainerOrIdentifyLevelContext = v44;
            v22 = v44 < 0;
            goto LABEL_18;
          }
        }
      }
      goto LABEL_313;
    }
    if ( (_DWORD)v8 != 88 )
    {
      if ( (_DWORD)v8 != 89 )
      {
        if ( (_DWORD)v8 == 90 )
        {
          if ( Pool2 && (unsigned int)v13 >= 4 && !v15 )
          {
            PopUpdatePowerButtonHoldState(*(_DWORD *)Pool2 != 0);
            goto LABEL_129;
          }
          goto LABEL_313;
        }
        if ( !PopPlatformAoAc )
        {
LABEL_216:
          IsAppContainerOrIdentifyLevelContext = STATUS_NOT_SUPPORTED;
          goto LABEL_21;
        }
        if ( !Pool2 || (_DWORD)v13 != 336 || !v15 )
        {
          goto LABEL_313;
        }
        IsDevicePotentialDripsConstraint = PopFxIsDevicePotentialDripsConstraint(Pool2);
        goto LABEL_169;
      }
      if ( !Pool2 || !v15 )
      {
        goto LABEL_313;
      }
      if ( (unsigned int)v13 < 4 )
      {
        goto LABEL_364;
      }
      PopAcquireTransitionLock(6);
      PopAcquirePolicyLock();
      IsAppContainerOrIdentifyLevelContext = PopSetHiberFileType(*(_DWORD *)Pool2, (__int64 *)&Size[1]);
      PopReleasePolicyLock();
      v120 = 6;
      goto LABEL_513;
    }
LABEL_548:
    if ( !Pool2 && !v15 )
    {
      v122 = 23;
      if ( (_DWORD)v8 != 88 )
      {
        v122 = 11;
      }
      PopScreenOff(v122);
      goto LABEL_20;
    }
    goto LABEL_313;
  }
  v17 = v8 - 93;
  if ( !v17 )
  {
    if ( Pool2 && v15 )
    {
      if ( (_DWORD)v13 != 8 )
      {
        goto LABEL_364;
      }
      v19 = Length;
      if ( Length < 0xC )
      {
        goto LABEL_364;
      }
      v20 = PopEtEnergyTrackerQuery(*(_QWORD *)Pool2, (__int64)v15, Length);
LABEL_17:
      IsAppContainerOrIdentifyLevelContext = v20;
      v22 = v20 < 0;
LABEL_18:
      InputBuffer = v14;
      if ( v22 )
      {
        goto LABEL_22;
      }
      goto LABEL_19;
    }
    goto LABEL_313;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    if ( Pool2 )
    {
      if ( !v15 )
      {
        v19 = Length;
        if ( !Length )
        {
          if ( (_DWORD)v13 != 32 )
          {
            goto LABEL_364;
          }
          v20 = PopBlackBoxUpdate((char **)Pool2, PreviousMode);
          goto LABEL_17;
        }
      }
    }
    goto LABEL_313;
  }
  v63 = v18 - 1;
  if ( !v63 )
  {
    if ( Pool2 && (_DWORD)v13 == 1 && !v15 )
    {
      ExNotifyCallback(PipCslCallbackObject, Pool2, 0LL);
      goto LABEL_129;
    }
LABEL_313:
    InputBuffer = v14;
LABEL_632:
    IsAppContainerOrIdentifyLevelContext = STATUS_INVALID_PARAMETER;
    goto LABEL_22;
  }
  v133 = v63 - 1;
  if ( !v133 )
  {
    if ( !Pool2 || v15 )
    {
      goto LABEL_313;
    }
    if ( !(_DWORD)v13 )
    {
      goto LABEL_364;
    }
    v56 = PopSendSuspendResumeNotifications(*Pool2);
    goto LABEL_206;
  }
  if ( v133 != 1 )
  {
    goto LABEL_313;
  }
  if ( !Pool2 )
  {
    goto LABEL_313;
  }
  if ( !(_DWORD)v13 )
  {
    goto LABEL_313;
  }
  if ( !v15 )
  {
    goto LABEL_313;
  }
  v19 = Length;
  if ( !Length )
  {
    goto LABEL_313;
  }
  if ( (unsigned int)v13 < 0x20 || Length < 0x10 )
  {
    goto LABEL_364;
  }
  IsAppContainerOrIdentifyLevelContext = PopBlackBoxDirectAccess((__int64)Pool2, v148);
  InputBuffer = v14;
  if ( IsAppContainerOrIdentifyLevelContext >= 0 )
  {
    Src = v148;
    Length_4 = 16;
    goto LABEL_19;
  }
LABEL_22:
  if ( P[0] )
  {
    ExFreePoolWithTag(P[0], 0);
  }
  if ( v136 )
  {
    ExFreePoolWithTag(Src, ' meM');
  }
  if ( v139 )
  {
    PopReleasePolicyLock();
  }
  if ( Pool2 && Pool2 != InputBuffer && Pool2 != v149 )
  {
    ExFreePoolWithTag(Pool2, ' meM');
  }
  return IsAppContainerOrIdentifyLevelContext;
}
