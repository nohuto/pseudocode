/*
 * XREFs of ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C00261C0
 * Callers:
 *     ExpressBridgeDisableInterrupts @ 0x1C001EE3C (ExpressBridgeDisableInterrupts.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C006C5C8 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 * Callees:
 *     ExpressBridgeDisablePcInterrupt @ 0x1C000A9C0 (ExpressBridgeDisablePcInterrupt.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C00226C8 (PciEnableDisableHotPlugInterrupts.c)
 */

void __fastcall ExpressDownstreamSwitchPortDisableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  int v4; // ecx
  KIRQL v5; // si
  int v6; // edx

  v1 = (KSPIN_LOCK *)(a1 + 1776);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1776));
  v4 = *(_DWORD *)(a1 + 1768);
  v5 = v3;
  if ( (v4 & 8) != 0 )
  {
    *(_DWORD *)(a1 + 1768) = v4 & 0xFFFFFFF7;
    ExpressBridgeDisablePcInterrupt(a1);
  }
  if ( *(_BYTE *)(a1 + 1752) )
  {
    v6 = *(_DWORD *)(a1 + 1768);
    *(_DWORD *)(a1 + 1768) = v6 & 0xFFFFFFFD;
    if ( (v6 & 2) != 0 )
    {
      if ( *(_QWORD *)(**(_QWORD **)(a1 + 8) + 408LL) )
        PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1760), 0);
    }
  }
  KeReleaseSpinLock(v1, v5);
}
