/*
 * XREFs of PciPtmBridgeIsValidConfig @ 0x1C00798AC
 * Callers:
 *     PciPtmControlInterface_Enable @ 0x1C0079B80 (PciPtmControlInterface_Enable.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciPtmBridgeIsValidConfig(__int64 a1)
{
  int v2; // eax

  if ( !a1 )
    return 3221225485LL;
  if ( !*(_WORD *)(a1 + 1496) )
    return 3221225488LL;
  v2 = *(_DWORD *)(a1 + 1504);
  if ( (v2 & 4) == 0 )
    return (v2 & 3) != 3 ? 0xC0000182 : 0;
  if ( (v2 & 2) != 0 )
    return 0LL;
  return 3221225858LL;
}
