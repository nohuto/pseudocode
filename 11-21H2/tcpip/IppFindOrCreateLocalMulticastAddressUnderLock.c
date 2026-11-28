/*
 * XREFs of IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C008D294
 * Callers:
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C008D1F8 (IppFindOrCreateLocalMulticastAddress.c)
 *     Ipv4pAddressInterface @ 0x1C00A1290 (Ipv4pAddressInterface.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C00A197C (Ipv6pJoinGroupAtMultipleScopes.c)
 *     Ipv6pFindOrCreateSolicitedNodeGroup @ 0x1C00AA2F0 (Ipv6pFindOrCreateSolicitedNodeGroup.c)
 *     Ipv4pStartAdvertising @ 0x1C01A22F0 (Ipv4pStartAdvertising.c)
 *     Ipv6pStartAdvertising @ 0x1C01A8D40 (Ipv6pStartAdvertising.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C006D484 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindAdaptiveTableEntry @ 0x1C006F5D4 (IppFindAdaptiveTableEntry.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     IppJoinGroupAtFl @ 0x1C008E090 (IppJoinGroupAtFl.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C008E13C (IppInsertAdaptiveTableEntry.c)
 *     IppCreateLocalAddress @ 0x1C008E1B8 (IppCreateLocalAddress.c)
 */

__int64 __fastcall IppFindOrCreateLocalMulticastAddressUnderLock(
        char *a1,
        __int64 a2,
        __int64 a3,
        volatile signed __int32 **a4)
{
  __int64 v4; // r12
  __int64 v9; // rbx
  unsigned int v10; // r15d
  unsigned int v11; // edi
  PRTL_AVL_TABLE AdaptiveTableEntry; // rax
  volatile signed __int32 *p_OrderedPointer; // rbx
  __int64 LocalAddress; // rax
  int v16; // eax
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-78h]
  int v19; // [rsp+38h] [rbp-60h]
  int v20; // [rsp+A8h] [rbp+10h] BYREF
  PVOID v21; // [rsp+B8h] [rbp+20h] BYREF

  v4 = a2 + 680;
  v9 = *(_QWORD *)(*(_QWORD *)a2 + 40LL);
  v10 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  *a4 = 0LL;
  v11 = 0;
  v21 = 0LL;
  v20 = 0;
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(a2 + 680, a1, 152, v10, &v21, (TABLE_SEARCH_RESULT *)&v20);
  if ( AdaptiveTableEntry )
  {
    p_OrderedPointer = (volatile signed __int32 *)&AdaptiveTableEntry[-1].OrderedPointer;
    CarAcquireCacheAwareReference(*(_QWORD *)&AdaptiveTableEntry[-1].DeleteCount, 1);
    goto LABEL_3;
  }
  v19 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  LOBYTE(v18) = 17;
  LocalAddress = IppCreateLocalAddress(v9, a1, 3LL, a2, v18);
  p_OrderedPointer = (volatile signed __int32 *)LocalAddress;
  if ( LocalAddress )
  {
    IppInsertAdaptiveTableEntry(v4, LocalAddress + 72, 152LL, v10, v21, v20, -1, v19, 0LL, 0, 0);
    *((_BYTE *)p_OrderedPointer + 220) = 1;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a2 + 20LL));
LABEL_3:
    if ( *((_BYTE *)p_OrderedPointer + 220) )
    {
      v16 = IppJoinGroupAtFl(p_OrderedPointer, a3);
      v11 = v16;
      if ( v16 < 0 )
      {
        IppDereferenceLocalMulticastAddressUnderLock(p_OrderedPointer, v17);
        return v11;
      }
      if ( v16 != 259 )
      {
        _InterlockedIncrement(p_OrderedPointer + 54);
        *((_BYTE *)p_OrderedPointer + 220) = 0;
      }
    }
    *a4 = p_OrderedPointer;
    return v11;
  }
  return 3221225626LL;
}
