/*
 * XREFs of MiDetermineCoalescedLargePageHeatState
 * Callers:
 *     MiCoalesceFreePages
 *     MiLargePagePromote
 * Callees:
 *     MiColdPageSizeSupported
 *     MiDetermineNewPfnHeatState
 */

_BOOL8 __fastcall MiDetermineCoalescedLargePageHeatState(unsigned int a1)
{
  unsigned int v1; // ecx
  int v2; // r8d
  _DWORD *v3; // r9
  char v4; // r10

  if ( !(unsigned int)MiColdPageSizeSupported(a1) )
  {
    if ( !(unsigned int)MiDetermineNewPfnHeatState(0, v1) )
    {
      return 1;
    }
    return (v4 & 1) == 0;
  }
  if ( v2 == 1 )
  {
    return (v4 & 1) == 0;
  }
  if ( (v4 & 2) != 0 )
  {
    *v3 = 1;
  }
  return 0;
}
