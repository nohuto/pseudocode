/*
 * XREFs of ExpressRootPortEnableInterrupts @ 0x1C000D5E8
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000D150 (RootPmeEventDispatcher.c)
 *     ExpressBridgePowerUp @ 0x1C001F7B8 (ExpressBridgePowerUp.c)
 *     ExpressBridgeStart @ 0x1C0053B30 (ExpressBridgeStart.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0006F10 (PciWriteSlotConfig.c)
 *     ExpressRootPortEnablePmeInterrupt @ 0x1C000D714 (ExpressRootPortEnablePmeInterrupt.c)
 *     ExpressBridgeEnablePcInterrupt @ 0x1C000D758 (ExpressBridgeEnablePcInterrupt.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C00226C8 (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C0025BF8 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeProcessAsyncHotPlugEvents @ 0x1C00260B8 (ExpressBridgeProcessAsyncHotPlugEvents.c)
 */

void __fastcall ExpressRootPortEnableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // al
  int v4; // r9d
  KIRQL v5; // si
  unsigned int *v6; // r10
  int v7; // eax
  __int64 v8; // rdx

  if ( *(_BYTE *)(a1 + 1816) )
  {
    v2 = (KSPIN_LOCK *)(a1 + 1776);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1776));
    v4 = *(unsigned __int16 *)(a1 + 82);
    v5 = v3;
    if ( (_WORD)v4 )
    {
      v6 = *(unsigned int **)(a1 + 8);
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 136LL) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
      {
        *(_DWORD *)(a1 + 2024) = *(_DWORD *)(a1 + 224);
        PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v6 + 104LL), v6[2], a1 + 2024, v4 + 44, 4u);
        *(_DWORD *)(a1 + 1768) |= 4u;
        if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2) )
        {
          if ( *(_WORD *)(a1 + 82)
            && *(_WORD *)(a1 + 84)
            && ((*(_DWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
             || (PciSystemWideHackFlags & 0x80u) != 0) )
          {
            ExpressBridgeEnablePcInterrupt(a1);
            *(_DWORD *)(a1 + 1768) |= 8u;
          }
        }
      }
    }
    ExpressRootPortEnablePmeInterrupt(a1);
    v7 = *(_DWORD *)(a1 + 1768) | 1;
    *(_DWORD *)(a1 + 1768) = v7;
    if ( *(_BYTE *)(a1 + 1752) )
    {
      if ( (v7 & 2) == 0 )
      {
        ExpressBridgeClearSpuriousHotPlugStatus(a1);
        LOBYTE(v8) = 1;
        PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1760), v8);
        *(_DWORD *)(a1 + 1768) |= 2u;
        ExpressBridgeProcessAsyncHotPlugEvents(a1);
      }
    }
    KeReleaseSpinLock(v2, v5);
  }
}
