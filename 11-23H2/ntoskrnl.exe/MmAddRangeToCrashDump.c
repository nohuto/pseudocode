/*
 * XREFs of MmAddRangeToCrashDump
 * Callers:
 *     ExAddPrivateDataToCrashDump
 *     IoAddProcessesToDump
 *     IoAddProcessThreadsToDump
 *     IoAddThreadStackToDump
 *     IopAddLiveDumpPagesToPartialKernelDump
 *     IopAddMiniDumpPagesToPartialKernelDump
 *     IopAddTriageDumpDataToPartialKernelDump
 *     IopLiveDumpAddIptTraceBuffers
 *     IopLiveDumpAddTriageDumpData
 *     IopLiveDumpMarkDeviceNode
 *     IopLiveDumpMarkLoadedModuleList
 *     IopLiveDumpMarkProcessorData
 *     IopLiveDumpMarkRequiredDumpData
 *     IopMarkPagesForDeviceNode
 *     IopMarkPagesForDpcData
 *     IopMarkPagesForLoadedDriverInformation
 *     IopMarkPagesForProcessorData
 *     IopMarkPagesForRunTimeTriageDataBlocks
 *     MiAddPartitionDataToCrashDump
 *     MiAddPartitionToCrashDump
 *     MiAddUnicodeStringToCrashDump
 *     MmAddPrivateDataToCrashDump
 *     MmAddUnloadedDriverInformationToCrashDump
 *     MmGetDumpRange
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiGetAnyMultiplexedVm
 *     MiGetSessionVm
 *     MiGetSystemRegionType
 *     MiIsWorkingSetTrimThread
 *     MiLockWorkingSetShared
 *     MiSystemInSingleProcessorMode
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 __fastcall MmAddRangeToCrashDump(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  _KPROCESS *Process; // rdi
  BOOL IsWorkingSetTrimThread; // eax
  int v9; // ecx
  int v10; // eax
  char *AnyMultiplexedVm; // rbx
  int SystemRegionType; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  char *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // [rsp+20h] [rbp-99h] BYREF
  __int64 v18; // [rsp+28h] [rbp-91h]
  _QWORD v19[22]; // [rsp+30h] [rbp-89h] BYREF

  memset(v19, 0, sizeof(v19));
  v18 = 0LL;
  if ( !a3 )
  {
    return 0LL;
  }
  v19[4] = a2;
  v17 = a1;
  v19[5] = a3 + a2 - 1;
  v19[19] = MiFilterCrashDumpPte;
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( (HIDWORD(Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
  {
    IsWorkingSetTrimThread = MiIsWorkingSetTrimThread();
    v9 = HIDWORD(v18);
    if ( !IsWorkingSetTrimThread )
    {
      v9 = 1;
    }
    HIDWORD(v18) = v9;
  }
  v19[21] = &v17;
  LOBYTE(v10) = MiSystemInSingleProcessorMode();
  if ( !v10 )
  {
    LODWORD(v19[0]) = 7;
    AnyMultiplexedVm = MiGetAnyMultiplexedVm(5);
    SystemRegionType = MiGetSystemRegionType(a2);
    if ( SystemRegionType > 9 )
    {
      if ( SystemRegionType == 12 )
      {
        v15 = MiGetAnyMultiplexedVm(1);
        goto LABEL_29;
      }
      if ( SystemRegionType != 13 )
      {
        if ( SystemRegionType != 14 && SystemRegionType != 16 )
        {
          goto LABEL_30;
        }
        v15 = MiGetAnyMultiplexedVm(4);
        goto LABEL_29;
      }
    }
    else if ( SystemRegionType != 9 )
    {
      if ( SystemRegionType )
      {
        if ( SystemRegionType == 1 )
        {
          if ( HIDWORD(v18) )
          {
            return 3221225485LL;
          }
          AnyMultiplexedVm = (char *)MiGetSessionVm(v13, (unsigned int)(SystemRegionType - 1), v14);
          if ( !AnyMultiplexedVm )
          {
            return 3221225485LL;
          }
          goto LABEL_30;
        }
        if ( SystemRegionType != 5 )
        {
          if ( SystemRegionType == 6 )
          {
            v15 = MiGetAnyMultiplexedVm(2);
            goto LABEL_29;
          }
          if ( SystemRegionType == 8 )
          {
            v15 = MiGetAnyMultiplexedVm(0);
LABEL_29:
            AnyMultiplexedVm = v15;
          }
        }
      }
      else
      {
        AnyMultiplexedVm = (char *)&Process[1].ActiveProcessors.StaticBitmap[26];
      }
LABEL_30:
      v19[3] = AnyMultiplexedVm;
      HIBYTE(v19[0]) = MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
      MiWalkPageTables(v19);
      LOBYTE(v16) = HIBYTE(v19[0]);
      MiUnlockWorkingSetShared(AnyMultiplexedVm, v16);
      return (unsigned int)v18;
    }
    v15 = MiGetAnyMultiplexedVm(3);
    goto LABEL_29;
  }
  LODWORD(v19[0]) = 67584;
  MiWalkPageTables(v19);
  return (unsigned int)v18;
}
