/*
 * XREFs of ExpAllocatePoolWithTagPriority
 * Callers:
 *     ExAllocatePoolWithTagPriority
 * Callees:
 *     ExpAllocatePoolWithTagFromNode
 *     MmResourcesAvailable
 */

__int64 __fastcall ExpAllocatePoolWithTagPriority(unsigned int a1, unsigned __int64 a2, __int64 a3, int a4)
{
  if ( a4 == 32 || (a1 & 2) != 0 || (unsigned int)MmResourcesAvailable(a1 & 0xDF, a2, a4) || a2 <= 0xFE0 )
  {
    return ExpAllocatePoolWithTagFromNode(a1);
  }
  else
  {
    return 0LL;
  }
}
