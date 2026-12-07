/*
 * XREFs of ExpressDownstreamSwitchPortEnableInterrupts
 * Callers:
 *     ExpressBridgePowerUp
 *     ExpressBridgeStart
 *     PciBus_S0D0
 *     PciBus_StirringD0
 *     PciBusPowerUpCompletion
 * Callees:
 *     ExpressBridgeClearSpuriousHotPlugStatus
 *     ExpressBridgeEnablePcInterrupt
 *     ExpressBridgeProcessAsyncHotPlugEvents
 *     PciEnableDisableHotPlugInterrupts
 */

void __fastcall ExpressDownstreamSwitchPortEnableInterrupts(__int64 a1)
{
  KIRQL v2; // si
  __int64 v3; // rdx

  if ( (*(_BYTE *)(a1 + 1792)
     || PcieDpcEnabled
     && *(_WORD *)(a1 + 82)
     && *(_WORD *)(a1 + 84)
     && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
      || (PciSystemWideHackFlags & 0x80u) != 0))
    && *(_BYTE *)(a1 + 1856) )
  {
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1816));
    if ( PcieDpcEnabled )
    {
      if ( *(_WORD *)(a1 + 82) )
      {
        if ( *(_WORD *)(a1 + 84) )
        {
          v3 = **(_QWORD **)(a1 + 8);
          if ( ((*(_BYTE *)(*(_QWORD *)(v3 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
            && (*(_DWORD *)(a1 + 1808) & 8) == 0 )
          {
            ExpressBridgeEnablePcInterrupt(a1, v3);
            *(_DWORD *)(a1 + 1808) |= 8u;
          }
        }
      }
    }
    if ( *(_BYTE *)(a1 + 1792) && (*(_DWORD *)(a1 + 1808) & 2) == 0 )
    {
      ExpressBridgeClearSpuriousHotPlugStatus(a1);
      if ( *(_BYTE *)(a1 + 1792) )
      {
        PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1800), 1u);
      }
      *(_DWORD *)(a1 + 1808) |= 2u;
      ExpressBridgeProcessAsyncHotPlugEvents((int *)a1);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1816), v2);
  }
}
