/*
 * XREFs of MapPredefinedRegistryHandleToIndex @ 0x180076A34
 * Callers:
 *     DisablePredefinedHandleTableInternal @ 0x180076860 (DisablePredefinedHandleTableInternal.c)
 *     ClosePredefinedHandle @ 0x180076974 (ClosePredefinedHandle.c)
 *     OpenPredefinedKeyForSpecialAccess @ 0x18014765C (OpenPredefinedKeyForSpecialAccess.c)
 *     RemapPredefinedHandleInternal @ 0x180147730 (RemapPredefinedHandleInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MapPredefinedRegistryHandleToIndex(unsigned int a1)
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
