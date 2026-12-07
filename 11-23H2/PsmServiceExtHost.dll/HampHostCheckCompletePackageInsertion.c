/*
 * XREFs of ?HampHostCheckCompletePackageInsertion@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampHostFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_PSM_HOST_INFO@@KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HamSrvRegisterProcess@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAX1PEAU_PSM_APP_IDENTITY@@_KK1@Z
 * Callees:
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostAcquireLockSharedEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCompletePackageInsertion@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostReleaseLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampPkgAcquireLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgEnterInsertion@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgReleaseLockExclusive@@YAXPEAU_HAM_PACKAGE@@@Z
 *     CempLockTrackerMarkReleased
 */

__int64 __fastcall HampHostCheckCompletePackageInsertion(_RTL_SRWLOCK *a1)
{
  int v1; // r14d
  DWORD v2; // ebp
  __int64 v4; // rsi
  _QWORD *Value; // rdi
  __int64 v6; // rdx
  int v7; // edi
  __int64 *v8; // rax
  __int64 v9; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx

  v1 = 0;
  v2 = HampLockTrackerId;
  v4 = *((_QWORD *)a1[99].Ptr + 11);
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v2) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      __int2c();
    }
    *Value |= 2uLL;
    ++Value[2];
  }
  RtlAcquireSRWLockShared(a1);
  if ( ((__int64)a1[83].Ptr & 0x800000000000LL) == 0 )
  {
    CempLockTrackerMarkReleased(HampLockTrackerId, v6, 1u);
    RtlReleaseSRWLockShared(a1);
    v1 = 1;
    HampPkgEnterInsertion((_RTL_SRWLOCK *)v4);
    HampHostAcquireLockSharedEx(a1, 0LL);
    if ( ((__int64)a1[83].Ptr & 0x800000000000LL) == 0 )
    {
      CempLockTrackerMarkReleased(HampLockTrackerId, v12, 1u);
      RtlReleaseSRWLockShared(a1);
      v7 = HampHostCompletePackageInsertion(a1);
      if ( v7 >= 0 )
      {
        HampHostAcquireLockExclusiveEx(a1, 0);
        a1[83].Ptr = (PVOID)((unsigned __int64)a1[83].Ptr | 0x800000000000LL);
        HampHostReleaseLockExclusiveEx((struct _RM_HAM_ACTIVITY_HOST *)a1);
        v7 = 0;
      }
LABEL_16:
      HampPkgAcquireLockExclusive((_RTL_SRWLOCK *)v4);
      *(_DWORD *)(v4 + 336) = 0;
      HampPkgReleaseLockExclusive((struct _HAM_PACKAGE *)v4, v13);
      RtlWakeAddressSingle((PVOID)(v4 + 336));
      return (unsigned int)v7;
    }
  }
  v7 = 0;
  if ( HampLockTrackerId != -1 )
  {
    v8 = (__int64 *)TlsGetValue(HampLockTrackerId);
    v9 = *v8;
    if ( (*v8 & 2) == 0 )
    {
      __int2c();
    }
    if ( v8[2]-- == 1 )
    {
      *v8 = v9 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  RtlReleaseSRWLockShared(a1);
  if ( v1 )
  {
    goto LABEL_16;
  }
  return (unsigned int)v7;
}
