/*
 * XREFs of ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 * Callers:
 *     ??0?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QEAA@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ??0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ
 *     ??0CDetailsContainer@@QEAA@XZ
 *     ??0CStatusBarModuleInner@@QEAA@XZ
 *     ??0IndividualConflictsDialogHWNDElement@@QEAA@XZ
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IEAAJXZ
 *     ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z
 *     ?_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z
 * Callees:
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z
 *     ?SHKeepDUIInitializedForThread@@YAJI@Z
 */

__int64 __fastcall CDUIResourceManager::InitThread(__int64 a1, unsigned int a2, char a3)
{
  __int64 v6; // r8
  __int64 v7; // r9
  int inited; // edi
  DWORD v9; // eax
  unsigned int v11; // edx
  __int64 v12; // [rsp+20h] [rbp-18h]

  AcquireSRWLockExclusive((PSRWLOCK)a1);
  if ( *(_DWORD *)(a1 + 12) )
  {
    goto LABEL_5;
  }
  LOBYTE(v7) = 1;
  LOBYTE(v6) = 1;
  LOBYTE(v12) = (a3 & 2) == 0;
  inited = InitProcessPriv(14LL, (__int64)&_ImageBase, v6, v7, v12);
  if ( inited < 0 )
  {
    goto LABEL_8;
  }
  inited = CDUIResourceManager::_RegisterElements((CDUIResourceManager *)a1);
  if ( inited < 0 )
  {
LABEL_10:
    UnInitProcessPriv((__int64)&_ImageBase);
    goto LABEL_8;
  }
  v9 = TlsAlloc();
  *(_DWORD *)(a1 + 16) = v9;
  if ( v9 == -1 )
  {
    inited = -2147467259;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)a1, *(_DWORD *)(a1 + 72));
    goto LABEL_10;
  }
LABEL_5:
  inited = InitThread(a2);
  if ( inited >= 0 )
  {
    inited = CDUIResourceManager::_InitParserForThread((CDUIResourceManager *)a1);
    if ( inited >= 0 )
    {
      ++*(_DWORD *)(a1 + 12);
      SHKeepDUIInitializedForThread(a2);
      goto LABEL_8;
    }
    UnInitThread();
  }
  if ( !*(_DWORD *)(a1 + 12) )
  {
    TlsFree(*(_DWORD *)(a1 + 16));
    v11 = *(_DWORD *)(a1 + 72);
    *(_DWORD *)(a1 + 16) = -1;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)a1, v11);
    UnInitProcessPriv((__int64)&_ImageBase);
  }
LABEL_8:
  ReleaseSRWLockExclusive((PSRWLOCK)a1);
  return (unsigned int)inited;
}
