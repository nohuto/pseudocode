/*
 * XREFs of ?UnInitializeDirectUI@@YAXXZ @ 0x1800355AC
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x180030060 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x1800334A0 (-_ThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x180035B20 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     wil::details::lambda_call__lambda_5a0e905bfa86047fd4750ada4c697de4___::_lambda_call__lambda_5a0e905bfa86047fd4750ada4c697de4___ @ 0x1801196CC (wil--details--lambda_call__lambda_5a0e905bfa86047fd4750ada4c697de4___--_lambda_call__lambda_5a0e.c)
 *     _lambda_1a50ecee9f2a41ce455f07c6a0637565_::operator() @ 0x180119924 (_lambda_1a50ecee9f2a41ce455f07c6a0637565_--operator().c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x1804305D0 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x180532AB0 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x180537338 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x1805BD8FC (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ @ 0x1800355F8 (-_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ.c)
 */

void UnInitializeDirectUI(void)
{
  AcquireSRWLockExclusive(&g_srwDirectUILock);
  if ( g_cDirectUIInitialized )
  {
    --g_cDirectUIInitialized;
    _DUI_ShellStyleSheet_UninitProcessIfPossible();
  }
  ReleaseSRWLockExclusive(&g_srwDirectUILock);
}
