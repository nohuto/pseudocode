/*
 * XREFs of QuadAlignOffset @ 0x1C000B644
 * Callers:
 *     PartitionIoctlDsm @ 0x1C001C814 (PartitionIoctlDsm.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall QuadAlignOffset(unsigned int a1, unsigned int *a2)
{
  __int64 result; // rax

  if ( a1 + 7 < a1 )
  {
    *a2 = -1;
    return 3221225621LL;
  }
  else
  {
    result = 0LL;
    *a2 = (a1 + 7) & 0xFFFFFFF8;
  }
  return result;
}
