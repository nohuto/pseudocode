/*
 * XREFs of MmAllocateContiguousNodeMemory
 * Callers:
 *     HalAllocateCommonBufferExV2
 *     HalpAllocateCR3Root
 *     HalpDmaAllocateContiguousMemory
 *     HalpDmaControllerInitializeController
 *     HalpInterruptBuildGlobalStartupStub
 *     HvlpAllocateOverlayPages
 *     IommupHvInitializeLibrary
 *     IopInitializeInMemoryDumpData
 *     MiAllocateZeroCalibrationBuffer
 *     MmAllocateContiguousMemorySpecifyCacheNode
 *     ViAllocateContiguousMemory
 * Callees:
 *     __security_check_cookie
 *     MiAllocateContiguousMemory
 *     MiConvertContiguousMemoryParameters
 */

PVOID MmAllocateContiguousNodeMemory(
        SIZE_T NumberOfBytes,
        PHYSICAL_ADDRESS LowestAcceptableAddress,
        PHYSICAL_ADDRESS HighestAcceptableAddress,
        PHYSICAL_ADDRESS BoundaryAddressMultiple,
        ULONG Protect,
        NODE_REQUIREMENT PreferredNode)
{
  NODE_REQUIREMENT v6; // ebx
  __int128 v8; // [rsp+50h] [rbp-38h] BYREF
  __int128 v9; // [rsp+60h] [rbp-28h]
  SIZE_T v10; // [rsp+90h] [rbp+8h] BYREF

  v10 = NumberOfBytes;
  v6 = PreferredNode;
  v8 = 0LL;
  v9 = 0LL;
  if ( (int)MiConvertContiguousMemoryParameters(
              NumberOfBytes,
              LowestAcceptableAddress.QuadPart,
              HighestAcceptableAddress.QuadPart,
              BoundaryAddressMultiple.QuadPart,
              Protect,
              PreferredNode,
              &v8) < 0 )
  {
    return 0LL;
  }
  else
  {
    return (PVOID)MiAllocateContiguousMemory(
                    &v10,
                    v8,
                    *((unsigned __int64 *)&v8 + 1),
                    v9,
                    DWORD2(v9),
                    v6,
                    (_SLIST_HEADER *)MiSystemPartition,
                    0x546E6F43u,
                    0);
  }
}
