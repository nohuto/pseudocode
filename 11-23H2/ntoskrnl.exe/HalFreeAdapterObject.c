/*
 * XREFs of HalFreeAdapterObject
 * Callers:
 *     HalpAllocateDmaResourcesInternal
 * Callees:
 *     IoFreeAdapterChannelV3
 */

void __fastcall HalFreeAdapterObject(__int64 a1, int a2)
{
  if ( a2 != 2 )
  {
    if ( a2 != 3 )
    {
      return;
    }
    *(_DWORD *)(a1 + 248) = 0;
  }
  IoFreeAdapterChannelV3(a1);
}
