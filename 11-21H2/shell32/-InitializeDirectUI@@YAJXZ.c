/*
 * XREFs of ?InitializeDirectUI@@YAJXZ @ 0x1800BF48C
 * Callers:
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x18001A6FC (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x180058780 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 *     _lambda_881c24558b0de5f408756f1ddce1c3ed_::operator() @ 0x180116A24 (_lambda_881c24558b0de5f408756f1ddce1c3ed_--operator().c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x1803AF8D0 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x18049FCC0 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x1804A4570 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x1805261DC (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?DUI_ShellStyleSheet_UninitProcess@@YAXXZ @ 0x18001BCB8 (-DUI_ShellStyleSheet_UninitProcess@@YAXXZ.c)
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800BF520 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?DUI_ShellStyleSheet_InitProcess@@YAJXZ @ 0x1800BF980 (-DUI_ShellStyleSheet_InitProcess@@YAJXZ.c)
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x1800BFE54 (-DelayAllocateTLS@@YAJPEAKPEBG@Z.c)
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
