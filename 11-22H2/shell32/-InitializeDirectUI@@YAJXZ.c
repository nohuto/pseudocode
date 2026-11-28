/*
 * XREFs of ?InitializeDirectUI@@YAJXZ @ 0x1800364E8
 * Callers:
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x1800362FC (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x180039A30 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 *     _lambda_3915a4ccfb83a11652ad72ccf2448458_::operator() @ 0x180117EF4 (_lambda_3915a4ccfb83a11652ad72ccf2448458_--operator().c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x180430DF0 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x180533150 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x1805379D8 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x1805BE20C (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x18003657C (-DelayAllocateTLS@@YAJPEAKPEBG@Z.c)
 *     ?DUI_ShellStyleSheet_InitProcess@@YAJXZ @ 0x1800365AC (-DUI_ShellStyleSheet_InitProcess@@YAJXZ.c)
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800369FC (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?DUI_ShellStyleSheet_UninitProcess@@YAXXZ @ 0x180039250 (-DUI_ShellStyleSheet_UninitProcess@@YAXXZ.c)
 */

__int64 InitializeDirectUI(void)
{
  int TLS; // ebx
  unsigned int v1; // eax

  TLS = 0;
  AcquireSRWLockExclusive(&g_srwDirectUILock);
  v1 = g_cDirectUIInitialized;
  if ( g_cDirectUIInitialized || g_fDUI_ShellStyleSheet_ProcessInitialized )
  {
LABEL_7:
    g_cDirectUIInitialized = v1 + 1;
    goto LABEL_8;
  }
  TLS = DelayAllocateTLS(&g_tlsDUIDeferUninitialization, L"DUIDeferUninitialization");
  if ( TLS >= 0 )
  {
    TLS = DUI_ShellStyleSheet_InitProcess();
    if ( TLS >= 0 )
    {
      TLS = _InitializeDUIFrameClasses();
      if ( TLS < 0 )
      {
        DUI_ShellStyleSheet_UninitProcess();
        goto LABEL_8;
      }
      v1 = g_cDirectUIInitialized;
      goto LABEL_7;
    }
  }
LABEL_8:
  ReleaseSRWLockExclusive(&g_srwDirectUILock);
  return (unsigned int)TLS;
}
