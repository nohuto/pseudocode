/*
 * XREFs of PciWalkDevicePathCheckE2ETLPPrefixCallback @ 0x1C0028550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciWalkDevicePathCheckE2ETLPPrefixCallback(__int64 a1, _BYTE *a2)
{
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 920LL) & 0x10000) == 0 )
    *a2 = 0;
  return 0LL;
}
