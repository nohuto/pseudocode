/*
 * XREFs of CemRcTableGetFirst
 * Callers:
 *     ?ArManagerRestartActivitiesForPhase@@YAXPEAU_ACTIVITY_RESTARTER@@W4_AR_STATE_CHANGE_EVENT@@@Z
 *     ?ArManagerRundown@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?HampClientGetFirst@@YAPEAU_HAM_CLIENT_CONTEXT@@PEAU_CEM_RC_TABLE@@@Z
 *     ?HampClientRundownObjects@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampWakeManagerNotifyConnectedStandbyExit@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 *     ?HampWakeManagerPreRundown@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 *     ?HamRcNodeGetFirst@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@K@Z
 *     ?HamSrvQueryActiveAppsInPackage@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KKPEAPEAPEAGPEAK@Z
 * Callees:
 *     CempRcTableGetFirstActiveObject
 */

unsigned __int64 __fastcall CemRcTableGetFirst(_RTL_SRWLOCK *a1)
{
  _RTL_SRWLOCK *v1; // rdi
  __int64 v3; // rdx
  unsigned __int64 Ptr; // rax
  unsigned __int64 v5; // rbx
  unsigned __int64 FirstActiveObject; // rbx

  v1 = a1 + 2;
  RtlAcquireSRWLockShared(a1 + 2);
  Ptr = (unsigned __int64)a1[1].Ptr;
  if ( (Ptr & 1) != 0 )
  {
    if ( Ptr == 1 )
    {
      v5 = 0LL;
    }
    else
    {
      v5 = Ptr ^ ((unsigned __int64)a1 | 1);
    }
  }
  else
  {
    v5 = (unsigned __int64)a1[1].Ptr;
  }
  FirstActiveObject = CempRcTableGetFirstActiveObject(v5, v3);
  RtlReleaseSRWLockShared(v1);
  return FirstActiveObject;
}
