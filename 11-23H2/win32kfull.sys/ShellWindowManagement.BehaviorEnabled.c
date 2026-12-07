/*
 * XREFs of ?BehaviorEnabled@ShellWindowManagement@@YA_NPEBUtagDESKTOP@@K@Z
 * Callers:
 *     ?EligibleWindow@ShellWindowManagement@@YA_NPEBUtagWND@@@Z
 *     ?GetTooltipIdFromHitTest@@YA?AW4tagTOOLTIPID@@PEAUtagWND@@H@Z
 *     ?IsShellParticipatesInSizing@@YA_NPEAUtagWND@@@Z
 *     ?IsTooltipHittest2@@YA_NPEAUtagWND@@I@Z
 *     ?IsTooltipHittest@@YAPEAGPEAUtagWND@@I@Z
 *     ?IsWindowSubjectToShellSizingPolicy@@YA_NPEAUtagWND@@@Z
 *     ?ShouldApplyShellWindowingBehaviorToSysCommand@@YAHPEAUtagWND@@H@Z
 *     ?StartRecalcForDesktop@DesktopRecalc@@YAXPEAUtagDESKTOP@@PEAVCMonitorTopology@@W4StartRecalcOption@@@Z
 *     ?WindowSubjectToBehavior@ShellWindowManagement@@YA_NPEBUtagWND@@K@Z
 *     ?xxxArrangeWindow@@YAXPEAUtagWND@@W4_WINDOW_ARRANGEMENT_COMMAND@@@Z
 *     ?xxxProcessRecalcForThread@DesktopRecalc@@YAXXZ
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     _lambda_a4faeffec317e94db02d9bdb76d95fff_::operator()
 * Callees:
 *     <none>
 */

bool __fastcall ShellWindowManagement::BehaviorEnabled(ShellWindowManagement *this, const struct tagDESKTOP *a2)
{
  char v2; // r8

  v2 = 0;
  if ( *((_QWORD *)this + 41) )
  {
    return ((unsigned int)a2 & *((_DWORD *)this + 84) & 0x1FF) != 0;
  }
  return v2;
}
