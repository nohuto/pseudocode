/*
 * XREFs of PciPtmDeviceIsValidConfig
 * Callers:
 *     PciPtmControlInterface_Disable
 *     PciPtmControlInterface_Enable
 *     PciPtmControlInterface_QueryGranularity
 *     PciPtmControlInterface_QueryTimeSource
 * Callees:
 *     <none>
 */

__int64 __fastcall PciPtmDeviceIsValidConfig(__int64 a1)
{
  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)a1 == 9 )
  {
    return 3221225659LL;
  }
  if ( *(_DWORD *)a1 || !*(_WORD *)(a1 + 300) )
  {
    return 3221225488LL;
  }
  return (*(_DWORD *)(a1 + 308) & 1) == 0 ? 0xC0000182 : 0;
}
