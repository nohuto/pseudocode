/*
 * XREFs of ExpressRootPortEnableInterrupts
 * Callers:
 *     ExpressBridgePowerUp
 *     ExpressBridgeStart
 *     RootPmeEventDispatcher
 * Callees:
 *     ExpressBridgeClearSpuriousHotPlugStatus
 *     ExpressBridgeEnablePcInterrupt
 *     ExpressBridgeProcessAsyncHotPlugEvents
 *     ExpressRootPortEnablePmeInterrupt
 *     PciEnableDisableHotPlugInterrupts
 *     PciWriteSlotConfig
 */

void __fastcall ExpressRootPortEnableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // al
  int v4; // r9d
  KIRQL v5; // si
  unsigned int *v6; // r10
  __int64 v7; // rdx
  int v8; // eax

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
        if ( PcieDpcEnabled )
        {
          if ( *(_WORD *)(a1 + 82)
            && *(_WORD *)(a1 + 84)
            && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
             || (PciSystemWideHackFlags & 0x80u) != 0) )
          {
            ExpressBridgeEnablePcInterrupt(a1, v7);
            *(_DWORD *)(a1 + 1808) |= 8u;
          }
        }
      }
    }
    ExpressRootPortEnablePmeInterrupt(a1);
    v8 = *(_DWORD *)(a1 + 1808) | 1;
    *(_DWORD *)(a1 + 1808) = v8;
    if ( *(_BYTE *)(a1 + 1792) )
    {
      if ( (v8 & 2) == 0 )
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
