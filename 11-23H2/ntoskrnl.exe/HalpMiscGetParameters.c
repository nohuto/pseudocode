/*
 * XREFs of HalpMiscGetParameters
 * Callers:
 *     HalpMiscInitSystem
 * Callees:
 *     atoi
 *     HalpInterruptModel
 *     HalpInterruptSetMsiOverride
 *     HalpIsHvPresent
 *     HalpIsHvUsedForReboot
 *     HalpIsMicrosoftCompatibleHvLoaded
 *     HalpIsPartitionCpuManager
 *     HalpIsXboxNanovisorPresent
 *     strstr
 */

char __fastcall HalpMiscGetParameters(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v5; // rax
  const char *v6; // rcx
  const char *v7; // rbx
  char *v8; // rax
  char *v9; // rax
  char IsHvUsedForReboot; // al
  char *v11; // rax
  char v12; // cl
  int v13; // eax
  char v14; // cl
  int v15; // eax
  char v16; // cl
  char v17; // cl

  LODWORD(v5) = HalpInterruptModel(a1, a2, a3, a4);
  if ( (_DWORD)v5 == 1 )
  {
    HalpMiscDiscardLowMemory = 1;
  }
  if ( a1
    && ((v5 = *(char **)(a1 + 240), (*((_DWORD *)v5 + 873) & 0x2000) != 0)
     && (LOBYTE(v5) = HalpIsPartitionCpuManager(), !(_BYTE)v5)
     || (v6 = *(const char **)(a1 + 216)) != 0LL
     && (v5 = strstr(v6, "SMT=BLOCKED")) != 0LL
     && (LOBYTE(v5) = HalpIsPartitionCpuManager(), !(_BYTE)v5)) )
  {
    HalpInterruptBlockHyperthreading = 1;
    v5 = *(char **)(a1 + 240);
    if ( (*((_DWORD *)v5 + 33) & 0x200) == 0 )
    {
      HalpInterruptStartHyperthreadSiblings = 1;
    }
  }
  else
  {
    HalpInterruptBlockHyperthreading = 0;
    if ( !a1 )
    {
      return (char)v5;
    }
  }
  v7 = *(const char **)(a1 + 216);
  if ( !v7 )
  {
    return (char)v5;
  }
  strstr(*(const char **)(a1 + 216), "SAFEBOOT:");
  if ( strstr(v7, "ONECPU") )
  {
    HalpInterruptProcessorCap = 1;
  }
  if ( strstr(v7, "USEPHYSICALAPIC") )
  {
    HalpInterruptPhysicalModeOnly = 1;
  }
  if ( strstr(v7, "BREAK") )
  {
    HalpMiscDebugBreakRequested = 1;
  }
  v8 = strstr(v7, "MAXPROCSPERCLUSTER");
  if ( v8 )
  {
    while ( 1 )
    {
      v12 = *v8;
      if ( !*v8 || v12 == 32 || (unsigned __int8)(v12 - 48) <= 9u )
      {
        break;
      }
      ++v8;
    }
    v13 = atoi(v8);
    HalpInterruptClusterModeForced = 1;
    if ( v13 )
    {
      HalpInterruptMaxClusterSize = v13;
    }
  }
  v9 = strstr(v7, "MAXAPICCLUSTER");
  if ( v9 )
  {
    while ( 1 )
    {
      v14 = *v9;
      if ( !*v9 || v14 == 32 || (unsigned __int8)(v14 - 48) <= 9u )
      {
        break;
      }
      ++v9;
    }
    v15 = atoi(v9);
    if ( v15 )
    {
      LODWORD(HalpInterruptMaxCluster) = v15;
    }
  }
  if ( strstr(v7, "X2APICPOLICY=ENABLE") )
  {
    HalpInterruptX2ApicPolicy = 1;
  }
  if ( strstr(v7, "X2APICPOLICY=DISABLE") )
  {
    HalpInterruptX2ApicPolicy = 0;
  }
  if ( strstr(v7, "USELEGACYAPICMODE") )
  {
    HalpInterruptX2ApicPolicy = 0;
  }
  if ( strstr(v7, "SYSTEMWATCHDOGPOLICY=DISABLED") )
  {
    HalpTimerWatchdogDisable = 1;
  }
  else if ( strstr(v7, "SYSTEMWATCHDOGPOLICY=PHYSICALONLY") )
  {
    HalpTimerWatchdogPhysicalOnly = 1;
  }
  if ( strstr(v7, "CONFIGACCESSPOLICY=DISALLOWMMCONFIG") )
  {
    HalpAvoidMmConfigAccessMethod = 1;
  }
  if ( strstr(v7, "MSIPOLICY=FORCEDISABLE") )
  {
    v16 = 0;
LABEL_63:
    HalpInterruptSetMsiOverride(v16);
    goto LABEL_30;
  }
  if ( strstr(v7, "FORCEMSI") )
  {
    v16 = 1;
    goto LABEL_63;
  }
LABEL_30:
  if ( HalpIsHvPresent() )
  {
    HalpHvPresent = 1;
    if ( HalpIsPartitionCpuManager() )
    {
      HalpHvCpuManager = 1;
    }
    IsHvUsedForReboot = HalpIsHvUsedForReboot();
  }
  else
  {
    IsHvUsedForReboot = HalpIsXboxNanovisorPresent();
  }
  if ( IsHvUsedForReboot )
  {
    HalpHvUsedForReboot = 1;
  }
  if ( strstr(v7, "FIRSTMEGABYTEPOLICY=USEALL") || HalpIsMicrosoftCompatibleHvLoaded() && !HalpHvCpuManager )
  {
    HalpMiscDiscardLowMemory = 0;
  }
  if ( strstr(v7, "USEPLATFORMCLOCK") )
  {
    HalpTimerPlatformSourceForced = 1;
  }
  if ( strstr(v7, "USEPLATFORMTICK") )
  {
    HalpTimerPlatformClockSourceForced = 1;
  }
  v11 = strstr(v7, "GROUPSIZE");
  if ( v11 )
  {
    while ( 1 )
    {
      v17 = *v11;
      if ( !*v11 || v17 == 32 || (unsigned __int8)(v17 - 48) <= 9u )
      {
        break;
      }
      ++v11;
    }
    HalpMaximumGroupSize = atoi(v11);
    if ( (unsigned int)(HalpMaximumGroupSize - 1) > 0x3F )
    {
      HalpMaximumGroupSize = 64;
    }
  }
  HalpSplitLargeNumaNodes = (*(_DWORD *)(*(_QWORD *)(a1 + 240) + 132LL) & 0x20000) != 0;
  strstr(v7, "HALTPROFILINGPOLICY=BLOCKED");
  strstr(v7, "HALTPROFILINGPOLICY=RELAXED");
  LOBYTE(v5) = (unsigned __int8)strstr(v7, "HALTPROFILINGPOLICY=RESTRICTED");
  return (char)v5;
}
