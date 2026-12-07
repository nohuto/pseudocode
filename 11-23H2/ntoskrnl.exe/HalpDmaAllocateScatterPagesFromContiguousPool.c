/*
 * XREFs of HalpDmaAllocateScatterPagesFromContiguousPool
 * Callers:
 *     HalpDmaAllocateLocalScatterPool
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaAllocateNewTranslationBuffer
 * Callees:
 *     HalpDmaAllocateScatterPagesFromContiguousPoolV2
 *     HalpDmaAllocateScatterPagesFromContiguousPoolV3
 *     HalpDmaGetMasterAdapterVersion
 */

__int64 __fastcall HalpDmaAllocateScatterPagesFromContiguousPool(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        ULONG *a6)
{
  __int64 v6; // rcx
  ULONG v7; // r8d
  char v8; // r9
  __int64 v9; // r10

  if ( (unsigned int)HalpDmaGetMasterAdapterVersion(a2) == 2 )
  {
    return HalpDmaAllocateScatterPagesFromContiguousPoolV2(v6, v9, v7, v8, a5, a6);
  }
  else
  {
    return HalpDmaAllocateScatterPagesFromContiguousPoolV3(v6, v9, v7, v8, a5, a6);
  }
}
