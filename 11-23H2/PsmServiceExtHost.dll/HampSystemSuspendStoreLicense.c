/*
 * XREFs of ?HampSystemSuspendStoreLicense@@YAJPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampAppCheckDowngradeLicense@@YAKPEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?RmHamHostReferenceUnsafe@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     IsPackageRundownNotificationForStoreLicense2Present
 */

__int64 __fastcall HampSystemSuspendStoreLicense(_RTL_SRWLOCK *a1, struct _RM_HAM_ACTIVITY_HOST *a2)
{
  DWORD v3; // edi
  _QWORD *Value; // rbx
  DWORD CurrentThreadId; // eax
  DWORD v6; // edi
  _QWORD *v7; // rbx
  struct _RM_HAM_ACTIVITY_HOST *Ptr; // rcx
  _QWORD *v9; // rbx
  __int64 *v10; // rax
  __int64 v11; // rdx
  bool v12; // zf
  __int64 *v13; // rax
  __int64 v14; // rcx
  int v15; // edi

  if ( IsPackageRundownNotificationForStoreLicense2Present() )
  {
    v3 = HampLockTrackerId;
    if ( HampLockTrackerId != -1 )
    {
      Value = TlsGetValue(HampLockTrackerId);
      if ( *(_QWORD *)TlsGetValue(v3) )
      {
        __int2c();
      }
      *Value |= 1uLL;
      ++Value[1];
    }
    RtlAcquireSRWLockExclusive(&RmpGlobalLock);
    CurrentThreadId = GetCurrentThreadId();
    v6 = HampLockTrackerId;
    dword_1800DC580 = CurrentThreadId;
    if ( HampLockTrackerId != -1 )
    {
      v7 = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v6) & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
      {
        __int2c();
      }
      *v7 |= 0x20uLL;
      ++v7[6];
    }
    RtlAcquireSRWLockShared(a1 + 73);
    Ptr = (struct _RM_HAM_ACTIVITY_HOST *)a1[71].Ptr;
    if ( Ptr )
    {
      v9 = 0LL;
      if ( (unsigned int)RmHamHostReferenceUnsafe(Ptr) )
      {
        v9 = a1[71].Ptr;
      }
    }
    else
    {
      v9 = 0LL;
    }
    if ( HampLockTrackerId != -1 )
    {
      v10 = (__int64 *)TlsGetValue(HampLockTrackerId);
      v11 = *v10;
      if ( (*v10 & 0x20) == 0 )
      {
        __int2c();
      }
      v12 = v10[6]-- == 1;
      if ( v12 )
      {
        *v10 = v11 & 0xFFFFFFFFFFFFFFDFuLL;
      }
    }
    RtlReleaseSRWLockShared(a1 + 73);
    dword_1800DC580 = 0;
    RtlReleaseSRWLockExclusive(&RmpGlobalLock);
    if ( HampLockTrackerId != -1 )
    {
      v13 = (__int64 *)TlsGetValue(HampLockTrackerId);
      v14 = *v13;
      if ( (*v13 & 1) == 0 )
      {
        __int2c();
      }
      v12 = v13[1]-- == 1;
      if ( v12 )
      {
        *v13 = v14 & 0xFFFFFFFFFFFFFFFEuLL;
      }
    }
    v15 = PackageSuspendedNotificationForStoreLicense2(
            (__int64)&a1[12],
            *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a1[11].Ptr + 11) + 160LL) + 88LL),
            (__int64)a1[11].Ptr + 228);
    if ( v15 >= 0 )
    {
      v15 = 0;
    }
    if ( v9 )
    {
      RmpAcquireGlobalLock();
      v12 = v9[75]-- == 1LL;
      if ( v12 )
      {
        RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)(v9 - 8));
      }
      RmpReleaseGlobalLock();
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v15;
}
