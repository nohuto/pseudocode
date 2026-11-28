/*
 * XREFs of PciDevice_Stop @ 0x1C006C040
 * Callers:
 *     <none>
 * Callees:
 *     PciDiagUnregisterDeviceBlocker @ 0x1C0002688 (PciDiagUnregisterDeviceBlocker.c)
 *     PciUpdateSaveRestoreData @ 0x1C0003A30 (PciUpdateSaveRestoreData.c)
 *     PciDisableInterrupts @ 0x1C00050B8 (PciDisableInterrupts.c)
 *     PciDisconnectDevice @ 0x1C0007378 (PciDisconnectDevice.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     PciDeviceDisableAtomics @ 0x1C00150B8 (PciDeviceDisableAtomics.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0022314 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0022B84 (ExpressSavePortRegisters.c)
 *     ExpressWaitForPendingTransactions @ 0x1C002303C (ExpressWaitForPendingTransactions.c)
 *     PciCommitStateTransition @ 0x1C004C58C (PciCommitStateTransition.c)
 *     PciFreeMsiXResources @ 0x1C006D65C (PciFreeMsiXResources.c)
 *     PciFpbPdoClearFpbMemoryDecodes @ 0x1C007251C (PciFpbPdoClearFpbMemoryDecodes.c)
 */

__int64 __fastcall PciDevice_Stop(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  char v6; // al
  __int64 v7; // rcx
  __int16 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0;
  PciUpdateSaveRestoreData(a3, a3 + 1080);
  v4 = *(_QWORD *)(a3 + 200);
  if ( v4 )
  {
    ExpressSavePortRegisters(v4);
  }
  else
  {
    v5 = *(_QWORD *)(a3 + 192);
    if ( v5 )
      ExpressCompatibilitySavePortRegisters(v5);
  }
  v6 = *(_BYTE *)(a3 + 41);
  if ( !v6 )
  {
    if ( *(_BYTE *)(a3 + 42) != 1 )
      goto LABEL_11;
LABEL_10:
    PciReadDeviceConfig(a3, (unsigned __int8 *)&v9, 4u, 2u);
    *(_WORD *)(a3 + 62) = v9 & 7;
    goto LABEL_11;
  }
  if ( v6 == 3 && !*(_BYTE *)(a3 + 42) )
    goto LABEL_10;
LABEL_11:
  if ( *(_DWORD *)(a3 + 904) == 3 )
    PciFreeMsiXResources(a3);
  if ( (*(_DWORD *)(a3 + 1668) & 1) != 0 )
    PciFpbPdoClearFpbMemoryDecodes(a3 + 1616);
  PciDisableInterrupts((_BYTE *)a3);
  PciDisconnectDevice(a3);
  v7 = *(_QWORD *)(a3 + 200);
  if ( v7 )
  {
    ExpressWaitForPendingTransactions(v7);
    PciDeviceDisableAtomics(*(_QWORD *)(a3 + 200));
  }
  PciDiagUnregisterDeviceBlocker(a3);
  PciCommitStateTransition(a3, 3LL);
  return 0LL;
}
