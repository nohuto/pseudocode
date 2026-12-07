/*
 * XREFs of CemRcTableGetNext
 * Callers:
 *     ?ArManagerRestartActivitiesForPhase@@YAXPEAU_ACTIVITY_RESTARTER@@W4_AR_STATE_CHANGE_EVENT@@@Z
 *     ?ArManagerRundown@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?HampClientGetNext@@YAPEAU_HAM_CLIENT_CONTEXT@@PEAU1@@Z
 *     ?HampClientRundownObjects@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampPkgCommitAppsUsageInfo@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampWakeManagerNotifyConnectedStandbyExit@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 *     ?HampWakeManagerPreRundown@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 *     ?HamRcNodeGetFirst@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@K@Z
 *     ?HamRcNodeGetSuccessor@@YAPEAU_HAM_RC_TREE_NODE@@PEAU1@0@Z
 * Callees:
 *     CempRcTableGetFirstActiveObject
 *     CemRcObjectDereference
 */

unsigned __int64 __fastcall CemRcTableGetNext(_QWORD *a1)
{
  _RTL_SRWLOCK *v2; // rsi
  _QWORD *v3; // rdx
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  __int64 i; // rcx
  unsigned __int64 FirstActiveObject; // rbx

  v2 = (_RTL_SRWLOCK *)(a1[4] & 0xFFFFFFFFFFFFFFFCuLL);
  RtlAcquireSRWLockShared(v2 + 2);
  v4 = (_QWORD *)a1[1];
  v5 = a1;
  if ( v4 )
  {
    v3 = (_QWORD *)*v4;
    if ( *v4 )
    {
      do
      {
        v4 = v3;
        v3 = (_QWORD *)*v3;
      }
      while ( v3 );
    }
  }
  else
  {
    for ( i = a1[2]; ; i = v4[2] )
    {
      v4 = (_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL);
      if ( !v4 || (_QWORD *)*v4 == v5 )
      {
        break;
      }
      v5 = v4;
    }
  }
  FirstActiveObject = CempRcTableGetFirstActiveObject((unsigned __int64)v4, (__int64)v3);
  RtlReleaseSRWLockShared(v2 + 2);
  CemRcObjectDereference(a1);
  return FirstActiveObject;
}
