/*
 * XREFs of ExpressRootPortEnableInterrupts @ 0x1C0029964
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000C840 (RootPmeEventDispatcher.c)
 *     ExpressBridgePowerUp @ 0x1C0021200 (ExpressBridgePowerUp.c)
 *     ExpressBridgeStart @ 0x1C006E520 (ExpressBridgeStart.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C001AD04 (PciWriteSlotConfig.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C0024C78 (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C0028460 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeEnablePcInterrupt @ 0x1C0028584 (ExpressBridgeEnablePcInterrupt.c)
 *     ExpressBridgeProcessAsyncHotPlugEvents @ 0x1C0028A68 (ExpressBridgeProcessAsyncHotPlugEvents.c)
 *     ExpressRootPortEnablePmeInterrupt @ 0x1C0029AC8 (ExpressRootPortEnablePmeInterrupt.c)
 */

void __fastcall ExpressRootPortEnableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // al
  int v4; // r9d
  KIRQL v5; // si
  unsigned int *v6; // r10
  int v7; // eax

  if ( *(_BYTE *)(a1 + 1856) )
  {
    v2 = (KSPIN_LOCK *)(a1 + 1816);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1816));
    v4 = *(unsigned __int16 *)(a1 + 82);
    v5 = v3;
    if ( (_WORD)v4 )
    {
      v6 = *(unsigned int **)(a1 + 8);
      if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v6 + 136LL) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
      {
        *(_DWORD *)(a1 + 2064) = *(_DWORD *)(a1 + 224);
        PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v6 + 104LL), v6[2], (unsigned __int8 *)(a1 + 2064), v4 + 44, 4u);
        *(_DWORD *)(a1 + 1808) |= 4u;
        if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2) )
        {
          if ( *(_WORD *)(a1 + 82)
            && *(_WORD *)(a1 + 84)
            && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
             || (PciSystemWideHackFlags & 0x80u) != 0) )
          {
            ExpressBridgeEnablePcInterrupt(a1);
            *(_DWORD *)(a1 + 1808) |= 8u;
          }
        }
      }
    }
    ExpressRootPortEnablePmeInterrupt(a1);
    v7 = *(_DWORD *)(a1 + 1808) | 1;
    *(_DWORD *)(a1 + 1808) = v7;
    if ( *(_BYTE *)(a1 + 1792) )
    {
      if ( (v7 & 2) == 0 )
      {
        ExpressBridgeClearSpuriousHotPlugStatus(a1);
        PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1800), 1u);
        *(_DWORD *)(a1 + 1808) |= 2u;
        ExpressBridgeProcessAsyncHotPlugEvents((int *)a1);
      }
    }
    KeReleaseSpinLock(v2, v5);
  }
}
