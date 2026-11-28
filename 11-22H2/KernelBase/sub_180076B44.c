/*
 * XREFs of sub_180076B44 @ 0x180076B44
 * Callers:
 *     DisablePredefinedHandleTableInternal @ 0x180076970 (DisablePredefinedHandleTableInternal.c)
 *     sub_180076A84 @ 0x180076A84 (sub_180076A84.c)
 *     sub_18014ED6C @ 0x18014ED6C (sub_18014ED6C.c)
 *     RemapPredefinedHandleInternal @ 0x18014EE40 (RemapPredefinedHandleInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180076B44(unsigned int a1)
{
  if ( a1 > 0x80000005 )
  {
    switch ( a1 )
    {
      case 0x80000007:
        return 9;
      case 0x80000050:
        return 5;
      case 0x80000006:
        return 8;
      case 0x80000060:
        return 6;
    }
    return (unsigned int)-1;
  }
  if ( a1 == -2147483643 )
    return 7;
  if ( a1 != -2147483646 && a1 != -2147483645 && a1 != -2147483644 && a1 != -2147483647 && a1 != 0x80000000 )
    return (unsigned int)-1;
  return a1 & 0x7FFFFFFF;
}
