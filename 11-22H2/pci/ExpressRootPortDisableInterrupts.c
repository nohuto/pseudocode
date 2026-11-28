/*
 * XREFs of ExpressRootPortDisableInterrupts @ 0x1C00297AC
 * Callers:
 *     ExpressBridgeDisableInterrupts @ 0x1C0020794 (ExpressBridgeDisableInterrupts.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C006EB44 (ExpressProcessNewRootPortBridge.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C001AD04 (PciWriteSlotConfig.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C0024C78 (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x1C00284D8 (ExpressBridgeDisablePcInterrupt.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x1C002991C (ExpressRootPortDisablePmeInterrupt.c)
 */

void __fastcall ExpressRootPortDisableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v1; // rsi
  KIRQL v3; // al
  int v4; // r9d
  KIRQL v5; // bp
  unsigned int *v6; // r10
  bool v7; // di
  unsigned int v8; // ecx

  v1 = (KSPIN_LOCK *)(a1 + 1816);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1816));
  v4 = *(unsigned __int16 *)(a1 + 82);
  v5 = v3;
  if ( (_WORD)v4 )
  {
    v6 = *(unsigned int **)(a1 + 8);
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v6 + 136LL) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
    {
      *(_DWORD *)(a1 + 1808) &= ~4u;
      *(_DWORD *)(a1 + 2064) = 0;
      PciWriteSlotConfig(*(_QWORD *)(*(_QWORD *)v6 + 104LL), v6[2], (unsigned __int8 *)(a1 + 2064), v4 + 44, 4u);
      if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        if ( *(_WORD *)(a1 + 82)
          && *(_WORD *)(a1 + 84)
          && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0
           || (PciSystemWideHackFlags & 0x80u) != 0) )
        {
          *(_DWORD *)(a1 + 1808) &= ~8u;
          ExpressBridgeDisablePcInterrupt(a1);
        }
      }
    }
  }
  v7 = 0;
  v8 = *(_DWORD *)(a1 + 1808) & 0xFFFFFFFE;
  *(_DWORD *)(a1 + 1808) = v8;
  if ( *(_BYTE *)(a1 + 1792) )
  {
    *(_DWORD *)(a1 + 1808) = v8 & 0xFFFFFFFD;
    v7 = (v8 & 2) != 0;
  }
  if ( *(_QWORD *)(**(_QWORD **)(a1 + 8) + 408LL) )
  {
    ExpressRootPortDisablePmeInterrupt(a1);
    if ( v7 )
      PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1800), 0);
  }
  KeReleaseSpinLock(v1, v5);
}
