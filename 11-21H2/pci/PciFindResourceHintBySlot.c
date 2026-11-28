/*
 * XREFs of PciFindResourceHintBySlot @ 0x1C0056D90
 * Callers:
 *     PciBridgeRevalidateSpreadResources @ 0x1C000F2C0 (PciBridgeRevalidateSpreadResources.c)
 *     PciBridgeInterface_Constructor @ 0x1C0055B90 (PciBridgeInterface_Constructor.c)
 *     PciBridgeSpreadExtraResources @ 0x1C00564C0 (PciBridgeSpreadExtraResources.c)
 *     PciBridgeFixChildrenResourceHintAlignments @ 0x1C0056B00 (PciBridgeFixChildrenResourceHintAlignments.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C0056F3C (PciPreScanAllocateBridgeRaw.c)
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x1C005CD00 (PciIsNonHotplugBridgeWithNoChildren.c)
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge @ 0x1C00700DC (PciFpbpConfigureBestBusNumberRangeForNonFpbBridge.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall PciFindResourceHintBySlot(__int64 a1, int a2)
{
  struct _KEVENT *v4; // rsi
  __int64 *v5; // rax
  __int64 *i; // rdi

  KeEnterCriticalRegion();
  v4 = (struct _KEVENT *)(a1 + 40);
  KeWaitForSingleObject((PVOID)(a1 + 40), Executive, 0, 0, 0LL);
  v5 = (__int64 *)(a1 + 16);
  for ( i = *(__int64 **)(a1 + 16); i != v5; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i + 16) == a2 )
      goto LABEL_4;
  }
  i = 0LL;
LABEL_4:
  KeSetEvent(v4, 0, 0);
  KeLeaveCriticalRegion();
  return i;
}
