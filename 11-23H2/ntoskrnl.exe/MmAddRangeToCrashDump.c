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
  __int64 AnyMultiplexedVm; // rbx
  int SystemRegionType; // eax
  int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // [rsp+20h] [rbp-99h] BYREF
  __int64 v16; // [rsp+28h] [rbp-91h]
  _QWORD v17[22]; // [rsp+30h] [rbp-89h] BYREF

  memset(v17, 0, sizeof(v17));
  v16 = 0LL;
  if ( !a3 )
  {
    return 0LL;
  }
  v17[4] = a2;
  v15 = a1;
  v17[5] = a3 + a2 - 1;
  v17[19] = MiFilterCrashDumpPte;
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( (HIDWORD(Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
  {
    IsWorkingSetTrimThread = MiIsWorkingSetTrimThread();
    v9 = HIDWORD(v16);
    if ( !IsWorkingSetTrimThread )
    {
      v9 = 1;
    }
    HIDWORD(v16) = v9;
  }
  v17[21] = &v15;
  LOBYTE(v10) = MiSystemInSingleProcessorMode();
  if ( !v10 )
  {
    LODWORD(v17[0]) = 7;
    AnyMultiplexedVm = (__int64)MiGetAnyMultiplexedVm(5);
    SystemRegionType = MiGetSystemRegionType(a2);
    if ( SystemRegionType > 9 )
    {
      if ( SystemRegionType == 12 )
      {
        v13 = 1;
        goto LABEL_29;
      }
      if ( SystemRegionType != 13 )
      {
        if ( SystemRegionType != 14 && SystemRegionType != 16 )
        {
          goto LABEL_30;
        }
        v13 = 4;
        goto LABEL_29;
      }
    }
    else if ( SystemRegionType != 9 )
    {
      if ( SystemRegionType )
      {
        if ( SystemRegionType == 1 )
        {
          if ( HIDWORD(v16) )
          {
            return 3221225485LL;
          }
          AnyMultiplexedVm = MiGetSessionVm();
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
            v13 = 2;
            goto LABEL_29;
          }
          if ( SystemRegionType == 8 )
          {
            v13 = 0;
LABEL_29:
            AnyMultiplexedVm = (__int64)MiGetAnyMultiplexedVm(v13);
          }
        }
      }
      else
      {
        AnyMultiplexedVm = (__int64)&Process[1].ActiveProcessors.StaticBitmap[26];
      }
LABEL_30:
      v17[3] = AnyMultiplexedVm;
      HIBYTE(v17[0]) = MiLockWorkingSetShared(AnyMultiplexedVm);
      MiWalkPageTables(v17);
      LOBYTE(v14) = HIBYTE(v17[0]);
      MiUnlockWorkingSetShared(AnyMultiplexedVm, v14);
      return (unsigned int)v16;
    }
    v13 = 3;
    goto LABEL_29;
  }
  LODWORD(v17[0]) = 67584;
  MiWalkPageTables(v17);
  return (unsigned int)v16;
}
