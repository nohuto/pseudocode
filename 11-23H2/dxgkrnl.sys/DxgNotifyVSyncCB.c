/*
 * XREFs of DxgNotifyVSyncCB
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?NotifyVSync@DXGADAPTER@@QEAAXI@Z
 *     __security_check_cookie
 */

void __fastcall DxgNotifyVSyncCB(__int64 a1, unsigned int a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  KSPIN_LOCK *v6; // rcx
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  _KPROCESS *ThreadProcess; // rax
  char v13; // [rsp+20h] [rbp-48h]
  _KAPC_STATE ApcState; // [rsp+28h] [rbp-40h] BYREF

  v13 = 0;
  if ( (unsigned __int8)KeIsAttachedProcess() )
  {
    if ( KeGetCurrentIrql() < 2u )
    {
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 421) )
      {
        Global = DXGGLOBAL::GetGlobal();
        SessionData = DXGGLOBAL::GetSessionData(Global);
        if ( SessionData )
        {
          v11 = *((_QWORD *)SessionData + 2340);
          if ( v11 == PsGetCurrentProcess(v10, v9) )
          {
            ThreadProcess = PsGetThreadProcess(KeGetCurrentThread());
            if ( ThreadProcess )
            {
              KeStackAttachProcess(ThreadProcess, &ApcState);
              v13 = 1;
            }
          }
        }
      }
    }
  }
  if ( a1 )
  {
    v5 = *(_QWORD *)(a1 + 64);
    if ( v5 && *(_DWORD *)(v5 + 16) == 1953656900 && *(_DWORD *)(v5 + 20) == 2 )
    {
      v6 = *(KSPIN_LOCK **)(v5 + 3912);
      goto LABEL_8;
    }
    WdLogSingleEntry1(2LL, a1);
  }
  else
  {
    WdLogSingleEntry0(2LL);
  }
  v6 = 0LL;
LABEL_8:
  DXGADAPTER::NotifyVSync(v6, a2, v4);
  if ( v13 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
}
