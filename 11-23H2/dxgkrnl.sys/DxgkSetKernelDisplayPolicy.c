/*
 * XREFs of ?DxgkSetKernelDisplayPolicy@@YAJW4DXGK_DISPLAY_POLICY@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DisableDisplayBroker@DispBrokerClient@@QEAAXXZ
 *     ?DisconnectDisplayBroker@DispBrokerClient@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkSetKernelDisplayPolicy(int a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  DXGSESSIONMGR *v6; // rdi
  unsigned int CurrentProcessSessionId; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  struct DXGSESSIONDATA *v9; // rdi
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  BOOL v14; // ebx
  __int64 CurrentProcess; // rax
  unsigned int ProcessSessionId; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned int v21; // eax
  _BYTE v22[8]; // [rsp+50h] [rbp-28h] BYREF
  PULONG_PTR PushLock; // [rsp+58h] [rbp-20h]
  int v24; // [rsp+60h] [rbp-18h]

  v6 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( v6
    && (CurrentProcessSessionId = PsGetCurrentProcessSessionId(v5),
        SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(v6, CurrentProcessSessionId),
        (v9 = SessionDataForSpecifiedSession) != 0LL) )
  {
    v10 = a1 - 1;
    if ( !v10 )
    {
      if ( a2 )
      {
        DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK(
          (DXGAUTOPUSHLOCK *)v22,
          (struct _KTHREAD **)SessionDataForSpecifiedSession + 2373,
          0);
        DXGPUSHLOCK::AcquireExclusive(PushLock);
        v24 = 2;
        *((_BYTE *)v9 + 18976) = 1;
        DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v22);
      }
      else
      {
        DispBrokerClient::DisableDisplayBroker((struct _KTHREAD **)SessionDataForSpecifiedSession + 2371);
      }
      return 0LL;
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      *((_BYTE *)SessionDataForSpecifiedSession + 18499) = a2 == 0;
      return 0LL;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      *((_BYTE *)SessionDataForSpecifiedSession + 18498) = a2 == 0;
      return 0LL;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      v14 = a2 != 0;
      if ( *((_BYTE *)SessionDataForSpecifiedSession + 18977) != (a2 != 0) )
      {
        *((_BYTE *)SessionDataForSpecifiedSession + 18977) = v14;
        DispBrokerClient::DisconnectDisplayBroker((struct DXGSESSIONDATA *)((char *)SessionDataForSpecifiedSession
                                                                          + 18968));
      }
      *((_BYTE *)v9 + 18500) = v14;
      return 0LL;
    }
    if ( v13 == 1 )
    {
      *((_BYTE *)SessionDataForSpecifiedSession + 18501) = a2 != 0;
      return 0LL;
    }
    return 3221225485LL;
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess(v5, v4);
    ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
    WdLogSingleEntry1(1LL, ProcessSessionId);
    v20 = PsGetCurrentProcess(v19, v18);
    v21 = PsGetProcessSessionId(v20);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Called DxgkSetKernelDisplayPolicy without session data in session 0x%I64x",
      v21,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221226581LL;
  }
}
