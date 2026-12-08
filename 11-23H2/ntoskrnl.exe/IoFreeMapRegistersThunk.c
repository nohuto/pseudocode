/*
 * XREFs of IoFreeMapRegistersThunk
 * Callers:
 *     HalpAllocateMapRegisters
 * Callees:
 *     HalpDmaGetAdapterVersion
 *     IoFreeMapRegistersV2
 *     IoFreeMapRegistersV3
 */

void __fastcall IoFreeMapRegistersThunk(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  __int64 v3; // r9
  __int64 v4; // r10

  if ( (unsigned int)HalpDmaGetAdapterVersion(a1) == 2 )
  {
    IoFreeMapRegistersV2(v3, v4, v2);
  }
  else
  {
    IoFreeMapRegistersV3(v3, v4, v2);
  }
}
