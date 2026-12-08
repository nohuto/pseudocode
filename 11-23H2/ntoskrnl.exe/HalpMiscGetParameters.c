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

char __fastcall HalpMiscGetParameters(__int64 a1)
{
  char *v2; // rax
  const char *v3; // rcx
  const char *v4; // rbx
  char *v5; // rax
  char *v6; // rax
  char IsHvUsedForReboot; // al
  char *v8; // rax
  char v9; // cl
  int v10; // eax
  char v11; // cl
  int v12; // eax
  char v13; // cl
  char v14; // cl

  LODWORD(v2) = HalpInterruptModel();
  if ( (_DWORD)v2 == 1 )
  {
    HalpMiscDiscardLowMemory = 1;
  }
  if ( a1
    && ((v2 = *(char **)(a1 + 240), (*((_DWORD *)v2 + 873) & 0x2000) != 0)
     && (LOBYTE(v2) = HalpIsPartitionCpuManager(), !(_BYTE)v2)
     || (v3 = *(const char **)(a1 + 216)) != 0LL
     && (v2 = strstr(v3, "SMT=BLOCKED")) != 0LL
     && (LOBYTE(v2) = HalpIsPartitionCpuManager(), !(_BYTE)v2)) )
  {
    HalpInterruptBlockHyperthreading = 1;
    v2 = *(char **)(a1 + 240);
    if ( (*((_DWORD *)v2 + 33) & 0x200) == 0 )
    {
      HalpInterruptStartHyperthreadSiblings = 1;
    }
  }
  else
  {
    HalpInterruptBlockHyperthreading = 0;
    if ( !a1 )
    {
      return (char)v2;
    }
  }
  v4 = *(const char **)(a1 + 216);
  if ( !v4 )
  {
    return (char)v2;
  }
  strstr(*(const char **)(a1 + 216), "SAFEBOOT:");
  if ( strstr(v4, "ONECPU") )
  {
    HalpInterruptProcessorCap = 1;
  }
  if ( strstr(v4, "USEPHYSICALAPIC") )
  {
    HalpInterruptPhysicalModeOnly = 1;
  }
  if ( strstr(v4, "BREAK") )
  {
    HalpMiscDebugBreakRequested = 1;
  }
  v5 = strstr(v4, "MAXPROCSPERCLUSTER");
  if ( v5 )
  {
    while ( 1 )
    {
      v9 = *v5;
      if ( !*v5 || v9 == 32 || (unsigned __int8)(v9 - 48) <= 9u )
      {
        break;
      }
      ++v5;
    }
    v10 = atoi(v5);
    HalpInterruptClusterModeForced = 1;
    if ( v10 )
    {
      HalpInterruptMaxClusterSize = v10;
    }
  }
  v6 = strstr(v4, "MAXAPICCLUSTER");
  if ( v6 )
  {
    while ( 1 )
    {
      v11 = *v6;
      if ( !*v6 || v11 == 32 || (unsigned __int8)(v11 - 48) <= 9u )
      {
        break;
      }
      ++v6;
    }
    v12 = atoi(v6);
    if ( v12 )
    {
      LODWORD(HalpInterruptMaxCluster) = v12;
    }
  }
  if ( strstr(v4, "X2APICPOLICY=ENABLE") )
  {
    HalpInterruptX2ApicPolicy = 1;
  }
  if ( strstr(v4, "X2APICPOLICY=DISABLE") )
  {
    HalpInterruptX2ApicPolicy = 0;
  }
  if ( strstr(v4, "USELEGACYAPICMODE") )
  {
    HalpInterruptX2ApicPolicy = 0;
  }
  if ( strstr(v4, "SYSTEMWATCHDOGPOLICY=DISABLED") )
  {
    HalpTimerWatchdogDisable = 1;
  }
  else if ( strstr(v4, "SYSTEMWATCHDOGPOLICY=PHYSICALONLY") )
  {
    HalpTimerWatchdogPhysicalOnly = 1;
  }
  if ( strstr(v4, "CONFIGACCESSPOLICY=DISALLOWMMCONFIG") )
  {
    HalpAvoidMmConfigAccessMethod = 1;
  }
  if ( strstr(v4, "MSIPOLICY=FORCEDISABLE") )
  {
    v13 = 0;
LABEL_63:
    HalpInterruptSetMsiOverride(v13);
    goto LABEL_30;
  }
  if ( strstr(v4, "FORCEMSI") )
  {
    v13 = 1;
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
  if ( strstr(v4, "FIRSTMEGABYTEPOLICY=USEALL") || HalpIsMicrosoftCompatibleHvLoaded() && !HalpHvCpuManager )
  {
    HalpMiscDiscardLowMemory = 0;
  }
  if ( strstr(v4, "USEPLATFORMCLOCK") )
  {
    HalpTimerPlatformSourceForced = 1;
  }
  if ( strstr(v4, "USEPLATFORMTICK") )
  {
    HalpTimerPlatformClockSourceForced = 1;
  }
  v8 = strstr(v4, "GROUPSIZE");
  if ( v8 )
  {
    while ( 1 )
    {
      v14 = *v8;
      if ( !*v8 || v14 == 32 || (unsigned __int8)(v14 - 48) <= 9u )
      {
        break;
      }
      ++v8;
    }
    HalpMaximumGroupSize = atoi(v8);
    if ( (unsigned int)(HalpMaximumGroupSize - 1) > 0x3F )
    {
      HalpMaximumGroupSize = 64;
    }
  }
  HalpSplitLargeNumaNodes = (*(_DWORD *)(*(_QWORD *)(a1 + 240) + 132LL) & 0x20000) != 0;
  strstr(v4, "HALTPROFILINGPOLICY=BLOCKED");
  strstr(v4, "HALTPROFILINGPOLICY=RELAXED");
  LOBYTE(v2) = (unsigned __int8)strstr(v4, "HALTPROFILINGPOLICY=RESTRICTED");
  return (char)v2;
}
