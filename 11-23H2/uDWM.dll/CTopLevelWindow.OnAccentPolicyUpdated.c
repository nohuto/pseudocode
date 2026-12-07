/*
 * XREFs of ?OnAccentPolicyUpdated@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?_FadeOutToGlass@CLivePreview@@AEAAJXZ
 *     ?AccentPolicyChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?IsWindowVisibleAndUncloaked@CWindowData@@QEBA_NXZ
 *     ?UpdateAccent@CTopLevelWindow@@QEAAJ_N@Z
 */

void __fastcall CTopLevelWindow::OnAccentPolicyUpdated(CWindowBackgroundTreatmentVisual **this)
{
  CWindowBackgroundTreatmentVisual **v1; // r8
  char IsWindowVisibleAndUncloaked; // dl
  CWindowData *v3; // rcx

  v1 = this;
  IsWindowVisibleAndUncloaked = 0;
  v3 = this[94];
  if ( v3 )
  {
    IsWindowVisibleAndUncloaked = CWindowData::IsWindowVisibleAndUncloaked(v3);
  }
  CTopLevelWindow::UpdateAccent(v1, IsWindowVisibleAndUncloaked);
}
