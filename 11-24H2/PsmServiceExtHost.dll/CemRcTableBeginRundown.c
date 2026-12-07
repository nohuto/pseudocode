/*
 * XREFs of CemRcTableBeginRundown
 * Callers:
 *     ?ArManagerRundown@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?HampManagerRundown@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HamRcRootWaitForEmpty@@YAXPEAU_HAM_RC_TREE_ROOT@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CemRcTableBeginRundown(_RTL_SRWLOCK *a1)
{
  unsigned __int64 Ptr; // rax

  RtlAcquireSRWLockExclusive(a1 + 2);
  Ptr = (unsigned __int64)a1[5].Ptr;
  if ( (Ptr & 1) != 0 )
  {
    NT_ASSERT("!Table->IsRunningDown");
  }
  a1[5].Ptr = (PVOID)(Ptr | 1);
  RtlReleaseSRWLockExclusive(a1 + 2);
}
