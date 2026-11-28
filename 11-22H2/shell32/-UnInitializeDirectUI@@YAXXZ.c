/*
 * XREFs of ?UnInitializeDirectUI@@YAXXZ @ 0x1800391DC
 * Callers:
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x1800370D0 (-_ThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x180039A30 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18005FFF0 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     wil::details::lambda_call__lambda_52860ee148bd3546cea9a5103875e601___::_lambda_call__lambda_52860ee148bd3546cea9a5103875e601___ @ 0x180117C00 (wil--details--lambda_call__lambda_52860ee148bd3546cea9a5103875e601___--_lambda_call__lambda_5286.c)
 *     _lambda_3915a4ccfb83a11652ad72ccf2448458_::operator() @ 0x180117EF4 (_lambda_3915a4ccfb83a11652ad72ccf2448458_--operator().c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x180430DF0 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x180533150 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x1805379D8 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x1805BE20C (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ @ 0x180039228 (-_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ.c)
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
