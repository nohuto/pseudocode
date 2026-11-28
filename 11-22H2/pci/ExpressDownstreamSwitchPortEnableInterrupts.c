/*
 * XREFs of ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0028C20
 * Callers:
 *     PciBusPowerUpCompletion @ 0x1C00173F0 (PciBusPowerUpCompletion.c)
 *     PciBus_S0D0 @ 0x1C0018BF0 (PciBus_S0D0.c)
 *     PciBus_StirringD0 @ 0x1C0019660 (PciBus_StirringD0.c)
 *     ExpressBridgePowerUp @ 0x1C0021200 (ExpressBridgePowerUp.c)
 *     ExpressBridgeStart @ 0x1C006E520 (ExpressBridgeStart.c)
 * Callees:
 *     PciEnableDisableHotPlugInterrupts @ 0x1C0024C78 (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C0028460 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeEnablePcInterrupt @ 0x1C0028584 (ExpressBridgeEnablePcInterrupt.c)
 *     ExpressBridgeProcessAsyncHotPlugEvents @ 0x1C0028A68 (ExpressBridgeProcessAsyncHotPlugEvents.c)
 */

void __fastcall ExpressDownstreamSwitchPortEnableInterrupts(__int64 a1)
{
  KIRQL v2; // si

  if ( (*(_BYTE *)(a1 + 1792)
     || LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2)
     && *(_WORD *)(a1 + 82)
     && *(_WORD *)(a1 + 84)
     && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
      || (PciSystemWideHackFlags & 0x80u) != 0))
    && *(_BYTE *)(a1 + 1856) )
  {
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1816));
    if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2)
      && *(_WORD *)(a1 + 82)
      && *(_WORD *)(a1 + 84)
      && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0)
      && (*(_DWORD *)(a1 + 1808) & 8) == 0 )
    {
      ExpressBridgeEnablePcInterrupt(a1);
      *(_DWORD *)(a1 + 1808) |= 8u;
    }
    if ( *(_BYTE *)(a1 + 1792) && (*(_DWORD *)(a1 + 1808) & 2) == 0 )
    {
      ExpressBridgeClearSpuriousHotPlugStatus(a1);
      if ( *(_BYTE *)(a1 + 1792) )
        PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1800), 1u);
      *(_DWORD *)(a1 + 1808) |= 2u;
      ExpressBridgeProcessAsyncHotPlugEvents((int *)a1);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1816), v2);
  }
}
