/*
 * XREFs of ?InitializeDirectUI@@YAJXZ
 * Callers:
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z
 *     _lambda_1a50ecee9f2a41ce455f07c6a0637565_::operator()
 * Callees:
 *     ?_InitializeDUIFrameClasses@@YAJXZ
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z
 *     ?DUI_ShellStyleSheet_InitProcess@@YAJXZ
 *     ?DUI_ShellStyleSheet_UninitProcess@@YAXXZ
 */

__int64 InitializeDirectUI(void)
{
  int TLS; // ebx
  unsigned int v1; // eax
  struct DirectUI::IClassInfo *v2; // rdx
  __int64 v3; // rcx
  DirectUI *v4; // r8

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
      TLS = _InitializeDUIFrameClasses(v3, v2, v4);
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
