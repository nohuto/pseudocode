/*
 * XREFs of PopPowerInformationInternal
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PoDirectedDripsClearDeviceFlags
 *     PoDirectedDripsSetDeviceFlags
 *     PoLatencySensitivityHint
 *     PopAcquireAdaptiveLock
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopAcquireTransitionLock
 *     PopAdaptiveGetSessionStateUnsafe
 *     PopAdaptiveGetSystemInitiatedRebootTargetState
 *     PopAdaptiveSetSystemInitiatedRebootTargetStateOverride
 *     PopBootStatCheckIntegrity
 *     PopBootStatGet
 *     PopBootStatRestoreDefaults
 *     PopBootStatSet
 *     PopBootStatUnlock
 *     PopBroadcastSessionInfo
 *     PopCheckTestsigningEnabled
 *     PopDeepSleepClearDisengageReason
 *     PopDeepSleepSetDisengageReason
 *     PopDiagTraceEventNoPayload
 *     PopDiagTraceSessionDisplayStateChange
 *     PopDiagTraceSleepReliabilityDiagConfigUpdate
 *     PopDirectedDripsUmPowerInformationInternal
 *     PopEsQueueStateEvaluation
 *     PopEvaluateGlobalUserStatus
 *     PopFanReadFanNoiseInfo
 *     PopFxClearDeviceConstraints
 *     PopFxPlatformRegisterInterface
 *     PopGetEnergyEstimationInfo
 *     PopIsRunningAsLocalSystem
 *     PopManageTransitionRecordRequest
 *     PopNetUpdateStandbyRequest
 *     PopPlRegisterPowerPlane
 *     PopPowerAggregatorNotifyDisplayPoweredOn
 *     PopPowerRequestNotifyUserSessionAttributed
 *     PopQueryBootSessionStandbyActivationInfo
 *     PopQueryPowerButtonBugcheckEnabled
 *     PopReadPagesFromHiberFile
 *     PopReadResumeContext
 *     PopReleaseAdaptiveLock
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopReleaseTransitionLock
 *     PopS0LowPowerIdleInfo
 *     PopScreenOff
 *     PopScreenOn
 *     PopSessionWinlogonNotification
 *     PopSetDisplayStatus
 *     PopSetPowerSettingValueAcDc
 *     PopSetWatchdog
 *     PopShutdownListenerRemoveCallback
 *     PopSuspendResumeInvocation
 *     PopTransitionCheckpoint
 *     PopUpdateBackgroundCoolingStatus
 *     PopUpdateConsoleDisplayState
 *     PopUpdateExternalDisplayState
 *     PopUpdateSmartUserPresencePredictions
 *     PoUserShutdownCancelled
 *     PoUserShutdownInitiated
 *     PpmAcquireLock
 *     PpmIdleGetConcurrencyStats
 *     PpmIdleGetPackageIdleIntervalStats
 *     PpmInternalPlatformIdleVeto
 *     PpmInternalProcessorIdleVeto
 *     PpmPerfGetBrandedFrequency
 *     PpmPerfGetFrequencyBandStats
 *     PpmPerfGetVmPerfConfig
 *     PpmPerfGetVmPerfSupport
 *     PpmPerfQueryProcMeasurementValues
 *     PpmPerfUpdateDomainPolicy
 *     PpmReleaseLock
 *     PsGetProcessSessionIdEx
 *     PspIsContextAdmin
 *     RtlCapabilityCheckForSingleSessionSku
 *     RtlCheckTokenMembership
 *     RtlIsMultiSessionSku
 *     RtlStringCbCopyW
 *     RtlStringCbLengthW
 *     SeSinglePrivilegeCheck
 *     SSHSupportQueryIsLibraryEnabled
 *     TtmNotifySessionPowerStateChange
 *     TtmNotifySessionTerminalInput
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PopPowerInformationInternal(
        int a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        PVOID *a7,
        _DWORD *a8,
        _BYTE *a9)
{
  __m256i *v10; // rdi
  __int64 v11; // r14
  KPROCESSOR_MODE v12; // cl
  int v13; // eax
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int PagesFromHiberFile; // ebx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  const wchar_t *v22; // rcx
  unsigned __int64 v23; // rax
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  _BYTE *v28; // rbx
  char PowerButtonBugcheckEnabled; // al
  BOOLEAN *p_IsMember; // rdx
  const _WNF_STATE_NAME *v31; // rcx
  unsigned int v32; // eax
  PVOID v33; // rax
  PVOID v34; // rdi
  ULONG v35; // edx
  void *v36; // rcx
  _QWORD *v37; // rax
  _DWORD *v38; // rsi
  int v39; // ebx
  int v40; // ebx
  int v41; // ebx
  unsigned int v42; // r14d
  PVOID v43; // rax
  _OWORD *v44; // rax
  __int128 v45; // xmm1
  __int64 v46; // rsi
  int v47; // ebx
  int v48; // ebx
  int v49; // ebx
  int v50; // ebx
  int v51; // ebx
  int v52; // ebx
  int v53; // ebx
  int v54; // ebx
  int v55; // ecx
  bool v56; // zf
  __int32 v57; // ecx
  _OWORD *v58; // rax
  _QWORD *v59; // rbx
  char *v60; // rax
  _OWORD *v61; // rax
  unsigned __int32 v62; // eax
  unsigned __int64 v63; // rcx
  int v64; // r14d
  _DWORD *v65; // rcx
  char v66; // bl
  int v67; // eax
  _BYTE *v68; // rax
  int v69; // ebx
  int v70; // ebx
  int v71; // ebx
  int v72; // ebx
  int v73; // ebx
  int v74; // ebx
  int v75; // ebx
  int v76; // ebx
  __int64 v77; // rax
  _PROCESSOR_NUMBER *v78; // rcx
  int VmPerfConfig; // eax
  _BYTE *v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rax
  __int64 v83; // rax
  char v84; // al
  __int64 v85; // rax
  __int64 v86; // rcx
  int v87; // ebx
  int v88; // ebx
  int v89; // ebx
  char v90; // bl
  __int64 v91; // rcx
  unsigned __int64 *v92; // rax
  PVOID v93; // rax
  PVOID v94; // rbx
  _DWORD *v95; // rcx
  __int64 v96; // rcx
  unsigned __int64 v97; // rbx
  _QWORD *v98; // rax
  PVOID v99; // rax
  int FanNoiseInfo; // eax
  unsigned int v101; // ebx
  unsigned int v102; // esi
  unsigned int v103; // edi
  _DWORD *v104; // rcx
  _DWORD *v105; // rax
  _DWORD *v106; // rbx
  __int64 *i; // rax
  __int64 v108; // rcx
  int v109; // eax
  unsigned __int64 *Pool2; // rax
  int v111; // ebx
  __int8 v112; // al
  _KPROCESS *Process; // rcx
  unsigned int ProcessSessionId; // eax
  int v115; // ebx
  int v116; // ebx
  int v117; // ebx
  int v118; // ebx
  int v119; // ebx
  int v120; // ebx
  int v121; // ebx
  int v122; // ebx
  _DWORD *v123; // rax
  _DWORD *v124; // rax
  _DWORD *v125; // rax
  int v126; // ecx
  BOOLEAN IsMember; // [rsp+40h] [rbp-69h] BYREF
  BOOLEAN HasCapability; // [rsp+41h] [rbp-68h] BYREF
  KPROCESSOR_MODE PreviousMode; // [rsp+42h] [rbp-67h]
  int v130; // [rsp+44h] [rbp-65h] BYREF
  __int64 v131; // [rsp+48h] [rbp-61h] BYREF
  int v132; // [rsp+50h] [rbp-59h] BYREF
  unsigned int v133; // [rsp+54h] [rbp-55h] BYREF
  size_t pcbLength; // [rsp+58h] [rbp-51h] BYREF
  void *v135; // [rsp+60h] [rbp-49h] BYREF
  PVOID v136; // [rsp+68h] [rbp-41h] BYREF
  UNICODE_STRING CapabilityName; // [rsp+70h] [rbp-39h] BYREF
  _DWORD *v138; // [rsp+80h] [rbp-29h]
  _DWORD v139[8]; // [rsp+88h] [rbp-21h] BYREF

  v10 = (__m256i *)a3;
  CapabilityName = 0LL;
  v11 = a4;
  *a7 = 0LL;
  *a8 = 0;
  *a9 = 0;
  LODWORD(v131) = a2;
  HasCapability = 0;
  IsMember = 0;
  v12 = KeGetCurrentThread()->PreviousMode;
  pcbLength = 0LL;
  v132 = 0;
  v135 = 0LL;
  v136 = 0LL;
  v133 = 0;
  v138 = 0LL;
  PreviousMode = v12;
  if ( v12 )
  {
    if ( (unsigned int)a1 <= 0x17 )
    {
      v13 = 12058885;
      if ( _bittest(&v13, a1) )
      {
        return (unsigned int)-1073741790;
      }
    }
    v14 = (unsigned int)(a1 - 26);
    if ( (unsigned int)v14 <= 0x3D )
    {
      v15 = 0x208002A38000C005LL;
      if ( _bittest64(&v15, v14) )
      {
        return (unsigned int)-1073741790;
      }
    }
    v16 = (unsigned int)(a1 - 29);
    if ( (unsigned int)v16 <= 0x23 )
    {
      v17 = 0x88B4C0001LL;
      if ( _bittest64(&v17, v16) )
      {
        if ( !PspIsContextAdmin() )
        {
          return (unsigned int)-1073741790;
        }
      }
    }
    if ( (unsigned int)(a1 - 82) <= 1 && !PopCheckTestsigningEnabled() )
    {
      return (unsigned int)-1073741790;
    }
    if ( (v19 = (unsigned int)(a1 - 35), (unsigned int)v19 <= 0x37) && (v20 = 0xA0001000000003LL, _bittest64(&v20, v19))
      || a1 == 24 )
    {
      if ( !PopIsRunningAsLocalSystem() )
      {
        return (unsigned int)-1073741790;
      }
    }
    switch ( a1 )
    {
      case 80:
        if ( !SeSinglePrivilegeCheck(SeShutdownPrivilege, PreviousMode) )
        {
          return (unsigned int)-1073741727;
        }
LABEL_401:
        if ( (_DWORD)v11 == 8 && v10 && !a6 && !a5 )
        {
          qword_140D532A8 = PopAdaptiveGetSystemInitiatedRebootTargetState();
          byte_140D532A0 = 1;
          return 0;
        }
        return (unsigned int)-1073741811;
      case 61:
        if ( !PopCheckTestsigningEnabled() || !PspIsContextAdmin() )
        {
          return (unsigned int)-1073741790;
        }
LABEL_336:
        if ( (unsigned int)v11 < 0xC )
        {
          return (unsigned int)-1073741811;
        }
        if ( a5 )
        {
          PopAcquireTransitionLock(8);
          PagesFromHiberFile = PopReadPagesFromHiberFile(v10->m256i_u32[2], 1u, a7);
          PopReleaseTransitionLock(8);
          v32 = 0;
          if ( PagesFromHiberFile < 0 )
          {
            *a7 = 0LL;
            return (unsigned int)PagesFromHiberFile;
          }
          *a8 = 4096;
          *a9 = 1;
          return v32;
        }
        return (unsigned int)-1073741789;
      case 45:
        PagesFromHiberFile = 0;
        if ( !PopIsRunningAsLocalSystem() && (!PopCheckTestsigningEnabled() || !PspIsContextAdmin()) )
        {
          return (unsigned int)-1073741790;
        }
        goto LABEL_261;
      case 25:
        v21 = 0x7FFFLL;
        v22 = L"systemManagement";
        while ( *v22 )
        {
          ++v22;
          if ( !--v21 )
          {
            goto LABEL_34;
          }
        }
        CapabilityName.Buffer = L"systemManagement";
        CapabilityName.Length = 2 * (0x7FFF - v21);
        CapabilityName.MaximumLength = CapabilityName.Length + 2;
LABEL_34:
        PagesFromHiberFile = RtlCapabilityCheckForSingleSessionSku(0LL, &CapabilityName, &HasCapability);
        if ( PagesFromHiberFile < 0 )
        {
          return (unsigned int)PagesFromHiberFile;
        }
        if ( !HasCapability )
        {
          return (unsigned int)-1073741790;
        }
LABEL_36:
        if ( (unsigned int)v11 >= 0xC )
        {
          if ( !a5 )
          {
            if ( v10->m256i_i8[8] )
            {
              PopScreenOn();
            }
            else
            {
              PopScreenOff(30);
            }
            return 0;
          }
          return (unsigned int)-1073741811;
        }
        return (unsigned int)-1073741789;
    }
    a2 = v131;
    v12 = PreviousMode;
  }
  else
  {
    v23 = (unsigned int)(a1 - 24);
    if ( (unsigned int)v23 <= 0x3B )
    {
      a3 = 0xD00811169F09201LL;
      if ( _bittest64(&a3, v23) )
      {
        return (unsigned int)-1073741637;
      }
    }
    if ( a1 == 7 || a1 == 5 )
    {
      return (unsigned int)-1073741637;
    }
  }
  if ( a1 > 49 )
  {
    if ( a1 > 72 )
    {
      if ( a1 <= 82 )
      {
        switch ( a1 )
        {
          case 'R':
            if ( (_DWORD)v11 != 12 || !v10 || a6 || a5 )
            {
              return (unsigned int)-1073741811;
            }
            v131 = 0LL;
            LODWORD(v131) = PsGetProcessSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
            v112 = v10->m256i_i8[8];
            BYTE4(v131) = 1;
            Process = KeGetCurrentThread()->ApcState.Process;
            BYTE5(v131) = v112;
            ProcessSessionId = PsGetProcessSessionIdEx((__int64)Process);
            PopSessionWinlogonNotification(ProcessSessionId, (__int64)&v131);
            break;
          case 'I':
            if ( (unsigned int)v11 < 0xC )
            {
              return (unsigned int)-1073741789;
            }
            if ( a5 )
            {
              return (unsigned int)-1073741811;
            }
            v111 = v10->m256i_i32[2];
            PopAcquireAdaptiveLock(1);
            if ( PopHostGlobalUserPresenceState != v111 )
            {
              PopHostGlobalUserPresenceState = v111;
              PopEvaluateGlobalUserStatus();
            }
            PopReleaseAdaptiveLock();
            break;
          case 'J':
          case 'K':
            if ( (_DWORD)v11 != 12 )
            {
              return (unsigned int)-1073741789;
            }
            if ( !a5 )
            {
              return (unsigned int)-1073741811;
            }
            if ( a1 == 74 )
            {
              v42 = 296;
            }
            else
            {
              v42 = 592;
            }
            Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_PAGED, v42, ' meM');
            v38 = Pool2;
            if ( !Pool2 )
            {
              return (unsigned int)-1073741670;
            }
            PagesFromHiberFile = PpmIdleGetPackageIdleIntervalStats(a1, v10->m256i_i16[4], Pool2);
            if ( PagesFromHiberFile < 0 )
            {
LABEL_91:
              v35 = 544040269;
LABEL_92:
              v36 = v38;
              goto LABEL_83;
            }
            *a7 = v38;
LABEL_106:
            *a8 = v42;
            goto LABEL_86;
          case 'L':
          case 'M':
            if ( (_DWORD)v11 != 12 )
            {
              return (unsigned int)-1073741789;
            }
            if ( !a5 )
            {
              return (unsigned int)-1073741811;
            }
            PagesFromHiberFile = PpmIdleGetConcurrencyStats(a1, v10->m256i_i16[4], &v136, &v133);
            if ( PagesFromHiberFile < 0 )
            {
              return (unsigned int)PagesFromHiberFile;
            }
            *a7 = v136;
            *a8 = v133;
            goto LABEL_86;
          case 'N':
            if ( !a5 )
            {
              return (unsigned int)-1073741811;
            }
            v106 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, ' meM');
            if ( !v106 )
            {
              return (unsigned int)-1073741670;
            }
            for ( i = (__int64 *)PpmPerfDomainHead; ; i = (__int64 *)*i )
            {
              if ( i == &PpmPerfDomainHead )
              {
                v109 = 0;
                goto LABEL_422;
              }
              v108 = i[52];
              if ( v108 )
              {
                break;
              }
            }
            v109 = ((__int64 (__fastcall *)(__int64, __int64 *))i[52])(v108, &PpmPerfDomainHead);
LABEL_422:
            *v106 = v109;
            *a7 = v106;
            *a8 = 4;
            goto LABEL_69;
          case 'O':
            if ( !v10 || (_DWORD)v11 != 12 )
            {
              return (unsigned int)-1073741811;
            }
            v102 = v10->m256i_u32[2];
            v130 = 0;
            PagesFromHiberFile = PpmPerfQueryProcMeasurementValues(v102, (__int64)&v130, 0LL, 0LL);
            if ( PagesFromHiberFile < 0 )
            {
              return (unsigned int)PagesFromHiberFile;
            }
            v103 = 24 * v130 + 8;
            if ( a6 != 4 )
            {
              if ( a6 < v103 )
              {
                return (unsigned int)-1073741789;
              }
              v105 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v103, ' meM');
              if ( !v105 )
              {
                return (unsigned int)-1073741670;
              }
              *a8 = v103;
              *a9 = 1;
              *a7 = v105;
              *v105 = v130;
              return (unsigned int)PpmPerfQueryProcMeasurementValues(
                                     v102,
                                     (__int64)&v130,
                                     (__int64)(v105 + 2),
                                     (unsigned int)(24 * v130));
            }
            v104 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, ' meM');
            if ( !v104 )
            {
              return (unsigned int)-1073741670;
            }
            *v104 = v130;
            *a7 = v104;
            *a8 = 4;
LABEL_86:
            *a9 = 1;
            return (unsigned int)PagesFromHiberFile;
          case 'P':
            goto LABEL_401;
          default:
            if ( (_DWORD)v11 != 40 || !v10 || a6 != 16 || !a5 )
            {
              return (unsigned int)-1073741811;
            }
            v101 = PsGetProcessSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
            PopAcquireAdaptiveLock(1);
            PopAdaptiveGetSessionStateUnsafe(v101, (__int64)&v10->m256i_i64[1], a5);
            PopReleaseAdaptiveLock();
            return 0;
        }
        return 0;
      }
      v115 = a1 - 83;
      if ( !v115 )
      {
        if ( (_DWORD)v11 != 16 || !v10 || a6 || a5 )
        {
          return (unsigned int)-1073741811;
        }
        return (unsigned int)PopAdaptiveSetSystemInitiatedRebootTargetStateOverride((__int64)v10);
      }
      v116 = v115 - 1;
      if ( v116 )
      {
        v117 = v116 - 1;
        if ( v117 )
        {
          v118 = v117 - 1;
          if ( !v118 )
          {
            if ( (unsigned int)v11 < 8 || !a5 )
            {
              return (unsigned int)-1073741789;
            }
            v125 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, ' meM');
            if ( !v125 )
            {
              return (unsigned int)-1073741670;
            }
            *v125 = ExBootAppErrorDiagCode;
            v125[1] = ExBootAppFailureStatus;
            *a7 = v125;
            *a8 = 8;
            goto LABEL_208;
          }
          v119 = v118 - 1;
          if ( !v119 )
          {
            if ( !v10 || (_DWORD)v11 != 24 || a5 )
            {
              return (unsigned int)-1073741811;
            }
            return (unsigned int)PopShutdownListenerRemoveCallback(v10);
          }
          v120 = v119 - 1;
          if ( !v120 )
          {
            return (unsigned int)PopManageTransitionRecordRequest(v12, (__int64)v10, v11);
          }
          v121 = v120 - 1;
          if ( !v121 )
          {
            if ( !a5 || a6 != 20 )
            {
              return (unsigned int)-1073741789;
            }
            PopAcquirePolicyLock();
            PagesFromHiberFile = 0;
            if ( byte_140C3DAB3 )
            {
              v124 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, ' meM');
              if ( v124 )
              {
                *(_OWORD *)v124 = PopAcpiTimeAndAlarmCapabilities;
                v124[4] = dword_140C3A570;
                *a7 = v124;
                *a8 = 20;
                *a9 = 1;
              }
              else
              {
                PagesFromHiberFile = -1073741670;
              }
            }
            else
            {
              PagesFromHiberFile = -1073741637;
            }
            goto LABEL_125;
          }
          v122 = v121 - 1;
          if ( !v122 )
          {
            if ( !v10 || (unsigned int)v11 < 0x14 || a5 && a6 )
            {
              return (unsigned int)-1073741811;
            }
            return (unsigned int)PopSuspendResumeInvocation((__int64)v10);
          }
          if ( v122 != 1 )
          {
            return (unsigned int)-1073741811;
          }
          if ( !a5 || a6 < 0x24 )
          {
            return (unsigned int)-1073741789;
          }
          v123 = ExAllocatePool2(POOL_FLAG_PAGED, 0x24uLL, ' meM');
          v34 = v123;
          if ( !v123 )
          {
            return (unsigned int)-1073741670;
          }
          PagesFromHiberFile = PopGetEnergyEstimationInfo(v123);
          if ( PagesFromHiberFile >= 0 )
          {
            *a7 = v34;
            PagesFromHiberFile = 0;
            *a8 = 36;
            *a9 = 1;
            return (unsigned int)PagesFromHiberFile;
          }
LABEL_82:
          v35 = 544040269;
          v36 = v34;
LABEL_83:
          ExFreePoolWithTag(v36, v35);
          return (unsigned int)PagesFromHiberFile;
        }
        if ( !a5 )
        {
          return (unsigned int)-1073741811;
        }
        v42 = 88;
        v34 = ExAllocatePool2(POOL_FLAG_PAGED, 0x58uLL, ' meM');
        if ( !v34 )
        {
          return (unsigned int)-1073741670;
        }
        v126 = 85;
      }
      else
      {
        if ( !a5 )
        {
          return (unsigned int)-1073741811;
        }
        v42 = 160;
        v34 = ExAllocatePool2(POOL_FLAG_PAGED, 0xA0uLL, ' meM');
        if ( !v34 )
        {
          return (unsigned int)-1073741670;
        }
        v126 = 84;
      }
      FanNoiseInfo = PopFanReadFanNoiseInfo(v126, (__int64)v34, v42);
    }
    else
    {
      if ( a1 != 72 )
      {
        if ( a1 <= 62 )
        {
          if ( a1 == 62 )
          {
            if ( !a5 )
            {
              return (unsigned int)-1073741789;
            }
            v80 = ExAllocatePool2(POOL_FLAG_PAGED, 1uLL, ' meM');
            if ( !v80 )
            {
              return (unsigned int)-1073741670;
            }
            v84 = PopDirtyTransitionDiagInfo;
          }
          else
          {
            if ( a1 > 57 )
            {
              v87 = a1 - 58;
              if ( !v87 )
              {
                if ( (unsigned int)v11 < 0x18 )
                {
                  return (unsigned int)-1073741811;
                }
                return (unsigned int)PoDirectedDripsSetDeviceFlags(v10->m256i_i64[1], v10->m256i_i32[4]);
              }
              v88 = v87 - 1;
              if ( !v88 )
              {
                if ( (unsigned int)v11 < 0x18 )
                {
                  return (unsigned int)-1073741811;
                }
                return (unsigned int)PoDirectedDripsClearDeviceFlags(v10->m256i_i64[1], v10->m256i_i32[4]);
              }
              v89 = v88 - 1;
              if ( v89 )
              {
                if ( v89 != 1 )
                {
                  return (unsigned int)-1073741811;
                }
                goto LABEL_336;
              }
              if ( !a5 )
              {
                return (unsigned int)-1073741789;
              }
              PopAcquireTransitionLock(8);
              PagesFromHiberFile = PopReadResumeContext(&v132, &v135);
              PopReleaseTransitionLock(8);
              if ( PagesFromHiberFile < 0 )
              {
                return (unsigned int)PagesFromHiberFile;
              }
              *a7 = v135;
              *a8 = v132;
LABEL_115:
              *a9 = 1;
              return 0;
            }
            if ( a1 == 57 )
            {
              if ( a5 )
              {
                return (unsigned int)-1073741811;
              }
              return (unsigned int)PopPlRegisterPowerPlane((__int64)v10, v11, a3);
            }
            if ( a1 != 50 )
            {
              if ( a1 == 51 )
              {
                if ( a2 )
                {
                  if ( a2 != 1 )
                  {
                    return (unsigned int)-1073741811;
                  }
                  if ( (unsigned int)v11 < 0x18 )
                  {
                    return (unsigned int)-1073741789;
                  }
                  v85 = v10->m256i_i64[2];
                  v86 = v10->m256i_i64[1];
                }
                else
                {
                  if ( (unsigned int)v11 < 0x10 )
                  {
                    return (unsigned int)-1073741789;
                  }
                  v85 = v10->m256i_i64[1];
                  v86 = v85;
                }
                PopWakeAlarmTimeOverrideAc = v86;
                PopWakeAlarmTimeOverrideDc = v85;
                return 0;
              }
              if ( a1 != 53 && a1 != 54 && a1 != 56 )
              {
                return (unsigned int)-1073741811;
              }
              goto LABEL_316;
            }
            if ( !a5 )
            {
              return (unsigned int)-1073741789;
            }
            v80 = ExAllocatePool2(POOL_FLAG_PAGED, 1uLL, ' meM');
            if ( !v80 )
            {
              return (unsigned int)-1073741670;
            }
            v84 = PopAutoChkCausedReboot;
          }
LABEL_296:
          *v80 = v84;
          *a7 = v80;
          *a8 = 1;
LABEL_208:
          *a9 = 1;
          return 0;
        }
        switch ( a1 )
        {
          case '?':
            if ( !a5 )
            {
              return (unsigned int)-1073741811;
            }
            v97 = (unsigned __int64)&SshpRoutineBlock & -(__int64)SSHSupportQueryIsLibraryEnabled();
            if ( !v97 )
            {
              return (unsigned int)-1073741637;
            }
            v98 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, ' meM');
            if ( !v98 )
            {
              return (unsigned int)-1073741670;
            }
            *v98 = v97;
            *a7 = v98;
            goto LABEL_180;
          case '@':
LABEL_316:
            PagesFromHiberFile = PopDirectedDripsUmPowerInformationInternal(a1, v11, (__int64)v10, a8, a7);
            if ( PagesFromHiberFile < 0 || !*a7 )
            {
              return (unsigned int)PagesFromHiberFile;
            }
            goto LABEL_86;
          case 'A':
            if ( (_DWORD)v11 != 16 )
            {
              return (unsigned int)-1073741811;
            }
            v96 = v10->m256i_i64[1];
            if ( !v96 )
            {
              return (unsigned int)-1073741811;
            }
            PagesFromHiberFile = PopFxClearDeviceConstraints(v96);
            v32 = 0;
            if ( PagesFromHiberFile < 0 )
            {
              return (unsigned int)PagesFromHiberFile;
            }
            return v32;
          case 'B':
            return (unsigned int)-1073741637;
          case 'C':
            *a8 = 0;
            *a7 = 0LL;
            v95 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, ' meM');
            if ( !v95 )
            {
              return (unsigned int)-1073741670;
            }
            *v95 = PopDisableInboxPepGeneratedConstraintsOverride;
            *a7 = v95;
            *a8 = 4;
            return 0;
          case 'D':
            return PopIdleScanInterval == 0 ? 0xC00000BB : 0;
        }
        if ( a1 != 69 )
        {
          if ( a1 != 70 )
          {
            if ( (_DWORD)v11 == 12 )
            {
              v90 = v10->m256i_i8[8];
              PopAcquireRwLockExclusive(&PopSleepReliabilityDiagLock);
              if ( PopSleepReliabilityDetailedDiagEnabled != v90 )
              {
                LOBYTE(v91) = v90;
                PopSleepReliabilityDetailedDiagEnabled = v90;
                PopDiagTraceSleepReliabilityDiagConfigUpdate(v91);
              }
              PopReleaseRwLock(&PopSleepReliabilityDiagLock);
              return 0;
            }
            return (unsigned int)-1073741811;
          }
          if ( (unsigned int)v11 < 0xC )
          {
            return (unsigned int)-1073741789;
          }
          if ( !a5 )
          {
            return (unsigned int)-1073741811;
          }
          v92 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, ' meM');
          v38 = v92;
          if ( !v92 )
          {
            return (unsigned int)-1073741670;
          }
          VmPerfConfig = PpmPerfGetVmPerfConfig(v10->m256i_i32[2], v92);
          goto LABEL_282;
        }
        if ( !a5 )
        {
          return (unsigned int)-1073741811;
        }
        v93 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, ' meM');
        v94 = v93;
        if ( !v93 )
        {
          return (unsigned int)-1073741670;
        }
        PpmPerfGetVmPerfSupport((__int64)v93);
        *a7 = v94;
        *a8 = a6 < 0x14 ? 1 : 20;
LABEL_69:
        *a9 = 1;
        return 0;
      }
      if ( !a5 )
      {
        return (unsigned int)-1073741811;
      }
      v42 = 2304;
      v99 = ExAllocatePool2(POOL_FLAG_PAGED, 0x900uLL, ' meM');
      v34 = v99;
      if ( !v99 )
      {
        return (unsigned int)-1073741670;
      }
      FanNoiseInfo = PpmPerfGetFrequencyBandStats((__int64)v99);
    }
    PagesFromHiberFile = FanNoiseInfo;
    if ( FanNoiseInfo >= 0 )
    {
LABEL_105:
      *a7 = v34;
      goto LABEL_106;
    }
    goto LABEL_82;
  }
  if ( a1 == 49 )
  {
    if ( !a5 )
    {
      return (unsigned int)-1073741789;
    }
    v28 = ExAllocatePool2(POOL_FLAG_PAGED, 1uLL, ' meM');
    if ( !v28 )
    {
      return (unsigned int)-1073741670;
    }
    PowerButtonBugcheckEnabled = PopQueryPowerButtonBugcheckEnabled();
LABEL_68:
    *v28 = PowerButtonBugcheckEnabled;
    *a7 = v28;
    *a8 = 1;
    goto LABEL_69;
  }
  if ( a1 > 29 )
  {
    if ( a1 <= 39 )
    {
      switch ( a1 )
      {
        case 39:
          if ( (_DWORD)v11 != 12 )
          {
            return (unsigned int)-1073741811;
          }
          p_IsMember = &IsMember;
          IsMember = v10->m256i_u8[8];
          v31 = (const _WNF_STATE_NAME *)&WNF_PO_WAKE_ON_VOICE_STATE;
          return (unsigned int)ZwUpdateWnfStateData(v31, p_IsMember, 1u, 0LL, 0LL, 0, 0);
        case 30:
          if ( (unsigned int)v11 < 8 || !a5 )
          {
            return (unsigned int)-1073741789;
          }
          v68 = ExAllocatePool2(POOL_FLAG_PAGED, 3uLL, ' meM');
          if ( !v68 )
          {
            return (unsigned int)-1073741670;
          }
          *v68 = PpmPerfQosSupportedAndConfigured;
          v68[1] = PpmPerfSchedulerDirectedPerfStatesSupported;
          v68[2] = PpmPerfQosGroupPolicyDisable != 0;
          *a7 = v68;
          *a8 = 3;
          break;
        case 31:
        case 32:
          goto LABEL_198;
        case 33:
          return (unsigned int)-1073741637;
        case 34:
        case 35:
          goto LABEL_198;
        case 36:
          if ( (unsigned int)v11 < 0xC )
          {
            return (unsigned int)-1073741789;
          }
          if ( a5 )
          {
            return (unsigned int)-1073741811;
          }
          v66 = v10->m256i_i8[8];
          PopAcquireRwLockExclusive((unsigned __int64 *)&PopEsLock);
          PopEsEnabledOnHost = v66;
          PopReleaseRwLock(&PopEsLock);
          PopEsQueueStateEvaluation(0);
          return 0;
        case 37:
          if ( (unsigned int)v11 < 8 || !a5 )
          {
            return (unsigned int)-1073741789;
          }
          v65 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, ' meM');
          if ( !v65 )
          {
            return (unsigned int)-1073741670;
          }
          *v65 = qword_140C3D104;
          *a7 = v65;
          *a8 = 4;
          break;
        default:
LABEL_198:
          if ( (_DWORD)v11 != 24 )
          {
            return (unsigned int)-1073741811;
          }
          if ( a5 )
          {
            v62 = v10->m256i_u32[2];
            if ( !v62 )
            {
              return (unsigned int)-1073741811;
            }
            v63 = 4LL * v62;
            if ( v63 > 0xFFFFFFFF )
            {
              return (unsigned int)-1073741675;
            }
            v64 = 4 * v62;
            v38 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v63, ' meM');
            if ( !v38 )
            {
              return (unsigned int)-1073741670;
            }
          }
          else
          {
            v38 = v138;
            v64 = 0;
          }
          switch ( a1 )
          {
            case 31:
              if ( !v10->m256i_i32[2] )
              {
LABEL_217:
                PagesFromHiberFile = -1073741811;
LABEL_231:
                if ( !v38 )
                {
                  return (unsigned int)PagesFromHiberFile;
                }
                v35 = 0;
                goto LABEL_92;
              }
              v67 = PopBootStatGet((__int64)v10, (__int64)v38);
              break;
            case 32:
              if ( !v10->m256i_i32[2] )
              {
                goto LABEL_217;
              }
              v67 = PopBootStatSet((__int64)v10, (__int64)v38);
              break;
            case 34:
              if ( !v10->m256i_i32[2] )
              {
                goto LABEL_217;
              }
              v67 = PopBootStatCheckIntegrity((__int64)v10);
              break;
            case 35:
              v67 = PopBootStatRestoreDefaults();
              break;
            default:
              v67 = PopBootStatUnlock();
              break;
          }
          PagesFromHiberFile = v67;
          if ( v67 < 0 )
          {
            goto LABEL_231;
          }
          if ( v38 )
          {
            *a7 = v38;
            *a8 = v64;
            *a9 = 1;
          }
          return 0;
      }
      goto LABEL_208;
    }
    v69 = a1 - 40;
    if ( !v69 )
    {
      if ( (_DWORD)v11 == 16 && !v10->m256i_i32[2] )
      {
        if ( v10->m256i_i8[12] )
        {
          PopDeepSleepSetDisengageReason(7);
        }
        else
        {
          PopDeepSleepClearDisengageReason(7);
        }
        return 0;
      }
      return (unsigned int)-1073741811;
    }
    v70 = v69 - 1;
    if ( v70 )
    {
      v71 = v70 - 1;
      if ( !v71 )
      {
        if ( (unsigned int)v11 < 8 || !a5 )
        {
          return (unsigned int)-1073741789;
        }
        v44 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, ' meM');
        if ( !v44 )
        {
          return (unsigned int)-1073741670;
        }
        *v44 = PopBsdPowerTransitionExtensionAtBoot;
        v45 = xmmword_140C6AF50;
LABEL_114:
        v44[1] = v45;
        *a7 = v44;
        *a8 = 32;
        goto LABEL_115;
      }
      v72 = v71 - 1;
      if ( v72 )
      {
        v73 = v72 - 1;
        if ( v73 )
        {
          v74 = v73 - 1;
          if ( !v74 )
          {
            PagesFromHiberFile = 0;
LABEL_261:
            if ( (_DWORD)v11 != 12 )
            {
              return (unsigned int)-1073741811;
            }
            if ( v10->m256i_i8[8] )
            {
              PoUserShutdownInitiated();
            }
            else
            {
              PoUserShutdownCancelled();
            }
            return (unsigned int)PagesFromHiberFile;
          }
          v75 = v74 - 1;
          if ( !v75 )
          {
            if ( (_DWORD)v11 != 32 || a5 )
            {
              return (unsigned int)-1073741811;
            }
            PopPowerRequestNotifyUserSessionAttributed(
              v10->m256i_i32[6],
              (PVOID)v10->m256i_i64[1],
              (void *)v10->m256i_i64[2]);
            return 0;
          }
          v76 = v75 - 1;
          if ( v76 )
          {
            if ( v76 != 1 )
            {
              return (unsigned int)-1073741811;
            }
            if ( (unsigned int)v11 < 0x10 )
            {
              return (unsigned int)-1073741789;
            }
            if ( a5 )
            {
              return (unsigned int)-1073741811;
            }
            if ( !v10->m256i_i32[1] )
            {
              return (unsigned int)PpmInternalPlatformIdleVeto(v10->m256i_u32[2], v10->m256i_i8[12]);
            }
          }
          else
          {
            if ( (unsigned int)v11 < 0x14 )
            {
              return (unsigned int)-1073741789;
            }
            if ( a5 )
            {
              return (unsigned int)-1073741811;
            }
            if ( !v10->m256i_i32[1] )
            {
              return (unsigned int)PpmInternalProcessorIdleVeto(v10->m256i_u32[2], v10->m256i_u32[3], v10->m256i_i8[16]);
            }
          }
          return (unsigned int)-1073741735;
        }
        if ( (unsigned int)v11 < 0x90 )
        {
          return (unsigned int)-1073741789;
        }
        if ( a5 )
        {
          return (unsigned int)-1073741811;
        }
        PagesFromHiberFile = RtlCheckTokenMembership(0LL, PopTimeBrokerServiceSid, &IsMember);
        if ( PagesFromHiberFile < 0 )
        {
          return (unsigned int)PagesFromHiberFile;
        }
        if ( !IsMember )
        {
          return (unsigned int)-1073741790;
        }
        if ( !PopPlatformAoAc )
        {
          return (unsigned int)-1073741637;
        }
        PagesFromHiberFile = RtlStringCbLengthW(&v10->m256i_u16[4], 0x80uLL, &pcbLength);
        if ( PagesFromHiberFile < 0 )
        {
          return (unsigned int)PagesFromHiberFile;
        }
        v77 = v10[4].m256i_i64[1];
        if ( pcbLength )
        {
          if ( !v77 )
          {
            return (unsigned int)-1073741811;
          }
        }
        else if ( v77 )
        {
          return (unsigned int)-1073741811;
        }
        PopAcquirePolicyLock();
        PopTimeBrokerExpirationReason = 0;
        PagesFromHiberFile = RtlStringCbCopyW(&PopTimeBrokerExpirationReason, 0x80uLL, &v10->m256i_u16[4]);
        PopTimeBrokerExpirationDueTime = v10[4].m256i_i64[1];
        goto LABEL_125;
      }
      if ( (((_DWORD)v11 - 8) & 0xFFFFFFFB) != 0 )
      {
        return (unsigned int)-1073741811;
      }
      if ( !a5 )
      {
        return (unsigned int)-1073741789;
      }
      v38 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, ' meM');
      if ( !v38 )
      {
        return (unsigned int)-1073741670;
      }
      v78 = (_PROCESSOR_NUMBER *)&v10->m256i_u64[1];
      if ( (_DWORD)v11 != 12 )
      {
        v78 = 0LL;
      }
      VmPerfConfig = PpmPerfGetBrandedFrequency(v78, v38);
LABEL_282:
      PagesFromHiberFile = VmPerfConfig;
      if ( VmPerfConfig >= 0 )
      {
        *a7 = v38;
LABEL_85:
        *a8 = 8;
        goto LABEL_86;
      }
      goto LABEL_91;
    }
    if ( (_DWORD)v11 != 16 )
    {
      return (unsigned int)-1073741811;
    }
    if ( !a5 )
    {
      return (unsigned int)-1073741789;
    }
    v80 = ExAllocatePool2(POOL_FLAG_PAGED, 1uLL, ' meM');
    if ( !v80 )
    {
      return (unsigned int)-1073741670;
    }
    v81 = v10->m256i_i64[1];
    if ( !v81
      || (v82 = *(_QWORD *)(*(_QWORD *)(v81 + 312) + 40LL)) == 0
      || (v83 = *(_QWORD *)(v82 + 80)) == 0
      || (v56 = *(_QWORD *)(v83 + 64) == 0LL, v84 = 1, v56) )
    {
      v84 = 0;
    }
    goto LABEL_296;
  }
  if ( a1 == 29 )
  {
    if ( (unsigned int)v11 < 8 || !a5 )
    {
      return (unsigned int)-1073741789;
    }
    v61 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, ' meM');
    if ( !v61 )
    {
      return (unsigned int)-1073741670;
    }
    *v61 = PopFirmwareResetReason;
    v61[1] = xmmword_140C6AF98;
    v61[2] = xmmword_140C6AFA8;
    *a7 = v61;
    *a8 = 48;
    goto LABEL_115;
  }
  if ( a1 <= 19 )
  {
    if ( a1 != 19 )
    {
      if ( a1 <= 5 )
      {
        if ( a1 == 5 )
        {
          if ( (unsigned int)v11 < 0xC )
          {
            return (unsigned int)-1073741789;
          }
          if ( a5 )
          {
            return (unsigned int)-1073741811;
          }
          PoLatencySensitivityHint(v10->m256i_i32[2]);
          return 0;
        }
        if ( a1 )
        {
          v25 = a1 - 1;
          if ( v25 )
          {
            v26 = v25 - 1;
            if ( v26 )
            {
              v27 = v26 - 1;
              if ( v27 )
              {
                if ( v27 != 1 )
                {
                  return (unsigned int)-1073741811;
                }
                if ( (unsigned int)v11 < 8 || !a5 )
                {
                  return (unsigned int)-1073741789;
                }
                v28 = ExAllocatePool2(POOL_FLAG_PAGED, 1uLL, ' meM');
                if ( !v28 )
                {
                  return (unsigned int)-1073741670;
                }
                if ( !PopPlatformAoAc || (v56 = RtlIsMultiSessionSku() == 0, PowerButtonBugcheckEnabled = 1, v56) )
                {
                  PowerButtonBugcheckEnabled = 0;
                }
                goto LABEL_68;
              }
              if ( (unsigned int)v11 < 0x10 )
              {
                return (unsigned int)-1073741789;
              }
              if ( a5 || (PopSimulate & 1) == 0 )
              {
                return (unsigned int)-1073741811;
              }
              PopUpdateSmartUserPresencePredictions(v10->m256i_u64[1], 0);
              return 0;
            }
            PopVideoInitialized = 1;
            p_IsMember = (BOOLEAN *)&PopVideoInitialized;
            v31 = &WNF_PO_VIDEO_INITIALIALIZED;
            return (unsigned int)ZwUpdateWnfStateData(v31, p_IsMember, 1u, 0LL, 0LL, 0, 0);
          }
          if ( !a5 )
          {
            return (unsigned int)-1073741789;
          }
          v33 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, ' meM');
          v34 = v33;
          if ( !v33 )
          {
            return (unsigned int)-1073741670;
          }
          PagesFromHiberFile = PopS0LowPowerIdleInfo((__int64)v33);
          if ( PagesFromHiberFile < 0 )
          {
            goto LABEL_82;
          }
          *a7 = v34;
          goto LABEL_85;
        }
        if ( (unsigned int)v11 < 0x20 || !a5 )
        {
          return (unsigned int)-1073741789;
        }
        v37 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, ' meM');
        v38 = v37;
        if ( !v37 )
        {
          return (unsigned int)-1073741670;
        }
        PagesFromHiberFile = PopFxPlatformRegisterInterface((__int64)v10, v37);
        if ( PagesFromHiberFile >= 0 )
        {
          *a7 = v38;
          *a8 = 16;
          goto LABEL_86;
        }
        goto LABEL_91;
      }
      v39 = a1 - 6;
      if ( !v39 )
      {
        if ( (unsigned int)v11 < 0xC )
        {
          return (unsigned int)-1073741789;
        }
        if ( a5 )
        {
          return (unsigned int)-1073741811;
        }
        return (unsigned int)PopNetUpdateStandbyRequest(v10->m256i_i8[8]);
      }
      v40 = v39 - 1;
      if ( v40 )
      {
        v41 = v40 - 1;
        if ( v41 )
        {
          if ( v41 != 10 )
          {
            return (unsigned int)-1073741811;
          }
          if ( PopPlatformAoAc )
          {
            if ( !a5 )
            {
              return (unsigned int)-1073741789;
            }
            v42 = 1000;
            v43 = ExAllocatePool2(POOL_FLAG_PAGED, 0x3E8uLL, ' meM');
            v34 = v43;
            if ( !v43 )
            {
              return (unsigned int)-1073741670;
            }
            PagesFromHiberFile = PopQueryBootSessionStandbyActivationInfo((__int64)v43);
            if ( PagesFromHiberFile < 0 )
            {
              return (unsigned int)PagesFromHiberFile;
            }
            goto LABEL_105;
          }
          return (unsigned int)-1073741637;
        }
        if ( (unsigned int)v11 < 8 )
        {
          return (unsigned int)-1073741789;
        }
        if ( a5 )
        {
          return (unsigned int)-1073741811;
        }
        return (unsigned int)PopUpdateBackgroundCoolingStatus(v10->m256i_i8[8]);
      }
      if ( (unsigned int)v11 < 8 || !a5 )
      {
        return (unsigned int)-1073741789;
      }
      v44 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, ' meM');
      if ( !v44 )
      {
        return (unsigned int)-1073741670;
      }
      *v44 = PopBsdPowerTransitionAtBoot;
      v45 = xmmword_140C6AF70;
      goto LABEL_114;
    }
    if ( (_DWORD)v11 != 20 || a5 )
    {
      return (unsigned int)-1073741811;
    }
    TtmNotifySessionPowerStateChange(v10->m256i_i32[2], v10->m256i_i8[12]);
    v46 = v10->m256i_u8[12];
    PopAcquirePolicyLock();
    if ( v10->m256i_i8[13] )
    {
      PopSetDisplayStatus((_BYTE)v46 != 0);
      PopUpdateConsoleDisplayState((_BYTE)v46 != 0);
      if ( (_BYTE)v46 )
      {
        PopPowerAggregatorNotifyDisplayPoweredOn();
      }
    }
    PopDiagTraceSessionDisplayStateChange(
      v10->m256i_i8[12] == 0,
      v10->m256i_i32[2],
      v10->m256i_u8[13],
      v10->m256i_i32[4]);
    PagesFromHiberFile = 0;
LABEL_125:
    PopReleasePolicyLock();
    return (unsigned int)PagesFromHiberFile;
  }
  v47 = a1 - 20;
  if ( !v47 )
  {
    if ( (_DWORD)v11 != 20 || a5 )
    {
      return (unsigned int)-1073741811;
    }
    TtmNotifySessionTerminalInput(v10->m256i_i32[2], v10->m256i_i32[3], v10->m256i_i8[16]);
    return 0;
  }
  v48 = v47 - 1;
  if ( !v48 )
  {
    if ( (unsigned int)v11 < 0x60 || !v10->m256i_i64[1] && !a5 )
    {
      return (unsigned int)-1073741789;
    }
    if ( v10->m256i_i32[6] == 412 )
    {
      if ( v10[2].m256i_i8[24] || !v10->m256i_i32[4] )
      {
        PopBsdPowerWatchdogArmed = 0;
      }
      else
      {
        PopBsdLastPowerWatchdogStage = v10[1].m256i_i32[0];
        PopBsdPowerWatchdogArmed = 1;
      }
    }
    v59 = 0LL;
    if ( a5 )
    {
      v59 = ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, ' meM');
      if ( !v59 )
      {
        return (unsigned int)-1073741670;
      }
    }
    v60 = PopSetWatchdog((char *)v10->m256i_i64[1], &v10->m256i_u32[4], v10[2].m256i_i8[24]);
    if ( !a5 )
    {
      return 0;
    }
    *v59 = v60;
    *a7 = v59;
LABEL_180:
    *a8 = 8;
    goto LABEL_115;
  }
  v49 = v48 - 1;
  if ( !v49 )
  {
    if ( (unsigned int)v11 < 8 || !a5 )
    {
      return (unsigned int)-1073741789;
    }
    v58 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, ' meM');
    if ( !v58 )
    {
      return (unsigned int)-1073741670;
    }
    *v58 = PopBsdPhysicalPowerButtonInfoAtBoot;
    v58[1] = xmmword_140C6AF10;
    v58[2] = xmmword_140C6AF20;
    v58[3] = xmmword_140C6AF30;
    *a7 = v58;
    *a8 = 64;
    goto LABEL_115;
  }
  v50 = v49 - 1;
  if ( !v50 )
  {
    if ( (_DWORD)v11 != 12 )
    {
      return (unsigned int)-1073741811;
    }
    PopUpdateExternalDisplayState(v10->m256i_i8[8]);
    return 0;
  }
  v51 = v50 - 1;
  if ( !v51 )
  {
    if ( (unsigned int)v11 < 0x28 )
    {
      return (unsigned int)-1073741789;
    }
    if ( a5 )
    {
      return (unsigned int)-1073741811;
    }
    v57 = v10->m256i_i32[3];
    if ( PopVideoHighPrecisionBrightnessEnabled )
    {
      if ( v57 == -1 )
      {
        return (unsigned int)-1073741637;
      }
    }
    else if ( v57 != -1 )
    {
      PopVideoHighPrecisionBrightnessEnabled = 1;
      ZwUpdateWnfStateData(
        &WNF_PO_BASIC_BRIGHTNESS_ENGINE_DISABLED,
        &PopVideoHighPrecisionBrightnessEnabled,
        1u,
        0LL,
        0LL,
        0,
        0);
      PopDiagTraceEventNoPayload(&POP_ETW_EVENT_BASIC_BRIGHTNESS_ENGINE_OFF);
    }
    v139[0] = v10->m256i_i32[2];
    v139[1] = v10->m256i_i32[3];
    v139[2] = v10->m256i_i32[4];
    v139[3] = v10->m256i_i32[5];
    v139[4] = v10->m256i_i32[6];
    v139[5] = v10->m256i_i32[7];
    v139[6] = v10[1].m256i_i32[0];
    v139[7] = v10[1].m256i_i32[1];
    PopBroadcastSessionInfo(4, 32, (__int64)v139);
    return 0;
  }
  v52 = v51 - 1;
  if ( !v52 )
  {
    goto LABEL_36;
  }
  v53 = v52 - 1;
  if ( v53 )
  {
    v54 = v53 - 1;
    if ( v54 )
    {
      if ( v54 != 1 || (_DWORD)v11 != 12 )
      {
        return (unsigned int)-1073741811;
      }
      LODWORD(v131) = v10->m256i_i32[2];
      PopSetPowerSettingValueAcDc(&GUID_ADAPTIVE_INPUT_CONTROLLER_STATE, 4u, &v131);
    }
    else
    {
      if ( (unsigned int)v11 < 0x10 )
      {
        return (unsigned int)-1073741789;
      }
      if ( a5 )
      {
        return (unsigned int)-1073741811;
      }
      PopTransitionCheckpoint(v10->m256i_i32[2], v10->m256i_i32[3]);
    }
    return 0;
  }
  if ( (unsigned int)v11 < 0xC )
  {
    return (unsigned int)-1073741789;
  }
  if ( a5 )
  {
    return (unsigned int)-1073741811;
  }
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  v55 = PpmPerfQosDisableRefcount;
  if ( v10->m256i_i8[8] )
  {
    if ( PpmPerfQosDisableRefcount == -1 )
    {
      PagesFromHiberFile = -1073741675;
    }
    else
    {
      v55 = PpmPerfQosDisableRefcount + 1;
      PagesFromHiberFile = 0;
      ++PpmPerfQosDisableRefcount;
    }
    v56 = v55 == 1;
  }
  else
  {
    if ( PpmPerfQosDisableRefcount )
    {
      PagesFromHiberFile = 0;
      v55 = --PpmPerfQosDisableRefcount;
    }
    else
    {
      PagesFromHiberFile = -1073741637;
    }
    v56 = v55 == 0;
  }
  if ( v56 )
  {
    PpmPerfUpdateDomainPolicy(0);
  }
  else
  {
    PpmReleaseLock(&PpmPerfPolicyLock);
  }
  return (unsigned int)PagesFromHiberFile;
}
