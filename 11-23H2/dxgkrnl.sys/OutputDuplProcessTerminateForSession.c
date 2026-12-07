/*
 * XREFs of OutputDuplProcessTerminateForSession
 * Callers:
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGSYNCOBJECTMUTEX@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ProcessTerminated@OUTPUTDUPL_SESSION_MGR@@QEAAXPEAU_EPROCESS@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void OutputDuplProcessTerminateForSession()
{
  __int64 v0; // rcx
  __int64 v1; // rbx
  __int64 CurrentProcessSessionId; // rdi
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  OUTPUTDUPL_SESSION_MGR *v6; // rbx
  struct _EPROCESS *CurrentProcess; // rax
  __int64 v8; // rbx
  const wchar_t *v9; // r9
  DXGFASTMUTEX *v10; // [rsp+50h] [rbp-18h] BYREF
  char v11; // [rsp+58h] [rbp-10h]

  v1 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
  if ( !v1 )
  {
    goto LABEL_11;
  }
  CurrentProcessSessionId = (unsigned int)PsGetCurrentProcessSessionId(v0);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)&v10, (struct DXGFASTMUTEX *const)(v1 + 88), 0);
  if ( v11 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)&v10, 0LL, 0LL);
  }
  DXGFASTMUTEX::Acquire(v10);
  v11 = 1;
  if ( (unsigned int)CurrentProcessSessionId >= *(_DWORD *)(v1 + 80) )
  {
    DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)&v10);
    v3 = 0LL;
  }
  else
  {
    _mm_lfence();
    v3 = *(_QWORD *)(*(_QWORD *)(v1 + 48) + 8 * CurrentProcessSessionId);
    v11 = 0;
    DXGFASTMUTEX::Release(v10);
  }
  if ( v3 )
  {
    v6 = *(OUTPUTDUPL_SESSION_MGR **)(v3 + 8);
    if ( v6 )
    {
      CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v5, v4);
      OUTPUTDUPL_SESSION_MGR::ProcessTerminated(v6, CurrentProcess);
      return;
    }
    v8 = 3079LL;
    WdLogSingleEntry1(2LL, 3079LL);
    v9 = L"OUTPUTDUPL_SESSION_MGR is NULL";
  }
  else
  {
LABEL_11:
    v8 = 3072LL;
    WdLogSingleEntry1(2LL, 3072LL);
    v9 = L"DXGSESSIONDATA is NULL";
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v9, v8, 0LL, 0LL, 0LL, 0LL);
}
