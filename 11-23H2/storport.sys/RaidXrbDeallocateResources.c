/*
 * XREFs of RaidXrbDeallocateResources
 * Callers:
 *     RaAdapterStartPowerIo
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterFreeMiniportDumpInfo
 *     RaidAdapterGetMiniportDumpInfo
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidAdapterSendRPMBCommandSynchronously
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidPnPPassToMiniPort
 *     RaidUnitCompleteResetRequest
 *     RaidUnitReleaseIrp
 *     RaUnitScsiFreeDumpPointersIoctl
 *     RaUnitScsiGetDumpPointersIoctl
 *     RaUnitStorageDataSetManagementIoctl
 *     RaWmiPassToMiniPort
 *     StorGetNVMeIdentifyInfo
 *     StorSendMFNDCommand
 *     StorUnitExecuteNvmeSrbComplete
 *     TcglibEalExecuteCommandSync
 * Callees:
 *     RaidDmaPutScatterGatherList
 *     RaidFreeRemappedScatterGatherListMdl
 */

void __fastcall RaidXrbDeallocateResources(__int64 a1, int a2, __int64 a3)
{
  KIRQL v3; // bp
  __int64 v6; // rcx
  _MDL *v7; // rcx
  __int64 v8; // rax
  int v9; // edi
  bool v10; // di
  __int64 v11; // rdx

  if ( a1 )
  {
    v3 = 0;
    if ( *(_QWORD *)(a1 + 112) )
    {
      v8 = *(_QWORD *)(a1 + 168);
      if ( *(_BYTE *)(v8 + 2) == 40 )
      {
        v9 = *(_DWORD *)(v8 + 24);
      }
      else
      {
        v9 = *(_DWORD *)(v8 + 12);
      }
      v10 = (v9 & 0x40) == 0;
      if ( RaidVerifierEnabled )
      {
        RaidFreeRemappedScatterGatherListMdl(a1);
      }
      if ( !a2 )
      {
        v3 = KfRaiseIrql(2u);
      }
      LOBYTE(a3) = v10;
      RaidDmaPutScatterGatherList((__int64 *)(*(_QWORD *)(a1 + 216) + 760LL), *(_QWORD *)(a1 + 112), a3);
      v11 = *(_QWORD *)(a1 + 152);
      *(_QWORD *)(a1 + 112) = 0LL;
      *(_QWORD *)(a1 + 144) = 0LL;
      if ( v11 )
      {
        RaidDmaPutScatterGatherList((__int64 *)(*(_QWORD *)(a1 + 216) + 760LL), v11, 0LL);
        *(_QWORD *)(a1 + 152) = 0LL;
      }
      if ( !a2 )
      {
        KeLowerIrql(v3);
      }
    }
    v6 = *(_QWORD *)(a1 + 104);
    if ( v6 && (*(_BYTE *)(a1 + 16) & 1) != 0 )
    {
      if ( (*(_BYTE *)(v6 + 10) & 2) != 0 )
      {
        MmUnlockPages((PMDL)v6);
      }
      IoFreeMdl(*(PMDL *)(a1 + 104));
      *(_QWORD *)(a1 + 104) = 0LL;
      *(_BYTE *)(a1 + 16) &= ~1u;
    }
    v7 = *(_MDL **)(a1 + 136);
    if ( v7 )
    {
      MmUnlockPages(v7);
      IoFreeMdl(*(PMDL *)(a1 + 136));
      *(_QWORD *)(a1 + 136) = 0LL;
    }
  }
}
