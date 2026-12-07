/*
 * XREFs of RaidAdapterExecuteXrb
 * Callers:
 *     RaAdapterStartPowerIo
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterFreeMiniportDumpInfo
 *     RaidAdapterGetMiniportDumpInfo
 *     RaidAdapterProgramCryptoKeyRoutine
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidAdapterSendRPMBCommandSynchronously
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidPnPPassToMiniPort
 *     RaUnitScsiFreeDumpPointersIoctl
 *     RaUnitScsiGetDumpPointersIoctl
 *     RaUnitStartResetIo
 *     RaUnitStorageDataSetManagementIoctl
 *     RaWmiPassToMiniPort
 *     StorGetNVMeIdentifyInfo
 *     StorSendMFNDCommand
 *     StorUnitExecuteNvmeSrb
 *     TcglibEalExecuteCommandSync
 * Callees:
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterScatterGatherExecute
 *     RaidAdapterScatterGatherExecuteBidirectionalRequest
 *     RaidDmaFlushDmaBuffers
 */

__int64 __fastcall RaidAdapterExecuteXrb(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  int v5; // edi
  _MDL *v7; // rdx
  int *v8; // rbp
  BOOLEAN v9; // di
  _MDL *v10; // rdx

  if ( !*(_BYTE *)(a1 + 4306) )
  {
    return RaidAdapterPostScatterGatherExecute(a1, (__int64)a2);
  }
  v4 = a2[21];
  if ( *(_BYTE *)(v4 + 2) == 40 )
  {
    v5 = *(_DWORD *)(v4 + 24);
  }
  else
  {
    v5 = *(_DWORD *)(v4 + 12);
  }
  if ( (*(_BYTE *)(a1 + 4307) & 4) != 0 )
  {
    v7 = (_MDL *)a2[13];
    v8 = (int *)(a1 + 760);
    v9 = (v5 & 0x40) != 0;
    if ( v7 )
    {
      RaidDmaFlushDmaBuffers((int *)(a1 + 760), v7, v9);
    }
    v10 = (_MDL *)a2[17];
    if ( v10 )
    {
      RaidDmaFlushDmaBuffers(v8, v10, v9);
    }
    return RaidAdapterPostScatterGatherExecute(a1, (__int64)a2);
  }
  if ( !a2[17] )
  {
    if ( (v5 & 0xC0) != 0 )
    {
      return RaidAdapterScatterGatherExecute(a1, (__int64)a2);
    }
    return RaidAdapterPostScatterGatherExecute(a1, (__int64)a2);
  }
  return RaidAdapterScatterGatherExecuteBidirectionalRequest(a1, (__int64)a2);
}
