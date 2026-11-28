/*
 * XREFs of PciWheaCorrectErrorSource @ 0x1C002F3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciWheaCorrectErrorSource(__int64 a1, _DWORD *a2)
{
  if ( *(_DWORD *)(a1 + 24) < 9u )
    *(_DWORD *)(a1 + 24) = 9;
  *a2 = 360;
  *a2 = *(_DWORD *)(a1 + 16) + 360;
  return 0LL;
}
