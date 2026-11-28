/*
 * XREFs of NtfsCacheSharedSecurityBySecurityId @ 0x1C00CEB34
 * Callers:
 *     TxfLookupAclForTransaction @ 0x1C0028254 (TxfLookupAclForTransaction.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00CE2F4 (NtfsLoadSecurityDescriptor.c)
 *     NtfsQuerySecurity @ 0x1C00EAE40 (NtfsQuerySecurity.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     TxfModifySecurity @ 0x1C016DC64 (TxfModifySecurity.c)
 *     TxfNewFileCreate @ 0x1C0186A28 (TxfNewFileCreate.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C01F6604 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsNotifyTraverseCheck @ 0x1C0251BD0 (NtfsNotifyTraverseCheck.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C025DFC8 (NtfsRepairStandardInformationSecurityId.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtfsSecurityDescriptorFlags @ 0x1C00CEA64 (NtfsSecurityDescriptorFlags.c)
 *     AddCachedSharedSecurityUnsafe @ 0x1C00CED88 (AddCachedSharedSecurityUnsafe.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x1C00CEE00 (FindCachedSharedSecurityByHashUnsafe.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00CF210 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00E381C (NtfsCacheSharedSecurityByDescriptor.c)
 */

__int64 __fastcall NtfsCacheSharedSecurityBySecurityId(__int64 a1, __int64 a2, int a3)
{
  struct _FAST_MUTEX *v6; // rsi
  __int64 *v7; // rdx
  __int64 v8; // rdx
  _DWORD *PoolWithTag; // rbx
  __int64 v11; // rdx
  _DWORD *v12; // rbx
  int v13; // r15d
  __int64 CachedSharedSecurityByHashUnsafe; // rax
  unsigned int v15; // r15d
  __int64 v16; // [rsp+30h] [rbp-38h]
  void *Src; // [rsp+38h] [rbp-30h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp+20h] BYREF

  Src = 0LL;
  v6 = (struct _FAST_MUTEX *)(a2 + 664);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 664));
  v7 = *(__int64 **)(a2 + 8LL * (a3 & 0x7F) + 2432);
  if ( v7 && (v8 = *v7, (v16 = v8) != 0) && *(_DWORD *)(v8 + 12) == a3 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)v8) <= 1 )
      __fastfail(0xEu);
    KeReleaseGuardedMutex(v6);
    return v16;
  }
  else
  {
    PoolWithTag = 0LL;
    KeReleaseGuardedMutex(v6);
    v11 = *(_QWORD *)(a2 + 104);
    if ( v11 )
    {
      Bcb = 0LL;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v11 + 176), v11, 0);
      KeAcquireGuardedMutex(v6);
      if ( (unsigned __int8)MapSecurityIdToSecurityDescriptorHeaderUnsafe(a1, a2, a3, (unsigned int)&Src, (__int64)&Bcb) )
      {
        v12 = Src;
        v13 = *((_DWORD *)Src + 4);
        CachedSharedSecurityByHashUnsafe = FindCachedSharedSecurityByHashUnsafe(
                                             a2,
                                             (char *)Src + 20,
                                             (unsigned int)(v13 - 20),
                                             *(unsigned int *)Src);
        if ( CachedSharedSecurityByHashUnsafe )
        {
          *(_OWORD *)(CachedSharedSecurityByHashUnsafe + 8) = *(_OWORD *)v12;
          *(_DWORD *)(CachedSharedSecurityByHashUnsafe + 24) = v12[4];
          if ( _InterlockedIncrement((volatile signed __int32 *)CachedSharedSecurityByHashUnsafe) <= 1 )
            __fastfail(0xEu);
          PoolWithTag = (_DWORD *)CachedSharedSecurityByHashUnsafe;
        }
        else
        {
          v15 = v13 + 8;
          if ( v15 < 8 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x1F1290u);
            ExRaiseStatus(-1073741437);
          }
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v15, 0x5346744Eu);
          *PoolWithTag = 1;
          PoolWithTag[1] = NtfsSecurityDescriptorFlags((char *)Src + 20);
          memmove(PoolWithTag + 2, Src, *((unsigned int *)Src + 4));
        }
        AddCachedSharedSecurityUnsafe(a2, PoolWithTag);
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 104) + 176LL), 0);
      KeReleaseGuardedMutex(v6);
      if ( !PoolWithTag )
        return NtfsCacheSharedSecurityByDescriptor(a1);
      return (__int64)PoolWithTag;
    }
    else
    {
      return 0LL;
    }
  }
}
