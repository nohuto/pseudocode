/*
 * XREFs of RaidAllocateSrb
 * Callers:
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterFreeMiniportDumpInfo
 *     RaidAdapterGetMiniportDumpInfo
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidAdapterSendRPMBCommandSynchronously
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidBusEnumeratorAllocateReportLunsResources
 *     RaidBusEnumeratorAllocateUnitResources
 *     RaidPnPPassToMiniPort
 *     RaidUnitAbortSrb
 *     RaidUnitLogSenseCommandSrb
 *     RaidUnitResetTarget
 *     RaidUnitResetUnit
 *     RaidUnitSendSrbIoControlSynchronously
 *     RaidUnitSendSrbProtocolCommandSynchronously
 *     RaUnitAtaPassThroughIoctl
 *     RaUnitScsiFreeDumpPointersIoctl
 *     RaUnitScsiGetDumpPointersIoctl
 *     RaUnitSmartDataIoctl
 *     RaUnitStorageDataSetManagementIoctl
 *     RaWmiPassToMiniPort
 *     StorGetNVMeIdentifyInfo
 *     StorSendMFNDCommand
 *     TcglibEalAllocateIfRecvCommand
 *     TcglibEalAllocateIfSendCommand
 * Callees:
 *     RaidAllocatePool
 */

_BYTE *__fastcall RaidAllocateSrb(void *a1, unsigned int a2, char a3, char a4)
{
  _BYTE *v4; // r10
  unsigned int v6; // ebx
  int v7; // edi
  _BYTE *Pool; // rax
  bool v10; // zf

  v4 = 0LL;
  if ( a3 != 1 )
  {
    return RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x58uLL, 0x72536152u, a1);
  }
  if ( a2 > 0x17 )
  {
    if ( a2 == 32 )
    {
      goto LABEL_6;
    }
    if ( a2 != 37 )
    {
      if ( a2 == 38 || a2 == 39 || a2 == 42 )
      {
        goto LABEL_6;
      }
      v10 = a2 == 43;
LABEL_29:
      if ( v10 )
      {
        goto LABEL_6;
      }
      return v4;
    }
    goto LABEL_14;
  }
  if ( a2 == 23 )
  {
LABEL_14:
    v6 = 168;
    goto LABEL_15;
  }
  if ( a2 )
  {
    if ( a2 == 2 || a2 == 9 )
    {
      goto LABEL_6;
    }
    if ( a2 != 10 )
    {
      if ( a2 != 16 )
      {
        v10 = a2 == 19;
        goto LABEL_29;
      }
LABEL_6:
      v6 = 144;
      v7 = 0;
      goto LABEL_7;
    }
    v6 = 232;
LABEL_15:
    v7 = 1;
LABEL_7:
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v6, 0x72536152u, a1);
    v4 = Pool;
    if ( Pool )
    {
      Pool[2] = 40;
      *(_WORD *)Pool = 8;
      *((_DWORD *)Pool + 2) = 1397899864;
      *((_DWORD *)Pool + 3) = 1;
      *((_DWORD *)Pool + 4) = v6;
      *((_DWORD *)Pool + 5) = a2;
      *((_WORD *)Pool + 18) = 2;
      *((_DWORD *)Pool + 13) = 128;
      *((_DWORD *)Pool + 14) = v7;
      *((_WORD *)Pool + 64) = 1;
      *((_DWORD *)Pool + 33) = 4;
      if ( v7 )
      {
        *((_DWORD *)Pool + 30) = 144;
      }
    }
    return v4;
  }
  if ( (a4 & 1) != 0 )
  {
    v6 = 184;
    goto LABEL_15;
  }
  return 0LL;
}
