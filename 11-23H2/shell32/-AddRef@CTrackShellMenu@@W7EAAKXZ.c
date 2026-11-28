/*
 * XREFs of ?AddRef@CTrackShellMenu@@W7EAAKXZ @ 0x180182F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrackShellMenu::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 8));
}
