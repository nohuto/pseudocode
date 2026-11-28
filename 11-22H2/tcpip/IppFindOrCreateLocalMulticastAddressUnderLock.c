/*
 * XREFs of IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C007B190
 * Callers:
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C007B0F4 (IppFindOrCreateLocalMulticastAddress.c)
 *     Ipv4pAddressInterface @ 0x1C0094E10 (Ipv4pAddressInterface.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C00960A4 (Ipv6pJoinGroupAtMultipleScopes.c)
 *     Ipv6pFindOrCreateSolicitedNodeGroup @ 0x1C00A25B0 (Ipv6pFindOrCreateSolicitedNodeGroup.c)
 *     Ipv4pStartAdvertising @ 0x1C01AFD90 (Ipv4pStartAdvertising.c)
 *     Ipv6pStartAdvertising @ 0x1C01B53A0 (Ipv6pStartAdvertising.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C004CBE8 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppFindAdaptiveTableEntry @ 0x1C007B304 (IppFindAdaptiveTableEntry.c)
 *     IppCreateLocalAddress @ 0x1C00917C4 (IppCreateLocalAddress.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C0092218 (IppInsertAdaptiveTableEntry.c)
 *     IppJoinGroupAtFl @ 0x1C009E86C (IppJoinGroupAtFl.c)
 */

__int64 __fastcall IppFindOrCreateLocalMulticastAddressUnderLock(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // r12
  __int64 v9; // rbx
  unsigned int v10; // r15d
  unsigned int v11; // edi
  __int64 AdaptiveTableEntry; // rax
  __int64 v13; // rbx
  __int64 LocalAddress; // rax
  int v16; // eax
  int v17; // [rsp+20h] [rbp-78h]
  int v18; // [rsp+38h] [rbp-60h]
  int v19; // [rsp+A8h] [rbp+10h] BYREF
  PVOID v20; // [rsp+B8h] [rbp+20h] BYREF

  v4 = a2 + 680;
  v9 = *(_QWORD *)(*(_QWORD *)a2 + 40LL);
  v10 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  *a4 = 0LL;
  v11 = 0;
  v20 = 0LL;
  v19 = 0;
  AdaptiveTableEntry = IppFindAdaptiveTableEntry((int)a2 + 680, a1, 152, v10, &v20, (TABLE_SEARCH_RESULT *)&v19);
  if ( AdaptiveTableEntry )
  {
    v13 = AdaptiveTableEntry - 72;
    CarAcquireCacheAwareReference(*(_QWORD *)(AdaptiveTableEntry - 72 + 32), 1);
    goto LABEL_3;
  }
  v18 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  LOBYTE(v17) = 17;
  LocalAddress = IppCreateLocalAddress(v9, a1, 3LL, a2, v17);
  v13 = LocalAddress;
  if ( LocalAddress )
  {
    IppInsertAdaptiveTableEntry(v4, LocalAddress + 72, 152LL, v10, v20, v19, -1, v18, 0LL, 0, 0);
    *(_BYTE *)(v13 + 220) = 1;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a2 + 20LL));
LABEL_3:
    if ( *(_BYTE *)(v13 + 220) )
    {
      v16 = IppJoinGroupAtFl(v13, a3);
      v11 = v16;
      if ( v16 < 0 )
      {
        IppDereferenceLocalMulticastAddressUnderLock((_QWORD *)v13);
        return v11;
      }
      if ( v16 != 259 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 216));
        *(_BYTE *)(v13 + 220) = 0;
      }
    }
    *a4 = v13;
    return v11;
  }
  return 3221225626LL;
}
