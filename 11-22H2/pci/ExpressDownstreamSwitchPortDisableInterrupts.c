/*
 * XREFs of ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C0028B70
 * Callers:
 *     ExpressBridgeDisableInterrupts @ 0x1C0020794 (ExpressBridgeDisableInterrupts.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C006E7D4 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 * Callees:
 *     PciEnableDisableHotPlugInterrupts @ 0x1C0024C78 (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x1C00284D8 (ExpressBridgeDisablePcInterrupt.c)
 */

void __fastcall ExpressDownstreamSwitchPortDisableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  int v4; // ecx
  KIRQL v5; // si
  int v6; // edx

  v1 = (KSPIN_LOCK *)(a1 + 1816);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1816));
  v4 = *(_DWORD *)(a1 + 1808);
  v5 = v3;
  if ( (v4 & 8) != 0 )
  {
    *(_DWORD *)(a1 + 1808) = v4 & 0xFFFFFFF7;
    ExpressBridgeDisablePcInterrupt(a1);
  }
  if ( *(_BYTE *)(a1 + 1792) )
  {
    v6 = *(_DWORD *)(a1 + 1808);
    *(_DWORD *)(a1 + 1808) = v6 & 0xFFFFFFFD;
    if ( (v6 & 2) != 0 )
    {
      if ( *(_QWORD *)(**(_QWORD **)(a1 + 8) + 408LL) )
        PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1800), 0);
    }
  }
  KeReleaseSpinLock(v1, v5);
}
