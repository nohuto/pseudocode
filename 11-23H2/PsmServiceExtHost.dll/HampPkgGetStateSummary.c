/*
 * XREFs of ?HampPkgGetStateSummary@@YA?AT_HAM_EXTERNAL_STATE_SUMMARY@@PEAU_HAM_PACKAGE@@@Z
 * Callers:
 *     ?HamSrvQueryPackageState@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KPEAT_HAM_EXTERNAL_STATE_SUMMARY@@PEAPEAU_HAM_HOST_STATE_SUMMARY@@PEAK@Z
 * Callees:
 *     ?HampPkgAcquireLockShared@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgReleaseLockShared@@YAXPEAU_HAM_PACKAGE@@@Z
 */

__int64 __fastcall HampPkgGetStateSummary(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  int *v4; // rbx
  __int64 v5; // rdx
  unsigned int v6; // ebx
  int CompareAddress; // [rsp+30h] [rbp+8h] BYREF

  HampPkgAcquireLockShared((_RTL_SRWLOCK *)a1, a2);
  v4 = (int *)(a1 + 340);
  while ( (*v4 & 0x20) != 0 )
  {
    CompareAddress = *v4;
    HampPkgReleaseLockShared((_RTL_SRWLOCK *)a1, v3);
    RtlWaitOnAddress((volatile void *)(a1 + 340), &CompareAddress, 4uLL, 0LL);
    HampPkgAcquireLockShared((_RTL_SRWLOCK *)a1, v5);
  }
  v6 = *(_DWORD *)(a1 + 344);
  HampPkgReleaseLockShared((_RTL_SRWLOCK *)a1, v3);
  return v6;
}
