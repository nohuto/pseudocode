/*
 * XREFs of ?GetNext@?$CAtlList@PEAVCApplication@@V?$CElementTraits@PEAVCApplication@@@ATL@@@ATL@@QEAAAEAPEAVCApplication@@AEAPEAU__POSITION@@@Z
 * Callers:
 *     ??1CApplicationManager@@MEAA@XZ
 *     ?FindAppFromProcessId@CApplicationManager@@QEAAPEAVCApplication@@K@Z
 *     ?HandleEndpointRemoved@CApplicationManager@@QEAAXPEBG@Z
 *     ?MuteAllAppsInSession@CApplicationManager@@QEAAXK@Z
 *     ?OnSoftNonInteractiveAppsSwitchToHardNonInteractive@CApplicationManager@@QEAAJK@Z
 *     ?ResetAllApplicationSpecificEndpoints@CApplicationManager@@QEAAJK@Z
 *     ?SendBackgroundStreamStateChangedNotifiction@CApplicationManager@@QEAAXXZ
 *     ?UnmuteDesktopAppsInSession@CApplicationManager@@QEAAXK@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

_QWORD *__fastcall ATL::CAtlList<CApplication *,ATL::CElementTraits<CApplication *>>::GetNext(__int64 a1, _QWORD **a2)
{
  _QWORD *v2; // rax

  v2 = *a2;
  if ( !*a2 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  *a2 = (_QWORD *)*v2;
  return v2 + 2;
}
