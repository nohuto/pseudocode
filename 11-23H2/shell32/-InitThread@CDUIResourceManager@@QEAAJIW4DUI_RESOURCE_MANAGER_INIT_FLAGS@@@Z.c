/*
 * XREFs of ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180037568
 * Callers:
 *     ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x18003691C (-_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x180037064 (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ??0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x180037478 (--0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x1800379C4 (--0CDetailsContainer@@QEAA@XZ.c)
 *     ??0?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QEAA@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F3300 (--0-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IEAAJXZ @ 0x1803FDDC8 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3V.c)
 *     ??0IndividualConflictsDialogHWNDElement@@QEAA@XZ @ 0x180585DE4 (--0IndividualConflictsDialogHWNDElement@@QEAA@XZ.c)
 *     ?_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x18058C348 (-_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUI.c)
 * Callees:
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x18003764C (-_RegisterElements@CDUIResourceManager@@AEAAJXZ.c)
 *     ?SHKeepDUIInitializedForThread@@YAJI@Z @ 0x1800376B0 (-SHKeepDUIInitializedForThread@@YAJI@Z.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x18003771C (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x18006CCC4 (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 */

__int64 __fastcall CDUIResourceManager::InitThread(__int64 a1, unsigned int a2)
{
  __int64 v4; // r8
  int inited; // edi
  DWORD v6; // eax
  __int64 v7; // rcx
  unsigned int v9; // edx

  AcquireSRWLockExclusive((PSRWLOCK)a1);
  if ( *(_DWORD *)(a1 + 12) )
    goto LABEL_5;
  LOBYTE(v4) = 1;
  inited = InitProcessPriv(14LL, &_ImageBase, v4);
  if ( inited < 0 )
    goto LABEL_9;
  inited = CDUIResourceManager::_RegisterElements((CDUIResourceManager *)a1);
  if ( inited < 0 )
  {
LABEL_11:
    UnInitProcessPriv(&_ImageBase);
    goto LABEL_9;
  }
  v6 = TlsAlloc();
  *(_DWORD *)(a1 + 16) = v6;
  if ( v6 == -1 )
  {
    inited = -2147467259;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)a1, *(_DWORD *)(a1 + 72));
    goto LABEL_11;
  }
LABEL_5:
  inited = InitThread(a2);
  if ( inited >= 0 )
  {
    inited = CDUIResourceManager::_InitParserForThread((CDUIResourceManager *)a1);
    if ( inited >= 0 )
    {
      ++*(_DWORD *)(a1 + 12);
LABEL_8:
      SHKeepDUIInitializedForThread(a2);
      goto LABEL_9;
    }
    UnInitThread(v7);
  }
  if ( !*(_DWORD *)(a1 + 12) )
  {
    TlsFree(*(_DWORD *)(a1 + 16));
    v9 = *(_DWORD *)(a1 + 72);
    *(_DWORD *)(a1 + 16) = -1;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)a1, v9);
    UnInitProcessPriv(&_ImageBase);
    if ( inited >= 0 )
      goto LABEL_8;
  }
LABEL_9:
  ReleaseSRWLockExclusive((PSRWLOCK)a1);
  return (unsigned int)inited;
}
