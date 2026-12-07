/*
 * XREFs of NtSetSystemInformation
 * Callers:
 *     WmipRegisterFirmwareProviders
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     BgkSetBootGraphicsInformation
 *     CmReconcileAndValidateAllHives
 *     CmSetRegistryQuotaInformation
 *     CmUpdateFeatureConfiguration
 *     CmUpdateFeatureUsageSubscription
 *     DbgkRegisterErrorPort
 *     EtwSetPerformanceTraceInformation
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquireTimeRefreshLock
 *     ExAllocatePool2
 *     ExCpuSetResourceManagerAccessCheck
 *     ExfTryToWakePushLock
 *     ExHandleSPCall2
 *     ExpCovResetInformation
 *     ExpInitializeSessionDriver
 *     ExPoolSetLimit
 *     ExpQueryElamCertInfo
 *     ExpRegisterFirmwareTableInformationHandler
 *     ExpSetBootLoaderMetadata
 *     ExpSetProcessorMicrocodeUpdateInformation
 *     ExpSetSoftRebootFlags
 *     ExpSetTimeZoneInformation
 *     ExpUpdateComPlusPackage
 *     ExpUpdateTimerConfiguration
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseResourceLite
 *     ExSetLeapSecondEnabled
 *     HvlQuerySetBootPagesInfo
 *     IoConfigureCrashDump
 *     IoProvisionCrashDumpKey
 *     KdUpdateTimeSlipEvent
 *     KeAbPostRelease
 *     KeInitializeEntropySystem
 *     KeIntSteerAssignCpuSetForGsiv
 *     KeLeaveCriticalRegion
 *     KeModifySystemAllowedCpuSets
 *     KeProcessorProfileControlArea
 *     KeQueryActiveProcessorCountEx
 *     KeSetActualBasePriorityThread
 *     KeSetTagCpuSets
 *     KeSynchronizeWithDynamicProcessors
 *     KeUpdateDpcWatchdogConfiguration
 *     memcmp
 *     memmove
 *     MiCombineIdenticalPages
 *     MiGetThreadPartition
 *     MmAddVerifierThunks
 *     MmAdjustWorkingSetSizeEx
 *     MmCreateMirror
 *     MmGetSessionIdEx
 *     MmIssueMemoryListCommand
 *     MmLoadSystemImage
 *     MmLoadSystemImageEx
 *     MmScrubMemory
 *     MmUnloadSystemImage
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ObSetRefTraceInformation
 *     PfSetSuperfetchInformation
 *     PfSnSetPrefetcherInformation
 *     PnpIommuBlockUnblockDevice
 *     PsChangeQuantumTable
 *     PsInvokeWin32Callout
 *     PsIsCurrentThreadInServerSilo
 *     PsLookupProcessThreadByCid
 *     PsSetCpuQuotaInformation
 *     PsSetExeModerationState
 *     RtlCheckTokenMembership
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeader
 *     SeSinglePrivilegeCheck
 *     SmSetStoreInformation
 *     VfAddVerifierEntry
 *     VfFaultsSetParameters
 *     VfFreeCapturedUnicodeString
 *     VfProbeAndCaptureUnicodeString
 *     VfProbeAndCaptureUnicodeStringBuffer
 *     VfPtGenerateTraceInformation
 *     VfRemoveVerifierEntry
 *     VfSetVerifierInformation
 *     VfSetVerifierInformationEx
 *     VfVolatileApplyDifVerification
 *     VfVolatileClearDifRuleClass
 *     VfVolatileRemoveDifVerification
 *     VfVolatileSetDifRuleClass
 *     VslProvisionDumpEncryption
 *     VslRelaxQuotas
 *     WheaCrashDumpInitializationComplete
 *     ZwLoadDriver
 *     ZwSetSystemInformation
 *     ZwUnloadDriver
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS NtSetSystemInformation(
        SYSTEM_INFORMATION_CLASS SystemInformationClass,
        PVOID SystemInformation,
        ULONG SystemInformationLength)
{
  size_t v3; // r15
  unsigned __int64 v4; // r14
  SYSTEM_INFORMATION_CLASS v5; // ebx
  void *v6; // rsi
  unsigned int v7; // r13d
  unsigned int v8; // r9d
  KPROCESSOR_MODE PreviousMode; // r12
  __int64 v10; // rax
  int updated; // edi
  char v12; // cl
  unsigned __int64 v13; // r9
  NTSTATUS result; // eax
  __int32 v15; // ebx
  __int32 v16; // ebx
  __int32 v17; // ebx
  int v18; // ebx
  void *v20; // rbx
  unsigned __int16 *ThreadPartition; // rax
  __int32 v22; // ebx
  __int32 v23; // ebx
  __int32 v24; // ebx
  int v25; // ebx
  __int64 v26; // rcx
  int v27; // eax
  PVOID v28; // rbx
  PIMAGE_NT_HEADERS v29; // rax
  char *v30; // rdx
  PIMAGE_NT_HEADERS v31; // rax
  __int32 v32; // ebx
  __int64 v33; // r8
  unsigned int v34; // r15d
  int v35; // r9d
  char *v36; // rdx
  __int32 v37; // ebx
  __int32 v38; // ebx
  struct _KTHREAD *CurrentThread; // rax
  int v40; // ecx
  int v41; // ecx
  __int32 v42; // ebx
  ULONG v43; // r15d
  unsigned __int64 v44; // rbx
  ULONG ActiveProcessorCount; // eax
  __int64 *v46; // rdx
  __int64 v47; // r8
  __int64 v48; // rcx
  __int64 v49; // rcx
  void *v50; // rcx
  __int32 v51; // ebx
  int v52; // eax
  int v53; // ebx
  __int64 v54; // rcx
  __int64 v55; // rax
  int v56; // ebx
  _KPROCESS *v57; // rcx
  __int16 v58; // ax
  __int32 v59; // ebx
  __int32 v60; // ebx
  __int32 v61; // ebx
  int v62; // ebx
  int v63; // ebx
  NTSTATUS v64; // ebx
  UNICODE_STRING *v65; // rcx
  __int32 v66; // ebx
  __int32 v67; // ebx
  int v68; // ebx
  __int64 v69; // rcx
  __int32 v70; // ebx
  __m128i v71; // xmm1
  unsigned __int16 v72; // bx
  char *v73; // rcx
  PVOID Pool2; // rax
  PVOID v75; // r14
  __int32 v76; // ebx
  __int32 v77; // ebx
  __int32 v78; // ebx
  int v79; // ebx
  __int64 v80; // rdx
  __int64 v81; // r8
  __int64 v82; // r9
  int v83; // r15d
  char v84; // bl
  __int32 v85; // ebx
  __int32 v86; // ebx
  _KPROCESS *Process; // rbx
  ULONG v88; // r15d
  __int64 v89; // rbx
  ULONG v90; // edx
  __int64 v91; // rcx
  __int32 v92; // ebx
  __int32 v93; // ebx
  __int32 v94; // ebx
  __int32 v95; // ebx
  char v96; // [rsp+40h] [rbp-588h] BYREF
  BOOLEAN IsMember[9]; // [rsp+41h] [rbp-587h] BYREF
  char v98[22]; // [rsp+4Ah] [rbp-57Eh] BYREF
  ULONG Size[2]; // [rsp+60h] [rbp-568h] BYREF
  void *Buf1[2]; // [rsp+68h] [rbp-560h] BYREF
  PVOID BaseOfImage; // [rsp+80h] [rbp-548h] BYREF
  LUID PrivilegeValue; // [rsp+88h] [rbp-540h]
  int v104; // [rsp+90h] [rbp-538h]
  unsigned __int64 QpcFrequency; // [rsp+98h] [rbp-530h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+A0h] [rbp-528h] BYREF
  int v107; // [rsp+A8h] [rbp-520h]
  PVOID Object; // [rsp+B0h] [rbp-518h] BYREF
  __int64 v109; // [rsp+B8h] [rbp-510h] BYREF
  __int64 v110; // [rsp+C0h] [rbp-508h] BYREF
  UNICODE_STRING DriverServiceName; // [rsp+C8h] [rbp-500h] BYREF
  __int128 v112; // [rsp+D8h] [rbp-4F0h]
  int v113; // [rsp+E8h] [rbp-4E0h]
  void *v114; // [rsp+148h] [rbp-480h]
  __int64 v115; // [rsp+1C0h] [rbp-408h]
  int v116; // [rsp+1ECh] [rbp-3DCh]
  UNICODE_STRING v117; // [rsp+1F8h] [rbp-3D0h] BYREF
  void *Src[2]; // [rsp+208h] [rbp-3C0h]
  HANDLE v119; // [rsp+220h] [rbp-3A8h]
  __int64 v120; // [rsp+228h] [rbp-3A0h]
  UNICODE_STRING v121; // [rsp+248h] [rbp-380h] BYREF
  __int128 v122; // [rsp+258h] [rbp-370h] BYREF
  __int128 v123; // [rsp+268h] [rbp-360h]
  char v124[256]; // [rsp+280h] [rbp-348h] BYREF
  _BYTE v125[256]; // [rsp+380h] [rbp-248h] BYREF
  _BYTE v126[256]; // [rsp+480h] [rbp-148h] BYREF

  v3 = SystemInformationLength;
  v4 = (unsigned __int64)SystemInformation;
  v5 = SystemInformationClass;
  v117 = 0LL;
  v6 = 0LL;
  v96 = 0;
  *(_OWORD *)Buf1 = 0LL;
  BaseOfImage = 0LL;
  v7 = 1;
  v8 = 1;
  v109 = 0LL;
  v110 = 0LL;
  BugCheckParameter2 = 0LL;
  Object = 0LL;
  QpcFrequency = 0LL;
  v121 = 0LL;
  v122 = 0LL;
  v123 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( SystemInformationClass == SystemErrorPortInformation )
    {
      v10 = 1LL;
    }
    else if ( SystemInformationClass != SystemSoftRebootInformation || (v10 = 0LL, SystemInformationLength != 1) )
    {
      v10 = 3LL;
    }
    if ( SystemInformationLength )
    {
      if ( (v10 & (unsigned __int64)SystemInformation) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      *(_QWORD *)&SystemInformationClass = (char *)SystemInformation + SystemInformationLength;
      if ( *(_QWORD *)&SystemInformationClass > 0x7FFFFFFF0000uLL
        || *(_QWORD *)&SystemInformationClass < (unsigned __int64)SystemInformation )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
  }
  updated = 0;
  if ( v5 > SystemRegistryAppendString )
  {
    if ( v5 <= SystemActivityModerationExeState )
    {
      if ( v5 == SystemActivityModerationExeState )
      {
        if ( SystemInformationLength != 24 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        v121 = *(UNICODE_STRING *)SystemInformation;
        *(_QWORD *)&v122 = *((_QWORD *)SystemInformation + 2);
        result = VfProbeAndCaptureUnicodeStringBuffer(&v121.Length, 1);
        if ( result < 0 )
        {
          return result;
        }
        updated = PsSetExeModerationState((__int64)&v121, v122, DWORD1(v122));
        v65 = &v121;
        goto LABEL_450;
      }
      if ( v5 <= SystemBootMetadataInformation )
      {
        if ( v5 == SystemBootMetadataInformation )
        {
          if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          return ExpSetBootLoaderMetadata((void *)v4, (unsigned int)v3);
        }
        if ( v5 > SystemCombinePhysicalMemoryInformation )
        {
          v37 = v5 - 131;
          if ( v37 )
          {
            v38 = v37 - 1;
            if ( v38 )
            {
              v70 = v38 - 2;
              if ( v70 )
              {
                if ( v70 == 8 )
                {
                  *(_OWORD *)Src = 0LL;
                  if ( SystemInformationLength != 48 )
                  {
                    return STATUS_INFO_LENGTH_MISMATCH;
                  }
                  if ( !SeSinglePrivilegeCheck(SeShutdownPrivilege, PreviousMode) )
                  {
                    return STATUS_PRIVILEGE_NOT_HELD;
                  }
                  if ( CriticalProcessExceptionData )
                  {
                    return 0;
                  }
                  v121 = *(UNICODE_STRING *)v4;
                  v71 = *(__m128i *)(v4 + 16);
                  v123 = *(_OWORD *)(v4 + 32);
                  *(__m128i *)Src = v71;
                  v122 = 0LL;
                  v72 = _mm_cvtsi128_si32(v71);
                  if ( v72 && (v72 & 1) == 0 )
                  {
                    if ( ((__int64)Src[1] & 1) != 0 )
                    {
                      ExRaiseDatatypeMisalignment();
                    }
                    v73 = (char *)Src[1] + v72;
                    if ( (unsigned __int64)v73 > 0x7FFFFFFF0000LL || v73 < Src[1] )
                    {
                      MEMORY[0x7FFFFFFF0000] = 0;
                    }
                    Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v72, 'PSXE');
                    v75 = Pool2;
                    if ( Pool2 )
                    {
                      memmove(Pool2, Src[1], v72);
                      *((_QWORD *)&v122 + 1) = v75;
                      LOWORD(v122) = v72;
                      WORD1(v122) = v72;
                    }
                  }
                  *(UNICODE_STRING *)&CriticalProcessExceptionData = v121;
                  xmmword_140C31BB0 = v122;
                  xmmword_140C31BC0 = v123;
                  return 0;
                }
                return STATUS_INVALID_INFO_CLASS;
              }
              if ( SystemInformationLength != 32 )
              {
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              return ExHandleSPCall2(*(__int64 *)&SystemInformationClass, (unsigned __int64)SystemInformation);
            }
            else
            {
              if ( SystemInformationLength != 4 )
              {
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              *(_QWORD *)&DriverServiceName.Length = 7733364LL;
              DriverServiceName.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\condrv";
              if ( *(_BYTE *)SystemInformation & 1 )
              {
                CurrentThread = KeGetCurrentThread();
                --CurrentThread->KernelApcDisable;
                ExAcquirePushLockExclusiveEx(&ExpConDrvLoadLock, 0);
                updated = ZwLoadDriver(&DriverServiceName);
                if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpConDrvLoadLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                {
                  ExfTryToWakePushLock((volatile signed __int64 *)&ExpConDrvLoadLock);
                }
                KeAbPostRelease((ULONG_PTR)&ExpConDrvLoadLock);
                goto LABEL_31;
              }
              if ( !SeSinglePrivilegeCheck(SeLoadDriverPrivilege, PreviousMode) )
              {
                return STATUS_PRIVILEGE_NOT_HELD;
              }
              return ZwUnloadDriver(&DriverServiceName);
            }
          }
          else
          {
            if ( PreviousMode )
            {
              return STATUS_ACCESS_DENIED;
            }
            if ( SystemInformationLength != 24 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            return KeInitializeEntropySystem(
                     *(_QWORD *)SystemInformation,
                     *((void (__fastcall **)(__int64, __int64, __int64))SystemInformation + 1),
                     *((_QWORD *)SystemInformation + 2));
          }
        }
        else
        {
          if ( v5 == SystemCombinePhysicalMemoryInformation )
          {
            if ( ((SystemInformationLength - 16) & 0xFFFFFFE7) == 0 && SystemInformationLength != 40 )
            {
              if ( SeSinglePrivilegeCheck(SeProfileSingleProcessPrivilege, PreviousMode) )
              {
                memmove(&v121, (const void *)v4, v3);
                if ( (_DWORD)v3 == 32 )
                {
                  v6 = (void *)*((_QWORD *)&v122 + 1);
                }
                ThreadPartition = (unsigned __int16 *)MiGetThreadPartition((__int64)KeGetCurrentThread());
                updated = MiCombineIdenticalPages(
                            ThreadPartition,
                            *(void **)&v121.Length,
                            v122,
                            v6,
                            KeGetCurrentThread()->PreviousMode,
                            &v110);
                PrivilegeValue.LowPart = updated;
                *(_QWORD *)(v4 + 8) = v110;
                return updated;
              }
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v42 = v5 - 111;
          if ( !v42 )
          {
            if ( SystemInformationLength != 4 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( !SeSinglePrivilegeCheck(SeProfileSingleProcessPrivilege, PreviousMode) )
            {
              return STATUS_ACCESS_DENIED;
            }
            *(_DWORD *)(MmWriteableSharedUserData + 584) = *(_DWORD *)v4;
            return 0;
          }
          v66 = v42 - 2;
          if ( v66 )
          {
            v67 = v66 - 13;
            if ( v67 )
            {
              v68 = v67 - 1;
              if ( !v68 )
              {
                if ( SystemInformationLength == 16 )
                {
                  if ( SeSinglePrivilegeCheck(SeProfileSingleProcessPrivilege, PreviousMode) )
                  {
                    v114 = *(void **)v4;
                    updated = MmScrubMemory(v69, v114, &v109);
                    PrivilegeValue.LowPart = updated;
                    *(_QWORD *)(v4 + 8) = v109;
                    return updated;
                  }
                  return STATUS_PRIVILEGE_NOT_HELD;
                }
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              if ( v68 != 2 )
              {
                return STATUS_INVALID_INFO_CLASS;
              }
              return KeProcessorProfileControlArea((__int64)SystemInformation, SystemInformationLength, PreviousMode);
            }
            else
            {
              if ( PreviousMode )
              {
                return STATUS_PRIVILEGE_NOT_HELD;
              }
              if ( SystemInformationLength != 32 )
              {
                return STATUS_INFO_LENGTH_MISMATCH;
              }
              return BgkSetBootGraphicsInformation(*(__int64 *)&SystemInformationClass, (__int64)SystemInformation);
            }
          }
          else
          {
            return PsSetCpuQuotaInformation((unsigned __int64)SystemInformation, SystemInformationLength, PreviousMode);
          }
        }
      }
      if ( v5 > SystemCodeIntegrityPolicyInformation )
      {
        v32 = v5 - 168;
        if ( v32 )
        {
          v85 = v32 - 2;
          if ( !v85 )
          {
            v112 = 0LL;
            if ( SystemInformationLength != 16 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( !SeSinglePrivilegeCheck(SeIncreaseBasePriorityPrivilege, PreviousMode) )
            {
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            return KeIntSteerAssignCpuSetForGsiv(*(_OWORD *)v4, WORD2(*(_QWORD *)v4), *(_QWORD *)(v4 + 8));
          }
          v86 = v85 - 6;
          if ( !v86 )
          {
            if ( SystemInformationLength < 8 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            v88 = SystemInformationLength - 8;
            if ( (((_BYTE)SystemInformationLength - 8) & 7) != 0 || v88 > 0x100 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            v89 = *(_QWORD *)SystemInformation;
            v120 = *(_QWORD *)SystemInformation;
            memmove(v124, (char *)SystemInformation + 8, v88);
            updated = ExCpuSetResourceManagerAccessCheck(PreviousMode);
            if ( updated < 0 )
            {
              return updated;
            }
            return KeSetTagCpuSets(v88 >> 3, v124, v89);
          }
          if ( v86 != 1 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          if ( SystemInformationLength != 8 )
          {
            if ( SystemInformationLength )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            updated = 0;
            Process = KeGetCurrentThread()->ApcState.Process;
            Size[0] = MmGetSessionIdEx((__int64)Process);
            if ( Size[0] == -1 )
            {
              return updated;
            }
            return PsInvokeWin32Callout(32, (__int64)Process, 1, Size);
          }
          if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          v119 = *(HANDLE *)v4;
          *(_QWORD *)Size = 0LL;
          updated = ObReferenceObjectByHandle(
                      v119,
                      0x1000u,
                      (POBJECT_TYPE)PsProcessType,
                      PreviousMode,
                      (PVOID *)Size,
                      0LL);
          if ( updated < 0 )
          {
            return updated;
          }
          v20 = *(void **)Size;
          Size[0] = MmGetSessionIdEx(*(__int64 *)Size);
          if ( Size[0] != -1 )
          {
            updated = PsInvokeWin32Callout(32, (__int64)v20, 1, Size);
          }
          goto LABEL_58;
        }
        if ( (SystemInformationLength & 7) != 0 || SystemInformationLength > 0x100 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        memmove(v125, SystemInformation, SystemInformationLength);
        result = ExCpuSetResourceManagerAccessCheck(PreviousMode);
        if ( result < 0 )
        {
          return result;
        }
        v34 = (unsigned int)v3 >> 3;
        v35 = 0;
        v36 = v125;
        return KeModifySystemAllowedCpuSets(v34, v36, v33, v35);
      }
      if ( v5 != SystemCodeIntegrityPolicyInformation )
      {
        v76 = v5 - 151;
        if ( !v76 )
        {
          PrivilegeValue = (LUID)19LL;
          if ( !SeSinglePrivilegeCheck((LUID)19LL, PreviousMode) )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          v83 = v3 - 1;
          if ( v83 )
          {
            if ( v83 != 3 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            v7 = *(_DWORD *)v4;
            v116 = *(_DWORD *)v4;
          }
          else
          {
            v84 = *(_BYTE *)v4;
            if ( *(_BYTE *)v4 && !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
            {
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            if ( !v84 )
            {
              v7 = 5;
            }
          }
          return ExpSetSoftRebootFlags(v7, v80, v81, v82);
        }
        v77 = v76 - 1;
        if ( !v77 )
        {
          if ( SystemInformationLength != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( PreviousMode )
          {
            return ExpQueryElamCertInfo(*(void **)SystemInformation);
          }
          return STATUS_INVALID_PARAMETER;
        }
        v78 = v77 - 3;
        if ( !v78 )
        {
          return CmReconcileAndValidateAllHives();
        }
        v79 = v78 - 4;
        if ( v79 )
        {
          if ( v79 != 2 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          if ( PreviousMode )
          {
            return STATUS_ACCESS_DENIED;
          }
          if ( SystemInformationLength != 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          return KdInitialize(3LL, (__int64)SystemInformation, (__int64)&KdpContext);
        }
        return STATUS_NOT_SUPPORTED;
      }
      goto LABEL_432;
    }
    if ( v5 > SystemDifClearRuleClassInformation )
    {
      if ( v5 > SystemDifPoolTrackingInformation )
      {
        switch ( v5 )
        {
          case SystemDpcWatchdogInformation:
          case SystemDpcWatchdogInformation2:
            IsMember[0] = 0;
            if ( RtlCheckTokenMembership(0LL, SeAliasAdminsSid, IsMember) < 0 || !IsMember[0] )
            {
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            return KeUpdateDpcWatchdogConfiguration((void *)v4, (unsigned int)v3, v5);
          case SystemIommuStateInformation:
            return PnpIommuBlockUnblockDevice((__int64)SystemInformation, SystemInformationLength);
          case SystemHypervisorBootPagesInformation:
            return HvlQuerySetBootPagesInfo(SystemInformation, SystemInformationLength, PreviousMode, 0, 0LL);
          default:
            return STATUS_INVALID_INFO_CLASS;
        }
      }
      switch ( v5 )
      {
        case SystemDifPoolTrackingInformation:
          if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          return VfPtGenerateTraceInformation((_DWORD)v3 == 0);
        case SystemDifApplyPluginVerificationOnDriver:
        case SystemDifRemovePluginVerificationOnDriver:
          if ( SystemInformationLength != 16 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          if ( !PreviousMode )
          {
            goto LABEL_440;
          }
          if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          result = VfProbeAndCaptureUnicodeString((__int64)Buf1, v4, 1);
          if ( result < 0 )
          {
            return result;
          }
          v4 = (unsigned __int64)Buf1;
          if ( LOWORD(Buf1[0]) )
          {
LABEL_440:
            v95 = v5 - 219;
            if ( !v95 )
            {
              v52 = VfVolatileApplyDifVerification((const void **)v4);
              goto LABEL_447;
            }
            if ( v95 == 1 )
            {
              v52 = VfVolatileRemoveDifVerification((const UNICODE_STRING *)v4);
              goto LABEL_447;
            }
            goto LABEL_445;
          }
          return STATUS_INVALID_PARAMETER_1;
        case SystemPoolLimitInformation:
          return ExPoolSetLimit(SystemInformation, SystemInformationLength, PreviousMode);
      }
      if ( (unsigned int)(v5 - 224) > 1 )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      goto LABEL_432;
    }
    if ( v5 == SystemDifClearRuleClassInformation )
    {
      if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
      {
        return STATUS_ACCESS_DENIED;
      }
      return VfVolatileClearDifRuleClass();
    }
    if ( v5 > SystemLeapSecondInformation )
    {
      v92 = v5 - 207;
      if ( !v92 )
      {
        if ( SystemInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
        {
          return STATUS_ACCESS_DENIED;
        }
        v104 = 0;
        if ( (*(_DWORD *)v4 & 4) == 0 )
        {
          NtGlobalFlag2 = NtGlobalFlag2 & 4 | *(_DWORD *)v4;
          *(_DWORD *)v4 = NtGlobalFlag2;
          return updated;
        }
        return STATUS_INVALID_PARAMETER;
      }
      v93 = v92 - 3;
      if ( !v93 )
      {
        return CmUpdateFeatureConfiguration(SystemInformation, SystemInformationLength, PreviousMode);
      }
      v94 = v93 - 2;
      if ( !v94 )
      {
        return CmUpdateFeatureUsageSubscription(SystemInformation, SystemInformationLength, PreviousMode);
      }
      if ( v94 != 5 )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
      {
        return STATUS_ACCESS_DENIED;
      }
      return VfVolatileSetDifRuleClass((void *)v4, (unsigned int)v3);
    }
    if ( v5 == SystemLeapSecondInformation )
    {
      if ( SystemInformationLength != 8 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( PreviousMode && !SeSinglePrivilegeCheck(SeSystemtimePrivilege, PreviousMode) )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      if ( PsIsCurrentThreadInServerSilo() )
      {
        return STATUS_ACCESS_DENIED;
      }
      v96 = (unsigned __int8)*(_QWORD *)v4 != 0;
      result = ExSetLeapSecondEnabled(v96);
      updated = result;
      if ( result >= 0 )
      {
        *(_BYTE *)ExLeapSecondData = v96;
        return updated;
      }
      return result;
    }
    if ( v5 != SystemCodeIntegrityUnlockInformation )
    {
      switch ( v5 )
      {
        case SystemIntegrityQuotaInformation:
          if ( !SystemInformationLength )
          {
            if ( PreviousMode && !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
            {
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            return VslRelaxQuotas();
          }
          break;
        case SystemSecureDumpEncryptionInformation:
          if ( !SystemInformationLength )
          {
            if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
            {
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            updated = VslProvisionDumpEncryption();
            if ( updated < 0 )
            {
              return updated;
            }
            return IoProvisionCrashDumpKey(v91, v90);
          }
          break;
        case SystemCodeIntegrityVerificationInformation:
          goto LABEL_432;
        case SystemWorkloadAllowedCpuSetsInformation:
          v115 = 0LL;
          if ( SystemInformationLength < 8 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v43 = SystemInformationLength - 8;
          if ( (((_BYTE)SystemInformationLength - 8) & 7) != 0 || v43 > 0x100 )
          {
            return STATUS_INFO_LENGTH_MISMATCH;
          }
          v44 = *(_QWORD *)SystemInformation;
          memmove(v126, (char *)SystemInformation + 8, v43);
          if ( v44 >= 2 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          updated = ExCpuSetResourceManagerAccessCheck(PreviousMode);
          if ( updated < 0 )
          {
            return updated;
          }
          v34 = v43 >> 3;
          v35 = v44;
          v36 = v126;
          return KeModifySystemAllowedCpuSets(v34, v36, v33, v35);
        default:
          return STATUS_INVALID_INFO_CLASS;
      }
      return STATUS_INVALID_PARAMETER;
    }
LABEL_432:
    if ( qword_140C37AA0 )
    {
      return qword_140C37AA0((unsigned int)v5, SystemInformation, SystemInformationLength, 1LL);
    }
    return STATUS_NOT_SUPPORTED;
  }
  if ( v5 == SystemRegistryAppendString )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  if ( v5 > SystemHotpatchInformation )
  {
    if ( v5 <= SystemErrorPortInformation )
    {
      if ( v5 == SystemErrorPortInformation )
      {
        if ( PreviousMode == 1 )
        {
          if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, 1) )
          {
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          v57 = KeGetCurrentThread()->ApcState.Process;
          if ( !v57[1].Affinity.StaticBitmap[30] )
          {
            return DbgkRegisterErrorPort((void *)v4, (unsigned int)v3);
          }
          v58 = WORD2(v57[2].Affinity.StaticBitmap[20]);
          if ( v58 != 332 && v58 != 452 )
          {
            LOBYTE(v7) = 0;
          }
          if ( !(_BYTE)v7 )
          {
            return DbgkRegisterErrorPort((void *)v4, (unsigned int)v3);
          }
        }
        return STATUS_NOT_SUPPORTED;
      }
      if ( v5 <= SystemMemoryListInformation )
      {
        if ( v5 == SystemMemoryListInformation )
        {
          return MmIssueMemoryListCommand((unsigned int *)SystemInformation, SystemInformationLength, PreviousMode);
        }
        v15 = v5 - 71;
        if ( !v15 )
        {
          return STATUS_NOT_SUPPORTED;
        }
        v16 = v15 - 1;
        if ( v16 )
        {
          v17 = v16 - 2;
          if ( v17 )
          {
            v18 = v17 - 1;
            if ( !v18 )
            {
              return ExpRegisterFirmwareTableInformationHandler(
                       (__int64)SystemInformation,
                       SystemInformationLength,
                       PreviousMode);
            }
            if ( v18 != 4 )
            {
              return STATUS_INVALID_INFO_CLASS;
            }
            return PfSetSuperfetchInformation(
                     *(__int64 *)&SystemInformationClass,
                     (__int128 *)SystemInformation,
                     SystemInformationLength,
                     PreviousMode);
          }
          return STATUS_NOT_IMPLEMENTED;
        }
        if ( PreviousMode || !SystemInformation || SystemInformationLength != 8 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( *(_DWORD *)SystemInformation )
        {
          switch ( *(_DWORD *)SystemInformation )
          {
            case 1:
              ((void (__fastcall *)(_QWORD, PVOID, ULONG, __int64))off_140C01CD0[0])(
                (unsigned int)(*(_DWORD *)SystemInformation - 1),
                SystemInformation,
                SystemInformationLength,
                1LL);
              return 0;
            case 2:
              ((void (__fastcall *)(_QWORD, PVOID, ULONG, __int64))off_140C01CD8[0])(
                (unsigned int)(*(_DWORD *)SystemInformation - 2),
                SystemInformation,
                SystemInformationLength,
                1LL);
              return 0;
            case 3:
              ((void (__fastcall *)(_QWORD, PVOID, ULONG, __int64))off_140C01CC8[0])(
                (unsigned int)(*(_DWORD *)SystemInformation - 3),
                SystemInformation,
                SystemInformationLength,
                1LL);
              return 0;
          }
          if ( *(_DWORD *)SystemInformation != 4 )
          {
            v54 = (unsigned int)(*(_DWORD *)SystemInformation - 6);
            if ( *(_DWORD *)SystemInformation == 6 )
            {
              LODWORD(v54) = 1;
              return ((__int64 (__fastcall *)(__int64, PVOID, ULONG, __int64))off_140C01CE8[0])(
                       v54,
                       SystemInformation,
                       SystemInformationLength,
                       1LL);
            }
            if ( *(_DWORD *)SystemInformation == 7 )
            {
              updated = 0;
              if ( (__int64 (*)(__int64, __int64, __int64))off_140C01CE8[0] == xKdEnumerateDebuggingDevices )
              {
                return STATUS_NOT_IMPLEMENTED;
              }
              return updated;
            }
            return STATUS_INVALID_PARAMETER;
          }
        }
        return STATUS_NOT_SUPPORTED;
      }
      if ( v5 == SystemFileCacheInformationEx )
      {
        goto LABEL_259;
      }
      if ( v5 == SystemThreadPriorityClientIdInformation )
      {
        if ( SystemInformationLength < 0x18 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( !SeSinglePrivilegeCheck(SeIncreaseBasePriorityPrivilege, PreviousMode) )
        {
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        if ( PreviousMode )
        {
          v121 = *(UNICODE_STRING *)v4;
          *(_QWORD *)&v122 = *(_QWORD *)(v4 + 16);
          v4 = (unsigned __int64)&v121;
        }
        if ( (unsigned int)(*(_DWORD *)(v4 + 16) - 1) > 0x1E )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v117 = *(UNICODE_STRING *)v4;
        updated = PsLookupProcessThreadByCid((__int64)&v117, 0LL, &Object);
        if ( updated < 0 )
        {
          return updated;
        }
        v20 = Object;
        if ( *((_BYTE *)Object + 4) )
        {
          updated = -1073741749;
        }
        else
        {
          KeSetActualBasePriorityThread((ULONG_PTR)Object, *(_DWORD *)(v4 + 16));
          updated = 259;
        }
LABEL_58:
        ObfDereferenceObject(v20);
        return updated;
      }
      if ( v5 != SystemRefTraceInformation )
      {
        if ( v5 != SystemSpecialPoolInformation )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
        {
          return STATUS_ACCESS_DENIED;
        }
        if ( (_DWORD)v3 == 8 )
        {
          v55 = *(_QWORD *)v4;
          MmSpecialPoolTag = *(_QWORD *)v4;
          MmSpecialPoolCatchOverruns = BYTE4(v55) & 1;
          return updated;
        }
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      return ObSetRefTraceInformation((unsigned __int64)SystemInformation, SystemInformationLength);
    }
    if ( v5 > SystemVerifierFaultsInformation )
    {
      if ( v5 != SystemDynamicTimeZoneInformation )
      {
        if ( v5 == SystemProcessorMicrocodeUpdateInformation )
        {
          LOBYTE(SystemInformationLength) = PreviousMode;
          return ExpSetProcessorMicrocodeUpdateInformation(
                   (unsigned int *)SystemInformation,
                   v3,
                   *(__int64 *)&SystemInformationLength);
        }
        else
        {
          if ( v5 != SystemStoreInformation )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          return SmSetStoreInformation(
                   *(__int64 *)&SystemInformationClass,
                   (__int64)SystemInformation,
                   SystemInformationLength,
                   PreviousMode);
        }
      }
      v63 = 432;
      goto LABEL_292;
    }
    if ( v5 != SystemVerifierFaultsInformation )
    {
      v59 = v5 - 91;
      if ( !v59 )
      {
        if ( !PreviousMode )
        {
          if ( SystemInformationLength )
          {
            return STATUS_INVALID_PARAMETER_2;
          }
          else
          {
            return HvlHypervisorConnected == 0 ? 0xC0351000 : 0;
          }
        }
        return STATUS_ACCESS_DENIED;
      }
      v60 = v59 - 1;
      if ( !v60 )
      {
        if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
        {
          return STATUS_ACCESS_DENIED;
        }
        if ( (_DWORD)v3 != 40 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        return VfSetVerifierInformationEx(v4);
      }
      v61 = v60 - 1;
      if ( v61 )
      {
        v62 = v61 - 1;
        if ( !v62 )
        {
          if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
          {
            return STATUS_ACCESS_DENIED;
          }
          if ( (_DWORD)v3 == 8 )
          {
            *(_QWORD *)&v121.Length = *(_QWORD *)v4;
            _InterlockedOr((volatile signed __int32 *)(MmWriteableSharedUserData + 928), *(unsigned int *)&v121.Length);
            _InterlockedAnd(
              (volatile signed __int32 *)(MmWriteableSharedUserData + 928),
              ~*(_DWORD *)(&v121.MaximumLength + 1));
            return updated;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( v62 != 1 )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        if ( !PreviousMode || !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
        {
          return STATUS_ACCESS_DENIED;
        }
        if ( (unsigned int)v3 < 0x18 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        return ExpCovResetInformation(v4, v3);
      }
      v63 = 172;
LABEL_292:
      if ( SystemInformationLength != v63 )
      {
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( PreviousMode && !SeSinglePrivilegeCheck(SeTimeZonePrivilege, PreviousMode) )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      return ExpSetTimeZoneInformation(v4, v63);
    }
    if ( SystemInformationLength != 40 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( PreviousMode )
    {
      if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      v121 = *(UNICODE_STRING *)v4;
      v122 = *(_OWORD *)(v4 + 16);
      *(_QWORD *)&v123 = *(_QWORD *)(v4 + 32);
      result = VfProbeAndCaptureUnicodeStringBuffer((unsigned __int16 *)&v121.Buffer, 1);
      if ( result < 0 )
      {
        return result;
      }
      v64 = VfProbeAndCaptureUnicodeStringBuffer((unsigned __int16 *)&v122 + 4, 1);
      if ( v64 < 0 )
      {
        VfFreeCapturedUnicodeString((__int64)&v121.Buffer);
        return v64;
      }
      v4 = (unsigned __int64)&v121;
    }
    updated = VfFaultsSetParameters(v4, (__int64)SystemInformation, *(__int64 *)&SystemInformationLength);
    if ( !PreviousMode )
    {
      return updated;
    }
    VfFreeCapturedUnicodeString(v4 + 8);
    v65 = (UNICODE_STRING *)(v4 + 24);
LABEL_450:
    VfFreeCapturedUnicodeString((__int64)v65);
    return updated;
  }
  if ( v5 == SystemHotpatchInformation )
  {
    return STATUS_NOT_SUPPORTED;
  }
  if ( v5 > SystemPrioritySeperation )
  {
    if ( v5 > SystemVerifierInformation )
    {
      if ( v5 == SystemPrefetcherInformation )
      {
        return PfSnSetPrefetcherInformation(
                 *(__int64 *)&SystemInformationClass,
                 (__m256i *)SystemInformation,
                 SystemInformationLength,
                 PreviousMode);
      }
      if ( v5 == SystemLoadGdiDriverInSystemSpace )
      {
        v8 = 0;
        goto LABEL_94;
      }
      if ( v5 != SystemVerifierThunkExtend )
      {
        if ( v5 == SystemComPlusPackage )
        {
          if ( SystemInformationLength == 4 )
          {
            v53 = *(_DWORD *)SystemInformation;
            updated = ExpUpdateComPlusPackage(*(_DWORD *)SystemInformation);
            if ( updated >= 0 )
            {
              *(_DWORD *)(MmWriteableSharedUserData + 736) = v53;
            }
            return updated;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        return STATUS_INVALID_INFO_CLASS;
      }
      if ( PreviousMode )
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      return MmAddVerifierThunks(SystemInformation, SystemInformationLength);
    }
    if ( v5 == SystemVerifierInformation )
    {
      if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
      {
        return STATUS_ACCESS_DENIED;
      }
      return VfSetVerifierInformation((int *)v4, v3, 0LL);
    }
    if ( v5 != SystemVerifierAddDriverInformation && v5 != SystemVerifierRemoveDriverInformation )
    {
      if ( v5 == SystemTimeSlipNotification )
      {
        if ( SystemInformationLength == 8 )
        {
          if ( !PreviousMode || SeSinglePrivilegeCheck(SeSystemtimePrivilege, PreviousMode) )
          {
            if ( !PsIsCurrentThreadInServerSilo() )
            {
              v114 = *(void **)v4;
              if ( v114 )
              {
                *(_QWORD *)Size = 0LL;
                updated = ObReferenceObjectByHandle(
                            v114,
                            2u,
                            (POBJECT_TYPE)ExEventObjectType,
                            PreviousMode,
                            (PVOID *)Size,
                            0LL);
                v50 = *(void **)Size;
                if ( updated < 0 )
                {
                  return updated;
                }
              }
              else
              {
                v50 = 0LL;
                updated = 0;
              }
              KdUpdateTimeSlipEvent(v50);
              return updated;
            }
            return STATUS_ACCESS_DENIED;
          }
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      if ( (unsigned int)(v5 - 47) > 1 )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      return STATUS_NOT_IMPLEMENTED;
    }
    if ( SystemInformationLength != 16 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( !PreviousMode )
    {
      goto LABEL_220;
    }
    if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
    result = VfProbeAndCaptureUnicodeString((__int64)Buf1, v4, 1);
    if ( result < 0 )
    {
      return result;
    }
    v4 = (unsigned __int64)Buf1;
    if ( LOWORD(Buf1[0]) )
    {
LABEL_220:
      v51 = v5 - 40;
      if ( !v51 )
      {
        v52 = VfAddVerifierEntry((const void **)v4);
        goto LABEL_447;
      }
      if ( v51 == 1 )
      {
        v52 = VfRemoveVerifierEntry((const UNICODE_STRING *)v4);
LABEL_447:
        updated = v52;
        goto LABEL_448;
      }
LABEL_445:
      updated = -1073741821;
LABEL_448:
      if ( !PreviousMode )
      {
        return updated;
      }
      v65 = (UNICODE_STRING *)v4;
      goto LABEL_450;
    }
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( v5 == SystemPrioritySeperation )
  {
    if ( SystemInformationLength != 4 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
    PsChangeQuantumTable(1, *(_DWORD *)v4);
    return 0;
  }
  if ( v5 <= SystemTimeAdjustmentInformation )
  {
    if ( v5 == SystemTimeAdjustmentInformation )
    {
      if ( ((SystemInformationLength - 8) & 0xFFFFFFF7) == 0 )
      {
        if ( !PreviousMode || SeSinglePrivilegeCheck(SeSystemtimePrivilege, PreviousMode) )
        {
          if ( !PsIsCurrentThreadInServerSilo() )
          {
            if ( (_DWORD)v3 == 16 )
            {
              v12 = *(_BYTE *)(v4 + 8);
              v96 = v12;
              QpcFrequency = *(_QWORD *)v4;
            }
            else
            {
              v12 = *(_BYTE *)(v4 + 4);
              v96 = v12;
              v13 = *(unsigned int *)v4;
              QpcFrequency = v13;
              if ( v13 )
              {
                QpcFrequency = SharedUserData.QpcFrequency * (unsigned __int64)KeMaximumIncrement / v13;
              }
            }
            if ( v12 )
            {
              QpcFrequency = SharedUserData.QpcFrequency;
            }
            ExAcquireTimeRefreshLock(1u);
            updated = ExpUpdateTimerConfiguration(0LL, (__int64)&QpcFrequency, (__int64)&v96);
            ExReleaseResourceLite(&ExpTimeRefreshLock);
LABEL_31:
            KeLeaveCriticalRegion();
            return updated;
          }
          return STATUS_ACCESS_DENIED;
        }
        return STATUS_PRIVILEGE_NOT_HELD;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( v5 != SystemFlagsInformation )
    {
      if ( v5 != SystemFileCacheInformation )
      {
        if ( v5 == SystemDpcBehaviorInformation )
        {
          if ( SystemInformationLength == 20 )
          {
            if ( !PreviousMode || SeSinglePrivilegeCheck(SeLoadDriverPrivilege, PreviousMode) )
            {
              v121 = *(UNICODE_STRING *)v4;
              LODWORD(v122) = *(_DWORD *)(v4 + 16);
              KiMinimumDpcRate = (int)v121.Buffer;
              KiMaximumDpcQueueDepth = *(_DWORD *)(&v121.MaximumLength + 1);
              KiAdjustDpcThreshold = HIDWORD(v121.Buffer);
              KiIdealDpcRate = v122;
              KeSynchronizeWithDynamicProcessors();
              ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
              if ( ActiveProcessorCount )
              {
                v46 = KiProcessorBlock;
                v47 = ActiveProcessorCount;
                do
                {
                  v48 = *v46;
                  *(_DWORD *)(v48 + 13224) = KiMaximumDpcQueueDepth;
                  *(_DWORD *)(v48 + 13232) = KiMinimumDpcRate;
                  ++v46;
                  --v47;
                }
                while ( v47 );
              }
              return updated;
            }
            return STATUS_PRIVILEGE_NOT_HELD;
          }
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        if ( v5 != SystemLoadGdiDriverInformation )
        {
          if ( v5 == SystemUnloadGdiDriverInformation )
          {
            if ( SystemInformationLength != 8 )
            {
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( PreviousMode )
            {
              return STATUS_PRIVILEGE_NOT_HELD;
            }
            MmUnloadSystemImage(*(_QWORD *)SystemInformation);
            return 0;
          }
          return STATUS_INVALID_INFO_CLASS;
        }
LABEL_94:
        if ( SystemInformationLength == 56 )
        {
          if ( !PreviousMode )
          {
            *(_OWORD *)Buf1 = *(_OWORD *)SystemInformation;
            v27 = MmLoadSystemImage((UNICODE_STRING *)Buf1, 0LL, 0LL, v8, &BugCheckParameter2, &BaseOfImage);
            updated = v27;
            if ( v27 < 0 )
            {
              if ( v27 == -1073741411 )
              {
                return STATUS_IMAGE_ALREADY_LOADED;
              }
            }
            else
            {
              v28 = RtlImageDirectoryEntryToData(BaseOfImage, 1u, 0, Size);
              v29 = RtlImageNtHeader(BaseOfImage);
              *(_QWORD *)(v4 + 40) = v28;
              v30 = (char *)BaseOfImage + v29->OptionalHeader.AddressOfEntryPoint;
              *(_QWORD *)(v4 + 16) = BaseOfImage;
              *(_QWORD *)(v4 + 24) = BugCheckParameter2;
              *(_QWORD *)(v4 + 32) = v30;
              *(_DWORD *)(v4 + 48) = v29->OptionalHeader.SizeOfImage;
            }
            return updated;
          }
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        return STATUS_INFO_LENGTH_MISMATCH;
      }
LABEL_259:
      v98[0] = 0;
      if ( SystemInformationLength >= 0x40 )
      {
        if ( v5 == SystemFileCacheInformation )
        {
          v56 = 0;
          v107 = 0;
        }
        else
        {
          v107 = *((_DWORD *)SystemInformation + 15);
          v56 = v107;
          if ( (v107 & 0xFFFFFFF0) != 0 || (v107 & 0xC) == 0xC || (v107 & 3) == 3 )
          {
            return STATUS_INVALID_PARAMETER_2;
          }
        }
        if ( SeSinglePrivilegeCheck(SeIncreaseQuotaPrivilege, PreviousMode) )
        {
          return MmAdjustWorkingSetSizeEx(*(_QWORD *)(v4 + 24), *(_QWORD *)(v4 + 32), 2, 1, v56, v98);
        }
        return STATUS_ACCESS_DENIED;
      }
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( SystemInformationLength == 4 )
    {
      if ( SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
      {
        NtGlobalFlag = *(_DWORD *)v4 ^ (NtGlobalFlag ^ *(_DWORD *)v4) & 0x6DCE640F;
        *(_DWORD *)v4 = NtGlobalFlag;
        return updated;
      }
      return STATUS_ACCESS_DENIED;
    }
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  v22 = v5 - 30;
  if ( !v22 )
  {
    return MmCreateMirror();
  }
  v23 = v22 - 1;
  if ( !v23 )
  {
    return EtwSetPerformanceTraceInformation((char *)SystemInformation, SystemInformationLength, PreviousMode);
  }
  v24 = v23 - 3;
  if ( !v24 )
  {
    if ( PreviousMode && !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) || PsIsCurrentThreadInServerSilo() )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
    if ( (_DWORD)v3 == 4 )
    {
      if ( PreviousMode )
      {
        if ( (v4 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        if ( v4 + 4 > 0x7FFFFFFF0000LL || v4 + 4 < v4 )
        {
          MEMORY[0x7FFFFFFF0000] = 0;
        }
        v40 = *(_DWORD *)v4;
        v113 = *(_DWORD *)v4;
      }
      else
      {
        v40 = *(_DWORD *)v4;
      }
      if ( !v40 )
      {
        v49 = 0LL;
        return IoConfigureCrashDump(v49, 0);
      }
      v41 = v40 - 1;
      if ( v41 )
      {
        if ( v41 == 1 )
        {
          return WheaCrashDumpInitializationComplete();
        }
        return STATUS_INVALID_PARAMETER;
      }
    }
    v49 = 1LL;
    return IoConfigureCrashDump(v49, 0);
  }
  v25 = v24 - 3;
  if ( !v25 )
  {
    if ( SystemInformationLength != 16 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( PreviousMode && !SeSinglePrivilegeCheck(SeIncreaseQuotaPrivilege, PreviousMode) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
    return CmSetRegistryQuotaInformation((unsigned int *)v4);
  }
  if ( v25 != 1 )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  if ( SystemInformationLength != 16 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( PreviousMode )
  {
    if ( (KeGetCurrentThread()->ApcState.Process[1].IdealProcessor[30] & 0x100) == 0
      || !SeSinglePrivilegeCheck(SeLoadDriverPrivilege, 1) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
    v26 = 0x7FFFFFFF0000LL;
    if ( v4 < 0x7FFFFFFF0000LL )
    {
      v26 = v4;
    }
    LODWORD(Buf1[0]) = *(_DWORD *)v26;
    Buf1[1] = *(void **)(v26 + 8);
    if ( LOWORD(Buf1[0]) == 62 )
    {
      if ( !memcmp(Buf1[1], L"\\SystemRoot\\System32\\win32k.sys", 0x3EuLL) )
      {
        Buf1[1] = L"\\SystemRoot\\System32\\win32k.sys";
        WORD1(Buf1[0]) = 62;
        return ZwSetSystemInformation(SystemExtendServiceTableInformation, Buf1, 0x10u);
      }
      else
      {
        return STATUS_PRIVILEGE_NOT_HELD;
      }
    }
    else
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  else
  {
    *(_OWORD *)Buf1 = *(_OWORD *)SystemInformation;
    if ( !memcmp(
            (const void *)_mm_srli_si128(*(__m128i *)Buf1, 8).m128i_i64[0],
            L"\\SystemRoot\\System32\\win32k.sys",
            0x3EuLL) )
    {
      v7 = -2147483643;
    }
    result = MmLoadSystemImageEx((UNICODE_STRING *)Buf1, 0LL, 0LL, 0LL, v7, &BugCheckParameter2, &BaseOfImage);
    if ( result >= 0 )
    {
      v31 = RtlImageNtHeader(BaseOfImage);
      if ( !v31 )
      {
        MmUnloadSystemImage(BugCheckParameter2);
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      updated = ExpInitializeSessionDriver(
                  (__int64 (__fastcall *)(_QWORD *, _QWORD))((char *)BaseOfImage
                                                           + v31->OptionalHeader.AddressOfEntryPoint),
                  (__int64)BaseOfImage);
      if ( updated < 0 )
      {
        MmUnloadSystemImage(BugCheckParameter2);
      }
      return updated;
    }
    if ( result == STATUS_IMAGE_ALREADY_LOADED_AS_DLL )
    {
      return STATUS_IMAGE_ALREADY_LOADED;
    }
  }
  return result;
}
