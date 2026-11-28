/*
 * XREFs of PciFpbpRequestBusNumbers @ 0x1C007040C
 * Callers:
 *     PciFpbConfigureChildrenBusNumbers @ 0x1C006F260 (PciFpbConfigureChildrenBusNumbers.c)
 *     PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot @ 0x1C006F95C (PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot.c)
 *     PciFpbpAssignDeviceConfiguredBusNumbers @ 0x1C006FC40 (PciFpbpAssignDeviceConfiguredBusNumbers.c)
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge @ 0x1C00700DC (PciFpbpConfigureBestBusNumberRangeForNonFpbBridge.c)
 * Callees:
 *     PciFpbpAllocateBusNumber @ 0x1C006FB04 (PciFpbpAllocateBusNumber.c)
 */

__int64 __fastcall PciFpbpRequestBusNumbers(
        __int64 a1,
        unsigned int *a2,
        char a3,
        unsigned int a4,
        _DWORD *a5,
        char a6)
{
  if ( *(_DWORD *)(a1 + 32) == 1 && a4 && (!a3 || a2) )
    return PciFpbpAllocateBusNumber(a1, a2, a3, a4, a5, a6);
  else
    return 3221225485LL;
}
