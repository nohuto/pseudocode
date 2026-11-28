/*
 * XREFs of PciWalkDevicePathCheckAtomicOpCallback @ 0x1C0015260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciWalkDevicePathCheckAtomicOpCallback(__int64 a1, _BYTE *a2)
{
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 920LL) & 0x20000) == 0 )
    *a2 = 0;
  return 0LL;
}
