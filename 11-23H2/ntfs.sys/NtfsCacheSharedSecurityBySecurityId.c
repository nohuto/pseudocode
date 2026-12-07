/*
 * XREFs of NtfsCacheSharedSecurityBySecurityId
 * Callers:
 *     NtfsFillStatInfoFromMftRecord
 *     NtfsLoadSecurityDescriptor
 *     NtfsNotifyAccessCheck
 *     NtfsQuerySecurity
 *     NtfsRepairStandardInformationSecurityId
 *     NtfsUpdateFcbInfoFromDisk
 *     TxfLookupAclForTransaction
 *     TxfModifySecurity
 *     TxfNewFileCreate
 * Callees:
 *     AddCachedSharedSecurityUnsafe
 *     FindCachedSharedSecurityByHashUnsafe
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe
 *     memmove
 *     NtfsAcquireSharedFcb
 *     NtfsCacheSharedSecurityByDescriptor
 *     NtfsReleaseFcbEx
 *     NtfsSecurityDescriptorFlags
 *     NtfsStatusTraceAndDebugInternal
 */

volatile signed __int32 *__fastcall NtfsCacheSharedSecurityBySecurityId(_LIST_ENTRY *a1, __int64 a2, int a3)
{
  _FAST_MUTEX *v6; // rsi
  __int64 *v7; // rdx
  __int64 v8; // rdx
  _DWORD *PoolWithTag; // rbx
  __int64 v11; // rdx
  _DWORD *v12; // rbx
  int v13; // r15d
  _DWORD *CachedSharedSecurityByHashUnsafe; // rax
  unsigned int v15; // r15d
  __int64 v16; // [rsp+30h] [rbp-38h]
  void *Src; // [rsp+38h] [rbp-30h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp+20h] BYREF

  Src = 0LL;
  v6 = (_FAST_MUTEX *)(a2 + 664);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
  v7 = *(__int64 **)(a2 + 8LL * (a3 & 0x7F) + 2448);
  if ( v7 && (v8 = *v7, (v16 = v8) != 0) && *(_DWORD *)(v8 + 12) == a3 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)v8) <= 1 )
    {
      __fastfail(0xEu);
    }
    KeReleaseGuardedMutex(v6);
    return (volatile signed __int32 *)v16;
  }
  else
  {
    PoolWithTag = 0LL;
    KeReleaseGuardedMutex(v6);
    v11 = *(_QWORD *)(a2 + 104);
    if ( v11 )
    {
      Bcb = 0LL;
      NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v11 + 176), v11, 0);
      KeAcquireGuardedMutex(v6);
      if ( MapSecurityIdToSecurityDescriptorHeaderUnsafe(a1, a2, a3, &Src, &Bcb) )
      {
        v12 = Src;
        v13 = *((_DWORD *)Src + 4);
        CachedSharedSecurityByHashUnsafe = FindCachedSharedSecurityByHashUnsafe(
                                             a2,
                                             (char *)Src + 20,
                                             v13 - 20,
                                             *(_DWORD *)Src);
        if ( CachedSharedSecurityByHashUnsafe )
        {
          *(_OWORD *)(CachedSharedSecurityByHashUnsafe + 2) = *(_OWORD *)v12;
          CachedSharedSecurityByHashUnsafe[6] = v12[4];
          if ( _InterlockedIncrement(CachedSharedSecurityByHashUnsafe) <= 1 )
          {
            __fastfail(0xEu);
          }
          PoolWithTag = CachedSharedSecurityByHashUnsafe;
        }
        else
        {
          v15 = v13 + 8;
          if ( v15 < 8 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x1F12EFu);
            }
            ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
          }
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v15, 'SFtN');
          *PoolWithTag = 1;
          PoolWithTag[1] = NtfsSecurityDescriptorFlags((char *)Src + 20);
          memmove(PoolWithTag + 2, Src, *((unsigned int *)Src + 4));
        }
        AddCachedSharedSecurityUnsafe(a2, (__int64)PoolWithTag);
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 104) + 176LL), 0);
      KeReleaseGuardedMutex(v6);
      if ( !PoolWithTag )
      {
        return NtfsCacheSharedSecurityByDescriptor((__int64)a1, SecurityDescriptor, Length, 0, 1);
      }
      return PoolWithTag;
    }
    else
    {
      return 0LL;
    }
  }
}
