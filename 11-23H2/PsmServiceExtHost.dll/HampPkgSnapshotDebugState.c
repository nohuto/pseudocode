/*
 * XREFs of ?HampPkgSnapshotDebugState@@YAEPEAU_HAM_PACKAGE@@@Z
 * Callers:
 *     ?HampHostComputeDesiredHamState@@YA?AT_RM_OPTIMIZATION_STATE@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostComputeStaticEnforcementSettings@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_RM_ENFORCEMENT_SETTINGS@@PEAU_RM_COMMIT_THRESHOLDS@@2PEAPEAU_HAM_ACTIVITY@@@Z
 *     ?HampHostQueryIsDebugEnabled@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAK@Z
 *     PsmHamGetPackageDebugMode
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall HampPkgSnapshotDebugState(_RTL_SRWLOCK *a1)
{
  DWORD v1; // edi
  _QWORD *Value; // rbx
  bool v4; // bl
  __int64 *v5; // rax
  __int64 v6; // rdx

  v1 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v1) & 0xFFFFFFFFFFFFFFC0uLL) != 0 )
    {
      __int2c();
    }
    *Value |= 0x40uLL;
    ++Value[7];
  }
  RtlAcquireSRWLockShared(a1 + 38);
  v4 = (HIDWORD(a1[42].Ptr) & 4) != 0;
  if ( HampLockTrackerId != -1 )
  {
    v5 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v6 = *v5;
    if ( (*v5 & 0x40) == 0 )
    {
      __int2c();
    }
    if ( v5[7]-- == 1 )
    {
      *v5 = v6 & 0xFFFFFFFFFFFFFFBFuLL;
    }
  }
  RtlReleaseSRWLockShared(a1 + 38);
  return v4;
}
