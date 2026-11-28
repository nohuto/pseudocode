/*
 * XREFs of ?TabletModeChanged@CKeyboardOcclusionMitigation@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x18009F080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CKeyboardOcclusionMitigation::TabletModeChanged(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 184) = a2;
  return 0LL;
}
