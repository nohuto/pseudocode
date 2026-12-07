/*
 * XREFs of ?HampUserTryGetContextToken@@YAJPEAU_HAM_USER@@PEA_K@Z
 * Callers:
 *     ?HampAppCheckQueueLicenseUpgradeForHost@@YAKPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampUserReleaseLockShared@@YAXPEAU_HAM_USER@@@Z
 *     ?HampUserTryRefreshContextToken@@YAJPEAU_HAM_USER@@PEA_K@Z
 */

__int64 __fastcall HampUserTryGetContextToken(_RTL_SRWLOCK *a1, unsigned __int64 *a2)
{
  DWORD v2; // esi
  _QWORD *Value; // rbx
  __int64 v6; // rdx
  DWORD v7; // ecx
  __int64 *v8; // rax
  __int64 v9; // rdx
  int refreshed; // eax

  v2 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v2) & 0xFFFFFFFFFFFFFF80uLL) != 0 )
    {
      __int2c();
    }
    *Value |= 0x80uLL;
    ++Value[8];
  }
  RtlAcquireSRWLockShared(a1 + 21);
  if ( ((__int64)a1[24].Ptr & 2) != 0 )
  {
    v7 = HampLockTrackerId;
    *a2 = (unsigned __int64)a1[23].Ptr;
    if ( v7 != -1 )
    {
      v8 = (__int64 *)TlsGetValue(v7);
      v9 = *v8;
      if ( (*v8 & 0x80u) == 0LL )
      {
        __int2c();
      }
      if ( v8[8]-- == 1 )
      {
        *v8 = v9 & 0xFFFFFFFFFFFFFF7FuLL;
      }
    }
    RtlReleaseSRWLockShared(a1 + 21);
    return 0;
  }
  else
  {
    HampUserReleaseLockShared(a1, v6);
    refreshed = HampUserTryRefreshContextToken(a1, a2);
    if ( refreshed >= 0 )
    {
      return 0;
    }
    return (unsigned int)refreshed;
  }
}
