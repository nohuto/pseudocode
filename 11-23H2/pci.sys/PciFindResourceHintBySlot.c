/*
 * XREFs of PciFindResourceHintBySlot
 * Callers:
 *     PciBridgeFixChildrenResourceHintAlignments
 *     PciBridgeInterface_Constructor
 *     PciBridgeRevalidateSpreadResources
 *     PciBridgeSpreadExtraResources
 *     PciBridgeSpreadExtraResourcesApplyAverage
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge
 *     PciIsNonHotplugBridgeWithNoChildren
 *     PciPreScanAllocateBridgeRaw
 * Callees:
 *     <none>
 */

__int64 *__fastcall PciFindResourceHintBySlot(__int64 a1, int a2)
{
  _KEVENT *v4; // rsi
  __int64 *v5; // rax
  __int64 *i; // rdi

  KeEnterCriticalRegion();
  v4 = (_KEVENT *)(a1 + 40);
  KeWaitForSingleObject((PVOID)(a1 + 40), Executive, 0, 0, 0LL);
  v5 = (__int64 *)(a1 + 16);
  for ( i = *(__int64 **)(a1 + 16); i != v5; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i + 16) == a2 )
    {
      goto LABEL_6;
    }
  }
  i = 0LL;
LABEL_6:
  KeSetEvent(v4, 0, 0);
  KeLeaveCriticalRegion();
  return i;
}
