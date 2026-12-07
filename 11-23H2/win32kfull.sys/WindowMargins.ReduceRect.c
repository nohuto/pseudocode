/*
 * XREFs of ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 * Callers:
 *     ?HandleSizingAwayFromDockTarget@@YAXPEAUMOVESIZEDATA@@PEBUtagCHECKPOINT@@PEAK@Z
 *     ?NotifyPosAndStateApplied@ShellWindowPos@@YAXPEBUtagWND@@W4TRACKED_WINDOW_STATE@@AEBUtagRECT@@K@Z
 *     ?UpdateDragRectForSizingAway@@YAXPEAUMOVESIZEDATA@@AEBUtagRECT@@1@Z
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxMigrateWindowHandler@CallShell@@YA_NPEAUtagWND@@W4_SHELL_MIGRATE_WINDOW_REASON@@AEBUtagRECT@@2GU4@PEAUtagMONITOR@@PEAU4@PEAW4State@AdvancedWindowPos@@PEAK@Z
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     ?xxxVerticalMaximize@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     _anonymous_namespace_::GetArrangedOptions
 *     _anonymous_namespace_::xxxNormalizeRect
 *     EditionTransformIvTouchInput
 *     EditionTransformPointForIvSpatialInput
 * Callees:
 *     WindowMargins::_anonymous_namespace_::GetWindowMargins
 */

struct tagRECT *__fastcall WindowMargins::ReduceRect(
        struct tagRECT *this,
        struct tagRECT *__return_ptr retstr,
        const struct tagWND *a3,
        const struct tagRECT *a4)
{
  __int64 WindowMargins; // rax
  int v7; // edx
  struct tagRECT *result; // rax

  WindowMargins = WindowMargins::_anonymous_namespace_::GetWindowMargins(
                    (const struct tagWND *)retstr,
                    (unsigned int)a4);
  this->left = *(_DWORD *)a3 + (__int16)WindowMargins;
  v7 = *((_DWORD *)a3 + 2) - SWORD1(WindowMargins);
  this->top = *((_DWORD *)a3 + 1) + SWORD2(WindowMargins);
  this->bottom = *((_DWORD *)a3 + 3) - SHIWORD(WindowMargins);
  result = this;
  this->right = v7;
  return result;
}
