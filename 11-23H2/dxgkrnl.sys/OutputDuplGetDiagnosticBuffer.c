/*
 * XREFs of OutputDuplGetDiagnosticBuffer
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?FindOutputDuplManager@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12PEAPEAVOUTPUTDUPL_MGR@@@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?GetDiagnosticBuffer@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_DIAGNOSTICS@@@Z
 */

__int64 __fastcall OutputDuplGetDiagnosticBuffer(struct DXGADAPTER *a1, struct _D3DKMT_OUTPUTDUPL_DIAGNOSTICS *a2)
{
  struct DXGADAPTER **v4; // rbx
  struct DXGADAPTER **v5; // rax
  int OutputDuplManager; // eax
  __int64 v7; // rcx
  unsigned int DiagnosticBuffer; // edi
  OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // rax
  DXGADAPTER *v11; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp-20h] BYREF
  DXGADAPTER *v13; // [rsp+50h] [rbp-18h] BYREF
  unsigned __int64 v14; // [rsp+58h] [rbp-10h] BYREF
  OUTPUTDUPL_MGR *v15; // [rsp+70h] [rbp+8h] BYREF

  v13 = 0LL;
  v11 = 0LL;
  v15 = 0LL;
  if ( !a1 || (unsigned int)DxgIsRemoteSessionUsingXddmMonitors((__int64)a1, (__int64)a2) )
  {
    RemoteOutputDuplMgr = FindRemoteOutputDuplMgr();
  }
  else
  {
    v4 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v13);
    v5 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v11);
    OutputDuplManager = FindOutputDuplManager(a1, 0, v5, &v12, v4, &v14, &v15);
    DiagnosticBuffer = OutputDuplManager;
    if ( OutputDuplManager < 0 )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v7) + 24) = OutputDuplManager;
      goto LABEL_10;
    }
    RemoteOutputDuplMgr = v15;
  }
  if ( RemoteOutputDuplMgr )
  {
    DiagnosticBuffer = OUTPUTDUPL_MGR::GetDiagnosticBuffer((DXGDIAGNOSTICS **)RemoteOutputDuplMgr, a2);
  }
  else
  {
    DiagnosticBuffer = -1073741275;
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v7) + 24) = 2943LL;
  }
LABEL_10:
  DXGADAPTER_REFERENCE::Assign(&v11, 0LL);
  DXGADAPTER_REFERENCE::Assign(&v13, 0LL);
  return DiagnosticBuffer;
}
