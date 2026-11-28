/*
 * XREFs of ?InitializeDirectUI@@YAJXZ @ 0x1800328B8
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x180030060 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x1800326CC (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     _lambda_1a50ecee9f2a41ce455f07c6a0637565_::operator() @ 0x180119924 (_lambda_1a50ecee9f2a41ce455f07c6a0637565_--operator().c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x1804305D0 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x180532AB0 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x180537338 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x1805BD8FC (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x18003294C (-DelayAllocateTLS@@YAJPEAKPEBG@Z.c)
 *     ?DUI_ShellStyleSheet_InitProcess@@YAJXZ @ 0x18003297C (-DUI_ShellStyleSheet_InitProcess@@YAJXZ.c)
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x180032DCC (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?DUI_ShellStyleSheet_UninitProcess@@YAXXZ @ 0x180035620 (-DUI_ShellStyleSheet_UninitProcess@@YAXXZ.c)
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
