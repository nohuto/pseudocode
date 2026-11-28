/*
 * XREFs of ?IsMoving@BadgeWindow@@UEAA_NXZ @ 0x180095450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall BadgeWindow::IsMoving(BadgeWindow *this)
{
  return *((_BYTE *)this + 152);
}
