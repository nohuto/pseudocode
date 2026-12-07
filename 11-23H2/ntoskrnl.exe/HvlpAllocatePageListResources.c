/*
 * XREFs of HvlpAllocatePageListResources
 * Callers:
 *     PopAllocateHiberContext
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall HvlpAllocatePageListResources(__int64 a1, int a2)
{
  int v2; // edi
  unsigned int v3; // ebx

  v2 = a2 + 2;
  v3 = -1073741670;
  HvlpHibernateScratchPage = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)((a2 + 2) << 12), ' LVH');
  if ( HvlpHibernateScratchPage )
  {
    HvlpHibernateScratchPageCount = v2;
    return 0;
  }
  return v3;
}
