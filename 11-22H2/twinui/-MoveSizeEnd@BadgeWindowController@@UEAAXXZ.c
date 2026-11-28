/*
 * XREFs of ?MoveSizeEnd@BadgeWindowController@@UEAAXXZ @ 0x180225790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall BadgeWindowController::MoveSizeEnd(BadgeWindowController *this)
{
  *((_BYTE *)this + 40) = 0;
  BadgeWindowController::ReevaluateTargetView(this);
}
