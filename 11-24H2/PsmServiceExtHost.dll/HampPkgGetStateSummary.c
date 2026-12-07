/*
 * XREFs of ?HampPkgGetStateSummary@@YA?AT_HAM_EXTERNAL_STATE_SUMMARY@@PEAU_HAM_PACKAGE@@@Z
 * Callers:
 *     ?HamSrvQueryPackageState@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KPEAT_HAM_EXTERNAL_STATE_SUMMARY@@PEAPEAU_HAM_HOST_STATE_SUMMARY@@PEAK@Z
 * Callees:
 *     ?HampPkgAcquireLockShared@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgReleaseLockShared@@YAXPEAU_HAM_PACKAGE@@@Z
 */

__int64 __fastcall HampPkgGetStateSummary(__int64 a1)
{
  int *i; // rbx
  unsigned int v3; // ebx
  int CompareAddress; // [rsp+30h] [rbp+8h] BYREF

  CompareAddress = 0;
  for ( i = (int *)(a1 + 340); ; RtlWaitOnAddress(i, &CompareAddress, 4uLL, 0LL) )
  {
    HampPkgAcquireLockShared((_RTL_SRWLOCK *)a1);
    if ( (*i & 0x30) == 0 )
    {
      break;
    }
    CompareAddress = *i;
    HampPkgReleaseLockShared((_RTL_SRWLOCK *)a1);
  }
  v3 = *(_DWORD *)(a1 + 344);
  HampPkgReleaseLockShared((_RTL_SRWLOCK *)a1);
  return v3;
}
