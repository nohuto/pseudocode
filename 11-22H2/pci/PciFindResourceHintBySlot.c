/*
 * XREFs of PciFindResourceHintBySlot @ 0x1C00790AC
 * Callers:
 *     PciBridgeFixChildrenResourceHintAlignments @ 0x1C0059160 (PciBridgeFixChildrenResourceHintAlignments.c)
 *     PciBridgeSpreadExtraResources @ 0x1C0059364 (PciBridgeSpreadExtraResources.c)
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x1C0059C50 (PciIsNonHotplugBridgeWithNoChildren.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C005A824 (PciPreScanAllocateBridgeRaw.c)
 *     PciBridgeInterface_Constructor @ 0x1C0068530 (PciBridgeInterface_Constructor.c)
 *     PciBridgeRevalidateSpreadResources @ 0x1C006D14C (PciBridgeRevalidateSpreadResources.c)
 *     PciBridgeSpreadExtraResourcesApplyAverage @ 0x1C006D390 (PciBridgeSpreadExtraResourcesApplyAverage.c)
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge @ 0x1C0073CB8 (PciFpbpConfigureBestBusNumberRangeForNonFpbBridge.c)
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
      goto LABEL_6;
  }
  i = 0LL;
LABEL_6:
  KeSetEvent(v4, 0, 0);
  KeLeaveCriticalRegion();
  return i;
}
