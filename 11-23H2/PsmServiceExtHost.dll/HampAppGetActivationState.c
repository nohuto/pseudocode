/*
 * XREFs of ?HampAppGetActivationState@@YAXPEAU_HAM_APPLICATION@@PEAW4_HAM_APPLICATION_EXECUTION_STATE@@PEAW4_HAM_TERMINATE_REASON@@@Z
 * Callers:
 *     ?HamSrvGetApplicationStateForPsmKey@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKPEAW4_HAM_APPLICATION_EXECUTION_STATE@@PEAW4_HAM_TERMINATE_REASON@@@Z
 * Callees:
 *     ?HampAppAcquireLockShared@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppReleaseLockShared@@YAXPEAU_HAM_APPLICATION@@@Z
 */

void __fastcall HampAppGetActivationState(
        _RTL_SRWLOCK *a1,
        enum _HAM_APPLICATION_EXECUTION_STATE *a2,
        enum _HAM_TERMINATE_REASON *a3)
{
  __int64 v6; // rdx

  HampAppAcquireLockShared(a1, (__int64)a2);
  *(_DWORD *)a2 = (HIDWORD(a1[77].Ptr) >> 5) & 7;
  *(_DWORD *)a3 = LOWORD(a1[77].Ptr);
  HampAppReleaseLockShared(a1, v6);
  if ( *(_DWORD *)a2 == 4 )
  {
    *(_DWORD *)a2 = 3;
  }
}
