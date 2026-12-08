/*
 * XREFs of HaliQuerySystemInformation
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HalpAuditQueryResults
 *     HalpChannelPowerRequest
 *     HalpDmaGetRemappingInformation
 *     HalpDpQueryMaxHotPlugMemoryAddress
 *     HalpGetAcpiStaticNumaTopology
 *     HalpGetDisplayBiosInformation
 *     HalpGetMcaLog
 *     HalpGetPlatformTimerInformation
 *     HalpGetProcessorBrandString
 *     HalpHvQueryHyperlaunchEntrypoint
 *     HalpInterruptGetIrtInfo
 *     HalpInterruptQueryControllerInfo
 *     HalpQueryAcpiWakeAlarmSystemPowerState
 *     HalpQueryChannelTopologyInformation
 *     HalpQueryDebuggerInformation
 *     HalpQueryHeterogeneousMemoryAttributesInterface
 *     HalpQueryIommuReservedRegionInformation
 *     HalpQueryNumaRangeTableInformation
 *     HalpQueryPerDeviceMsiLimitInformation
 *     HalpQueryProfileInformation
 *     HalpQuerySecondaryInterruptInformation
 *     HalpTimerQueryWatchdogType
 *     memmove
 *     memset
 *     xHalAllocatePmcCounterSet
 *     xKdEnumerateDebuggingDevices
 */

__int64 __fastcall HaliQuerySystemInformation(int a1, unsigned int a2, LARGE_INTEGER *a3, int *a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int PerDeviceMsiLimitInformation; // ebx
  unsigned int v11; // edi
  __int64 (__fastcall ****v12)(); // r15
  unsigned int PlatformTimerInformation; // eax
  int v15; // edi
  int v16; // edi
  int v17; // edi
  int v18; // edi
  int v19; // edi
  int v20; // edi
  int v21; // edi
  int v23; // edi
  int WatchdogType; // eax
  bool v25; // cc
  int Src[64]; // [rsp+20h] [rbp-E0h] BYREF

  memset(Src, 0, sizeof(Src));
  PerDeviceMsiLimitInformation = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( a1 > 31 )
  {
    if ( a1 > 44 )
    {
      switch ( a1 )
      {
        case '-':
          v11 = 8;
          if ( a2 == 8 )
          {
            v12 = (__int64 (__fastcall ****)())Src;
            *(_QWORD *)Src = HalpHvQueryHyperlaunchEntrypoint();
            goto LABEL_12;
          }
          return (unsigned int)-1073741820;
        case '.':
          v23 = 4;
          if ( a2 < 4 )
          {
            return (unsigned int)-1073741820;
          }
          WatchdogType = HalpTimerQueryWatchdogType(a3);
          break;
        case '/':
          return (unsigned int)HalpDmaGetRemappingInformation(a2, a4);
        case '1':
          v23 = 8;
          if ( a2 != 8 )
          {
            return (unsigned int)-1073741820;
          }
          WatchdogType = HalpQueryHeterogeneousMemoryAttributesInterface(a3);
          break;
        case '2':
          if ( a2 < 2 )
          {
            return (unsigned int)-1073741820;
          }
          PerDeviceMsiLimitInformation = HalpQueryPerDeviceMsiLimitInformation(a3);
          if ( (PerDeviceMsiLimitInformation & 0x80000000) == 0 )
          {
            *a4 = 2;
          }
          return PerDeviceMsiLimitInformation;
        default:
          if ( (unsigned int)(a1 - 51) > 1 )
          {
            return (unsigned int)-1073741496;
          }
          return (unsigned int)HalpQueryProfileInformation(a1, a2, (int *)a3, (unsigned int *)a4);
      }
      goto LABEL_55;
    }
    if ( a1 == 44 )
    {
      return (unsigned int)HalpQueryProfileInformation(a1, a2, (int *)a3, (unsigned int *)a4);
    }
    v15 = a1 - 33;
    if ( !v15 )
    {
      return (unsigned int)HalpQueryDebuggerInformation(a3, a2, (unsigned int *)a4);
    }
    v16 = v15 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( !v18 )
        {
          return (unsigned int)HalpChannelPowerRequest((__int64)a3, a2, a4);
        }
        v19 = v18 - 1;
        if ( v19 )
        {
          v20 = v19 - 2;
          if ( !v20 )
          {
            return (unsigned int)HalpInterruptQueryControllerInfo(a2, a3, a4);
          }
          v21 = v20 - 1;
          if ( !v21 )
          {
            if ( a2 < 0x10 )
            {
              return (unsigned int)-1073741820;
            }
            PerDeviceMsiLimitInformation = HalpQueryIommuReservedRegionInformation((__int64)a3, a2);
            if ( (PerDeviceMsiLimitInformation & 0x80000000) == 0 )
            {
              *a4 = 16;
            }
            return PerDeviceMsiLimitInformation;
          }
          if ( v21 != 3 )
          {
            return (unsigned int)-1073741496;
          }
          v23 = 4;
          if ( (HalpPlatformFlags & 4) != 0 )
          {
            return (unsigned int)-1073741637;
          }
          if ( a2 < 4 )
          {
            return (unsigned int)-1073741820;
          }
          WatchdogType = HalpQueryAcpiWakeAlarmSystemPowerState(a3);
LABEL_55:
          PerDeviceMsiLimitInformation = WatchdogType;
          if ( WatchdogType < 0 )
          {
            return PerDeviceMsiLimitInformation;
          }
          goto LABEL_56;
        }
        v12 = &off_14000A3C0;
        if ( a2 < 0x10 )
        {
          v12 = 0LL;
        }
        v11 = a2 < 0x10 ? 0 : 0x10;
        PerDeviceMsiLimitInformation = a2 < 0x10 ? 0xC0000004 : 0;
LABEL_71:
        if ( !v11 )
        {
          return PerDeviceMsiLimitInformation;
        }
        goto LABEL_34;
      }
      v12 = (__int64 (__fastcall ****)())HalpFwS3PerformanceTable;
      if ( !HalpFwS3PerformanceTable )
      {
        return (unsigned int)-1073741822;
      }
      v11 = *(_DWORD *)(HalpFwS3PerformanceTable + 4);
      v25 = v11 <= HalpFwS3PerformanceTableMaximumLength;
    }
    else
    {
      v12 = (__int64 (__fastcall ****)())HalpFwBootPerformanceTable;
      if ( !HalpFwBootPerformanceTable )
      {
        return (unsigned int)-1073741822;
      }
      v11 = *(_DWORD *)(HalpFwBootPerformanceTable + 4);
      v25 = v11 <= HalpFwBootPerformanceTableMaximumLength;
    }
    if ( v25 )
    {
      if ( a2 < v11 )
      {
        goto LABEL_61;
      }
      goto LABEL_71;
    }
    return (unsigned int)-1073741822;
  }
  if ( a1 == 31 )
  {
    return (unsigned int)HalpQueryChannelTopologyInformation(a3, a2, a4);
  }
  if ( a1 <= 17 )
  {
    if ( a1 != 17 )
    {
      switch ( a1 )
      {
        case 1:
          return (unsigned int)HalpQueryProfileInformation(a1, a2, (int *)a3, (unsigned int *)a4);
        case 7:
          return (unsigned int)HalpGetMcaLog();
        case 8:
          return (unsigned int)-1073741496;
        case 9:
          v12 = (__int64 (__fastcall ****)())Src;
          v11 = 4;
          Src[0] = HalpGetDisplayBiosInformation();
          goto LABEL_34;
        case 11:
          if ( a2 != 64 )
          {
            return (unsigned int)-1073741820;
          }
          PerDeviceMsiLimitInformation = -1073741496;
          if ( HalpNumaConfig )
          {
            PerDeviceMsiLimitInformation = HalpGetAcpiStaticNumaTopology((__int64)a3);
            if ( (PerDeviceMsiLimitInformation & 0x80000000) == 0 )
            {
              *a4 = 64;
            }
          }
          return PerDeviceMsiLimitInformation;
        case 12:
          v12 = (__int64 (__fastcall ****)())Src;
          Src[0] = a3->LowPart;
          v11 = 144;
          PerDeviceMsiLimitInformation = xHalAllocatePmcCounterSet();
LABEL_34:
          if ( a2 < v11 )
          {
            v11 = a2;
          }
          goto LABEL_12;
        case 13:
          return (unsigned int)HalpGetMcaLog();
      }
      if ( a1 != 16 )
      {
        return (unsigned int)-1073741496;
      }
      v11 = 456;
      if ( a2 >= 0x1C8 )
      {
        v12 = (__int64 (__fastcall ****)())&BadIOAddrList;
        goto LABEL_12;
      }
LABEL_61:
      *a4 = v11;
      return (unsigned int)-1073741820;
    }
    v23 = 8;
    if ( a2 != 8 )
    {
      return (unsigned int)-1073741820;
    }
    a3->QuadPart = HalpDpQueryMaxHotPlugMemoryAddress();
LABEL_56:
    *a4 = v23;
    return PerDeviceMsiLimitInformation;
  }
  switch ( a1 )
  {
    case 20:
      return (unsigned int)HalpQueryProfileInformation(a1, a2, (int *)a3, (unsigned int *)a4);
    case 23:
      return (unsigned int)HalpGetProcessorBrandString(a2, (__int64)a3, a4);
    case 25:
      v11 = 12;
      if ( a2 >= 0xC )
      {
        v12 = (__int64 (__fastcall ****)())Src;
        PlatformTimerInformation = HalpGetPlatformTimerInformation(Src);
LABEL_11:
        PerDeviceMsiLimitInformation = PlatformTimerInformation;
LABEL_12:
        *a4 = v11;
        memmove(a3, v12, v11);
        return PerDeviceMsiLimitInformation;
      }
      return (unsigned int)-1073741820;
    case 26:
      v11 = 8;
      if ( a2 >= 8 )
      {
        v12 = (__int64 (__fastcall ****)())Src;
        PlatformTimerInformation = HalpAuditQueryResults(Src);
        goto LABEL_11;
      }
      return (unsigned int)-1073741820;
    case 27:
      v11 = 12;
      if ( a2 >= 0xC )
      {
        v12 = (__int64 (__fastcall ****)())Src;
        PlatformTimerInformation = HalpInterruptGetIrtInfo(Src);
        goto LABEL_11;
      }
      return (unsigned int)-1073741820;
    case 28:
      v11 = 56;
      if ( a2 >= 0x38 )
      {
        v12 = (__int64 (__fastcall ****)())Src;
        PlatformTimerInformation = HalpQuerySecondaryInterruptInformation((__int64)Src);
        goto LABEL_11;
      }
      return (unsigned int)-1073741820;
  }
  if ( a1 != 29 )
  {
    if ( a1 == 30 )
    {
      return (unsigned int)HalpQueryNumaRangeTableInformation(a3, a2, (unsigned int *)a4);
    }
    return (unsigned int)-1073741496;
  }
  if ( a2 < 0x18 )
  {
    return (unsigned int)-1073741820;
  }
  PerDeviceMsiLimitInformation = xKdEnumerateDebuggingDevices((unsigned int)(a1 - 29), v8, v9);
  if ( (PerDeviceMsiLimitInformation & 0x80000000) == 0 )
  {
    *a4 = 24;
  }
  return PerDeviceMsiLimitInformation;
}
