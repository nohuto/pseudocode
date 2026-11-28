/*
 * XREFs of ExpressDownstreamSwitchPortEnableInterrupts @ 0x1C0026270
 * Callers:
 *     PciBusPowerUpCompletion @ 0x1C0018220 (PciBusPowerUpCompletion.c)
 *     PciBus_S0D0 @ 0x1C00198B0 (PciBus_S0D0.c)
 *     PciBus_StirringD0 @ 0x1C001A2C0 (PciBus_StirringD0.c)
 *     ExpressBridgePowerUp @ 0x1C001F7B8 (ExpressBridgePowerUp.c)
 *     ExpressBridgeStart @ 0x1C0053B30 (ExpressBridgeStart.c)
 * Callees:
 *     ExpressBridgeEnablePcInterrupt @ 0x1C000D758 (ExpressBridgeEnablePcInterrupt.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C00226C8 (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C0025BF8 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeProcessAsyncHotPlugEvents @ 0x1C00260B8 (ExpressBridgeProcessAsyncHotPlugEvents.c)
 */

void __fastcall ExpressDownstreamSwitchPortEnableInterrupts(__int64 a1)
{
  KIRQL v2; // si

  if ( (*(_BYTE *)(a1 + 1752)
     || LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2)
     && *(_WORD *)(a1 + 82)
     && *(_WORD *)(a1 + 84)
     && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
      || (PciSystemWideHackFlags & 0x80u) != 0))
    && *(_BYTE *)(a1 + 1816) )
  {
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1776));
    if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2)
      && *(_WORD *)(a1 + 82)
      && *(_WORD *)(a1 + 84)
      && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
       || (PciSystemWideHackFlags & 0x80u) != 0)
      && (*(_DWORD *)(a1 + 1768) & 8) == 0 )
    {
      ExpressBridgeEnablePcInterrupt(a1);
      *(_DWORD *)(a1 + 1768) |= 8u;
    }
    if ( *(_BYTE *)(a1 + 1752) && (*(_DWORD *)(a1 + 1768) & 2) == 0 )
    {
      ExpressBridgeClearSpuriousHotPlugStatus(a1);
      if ( *(_BYTE *)(a1 + 1752) )
        PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1760), 1u);
      *(_DWORD *)(a1 + 1768) |= 2u;
      ExpressBridgeProcessAsyncHotPlugEvents((int *)a1);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1776), v2);
  }
}
