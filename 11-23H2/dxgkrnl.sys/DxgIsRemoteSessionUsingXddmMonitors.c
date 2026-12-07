/*
 * XREFs of ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 * Callers:
 *     ?CreateRemoteOutputDuplMgr@OUTPUTDUPL_SESSION_MGR@@QEAAJI@Z
 *     ?DxgkCreateOutputDuplInternal@@YAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 *     ?OutputDuplPresentInternal@@YAJPEAVDXGADAPTER@@PEAVDXGCONTEXT@@PEAU_D3DKMT_OUTPUTDUPLPRESENT@@PEAPEAV2@@Z
 *     ?RunForAdapter@?$OutputDuplThunks@P8OUTPUTDUPL_MGR@@EAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@II@ZPEBU2@PEBU3@II@@SAJPEAVDXGADAPTER@@_NIP8OUTPUTDUPL_MGR@@EAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@II@Z23IIP6AJPEAV3@423II@Z@Z
 *     ?RunForAdapter@?$OutputDuplThunks@P8OUTPUTDUPL_MGR@@EAAXI@ZI@@SAJPEAVDXGADAPTER@@_NIP8OUTPUTDUPL_MGR@@EAAXI@ZIP6AJPEAV3@2I@Z@Z
 *     ?RunForAdapter@?$OutputDuplThunks@P8OUTPUTDUPL_MGR@@EAAXPEBU_DXGKARG_SETPOINTERPOSITION@@@ZPEBU2@@@SAJPEAVDXGADAPTER@@_NIP8OUTPUTDUPL_MGR@@EAAXPEBU_DXGKARG_SETPOINTERPOSITION@@@Z2P6AJPEAV3@32@Z@Z
 *     ?RunForAdapter@?$OutputDuplThunks@P8OUTPUTDUPL_MGR@@EAAXXZ@@SAJPEAVDXGADAPTER@@_NIP8OUTPUTDUPL_MGR@@EAAXXZP6AJPEAV3@2@Z@Z
 *     ?RunForAdapter@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_METADATA@@@@SAJPEAVDXGADAPTER@@_NIPEAU_D3DKMT_OUTPUTDUPL_METADATA@@P6AJPEAVOUTPUTDUPL_MGR@@2@Z@Z
 *     ?RunForAdapter@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPLCONTEXTSCOUNT@@@@SAJPEAVDXGADAPTER@@_NIPEAU_D3DKMT_OUTPUTDUPLCONTEXTSCOUNT@@P6AJPEAVOUTPUTDUPL_MGR@@2@Z@Z
 *     DxgkGetScanLine
 *     DxgkProcessLockScreen
 *     DxgkWaitForVerticalBlankEventInternal
 *     OutputDuplGetDebugInfo
 *     OutputDuplGetDiagnosticBuffer
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DxgIsRemoteSessionUsingXddmMonitors(__int64 a1, __int64 a2)
{
  struct DXGPROCESS *Current; // rax
  unsigned int v3; // ebx
  __int64 v4; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  Current = DXGPROCESS::GetCurrent(a1, a2);
  v3 = 0;
  if ( !Current )
  {
    return 0LL;
  }
  v4 = *((_QWORD *)Current + 11);
  if ( !v4 )
  {
    return 0LL;
  }
  v6 = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, int *))(v4 + 224))(0LL, 0LL, &v6) )
  {
    return v6 == 0;
  }
  return v3;
}
