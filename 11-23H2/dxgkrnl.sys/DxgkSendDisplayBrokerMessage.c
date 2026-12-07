/*
 * XREFs of ?DxgkSendDisplayBrokerMessage@@YAJKPEAU_PORT_MESSAGE@@PEAU_ALPC_MESSAGE_ATTRIBUTES@@0PEA_K1PEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     DxgkIddHandleSetDisplayConfig
 *     DxgkIddHandleSetDisplayConfig2
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?SendDisplayBrokerMessage@DispBrokerClient@@QEAAJKPEAU_PORT_MESSAGE@@PEAU_ALPC_MESSAGE_ATTRIBUTES@@0PEA_K1PEAT_LARGE_INTEGER@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkSendDisplayBrokerMessage(
        ULONG a1,
        struct _PORT_MESSAGE *a2,
        struct _ALPC_MESSAGE_ATTRIBUTES *a3,
        struct _PORT_MESSAGE *a4,
        unsigned __int64 *a5,
        struct _ALPC_MESSAGE_ATTRIBUTES *a6,
        union _LARGE_INTEGER *a7)
{
  __int64 v11; // rdx
  __int64 v12; // rcx
  DXGSESSIONMGR *v13; // rbx
  unsigned int CurrentProcessSessionId; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  __int64 CurrentProcess; // rax
  unsigned int ProcessSessionId; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  unsigned int v22; // eax

  v13 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( v13 )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v12);
    SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v13, CurrentProcessSessionId);
    if ( SessionDataForSpecifiedSession )
    {
      return DispBrokerClient::SendDisplayBrokerMessage(
               (struct DXGSESSIONDATA *)((char *)SessionDataForSpecifiedSession + 18968),
               a1,
               a2,
               a3,
               a4,
               a5,
               a6,
               a7);
    }
  }
  CurrentProcess = PsGetCurrentProcess(v12, v11);
  ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
  WdLogSingleEntry1(1LL, ProcessSessionId);
  v21 = PsGetCurrentProcess(v20, v19);
  v22 = PsGetProcessSessionId(v21);
  DxgkLogInternalTriageEvent(
    0LL,
    262146LL,
    0xFFFFFFFFLL,
    L"Called DxgkSetKernelDisplayPolicy without session data in session 0x%I64x",
    v22,
    0LL,
    0LL,
    0LL,
    0LL);
  return 3221226581LL;
}
