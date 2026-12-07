/*
 * XREFs of IoFreeMapRegistersThunk
 * Callers:
 *     HalpAllocateMapRegisters
 * Callees:
 *     HalpDmaGetAdapterVersion
 *     IoFreeMapRegistersV2
 *     IoFreeMapRegistersV3
 */

void __fastcall IoFreeMapRegistersThunk(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r8d
  __int64 v4; // r9
  __int64 v5; // r10

  if ( (unsigned int)HalpDmaGetAdapterVersion(a1, a2, a3, a1) == 2 )
  {
    IoFreeMapRegistersV2(v4, v5, v3);
  }
  else
  {
    IoFreeMapRegistersV3(v4, v5, v3);
  }
}
