/*
 * XREFs of IppFindOrCreateLocalMulticastAddressUnderLock
 * Callers:
 *     IppFindOrCreateLocalMulticastAddress
 *     Ipv4pAddressInterface
 *     Ipv4pStartAdvertising
 *     Ipv6pFindOrCreateSolicitedNodeGroup
 *     Ipv6pJoinGroupAtMultipleScopes
 *     Ipv6pStartAdvertising
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IppCreateLocalAddress
 *     IppDereferenceLocalMulticastAddressUnderLock
 *     IppFindAdaptiveTableEntry
 *     IppInsertAdaptiveTableEntry
 *     IppJoinGroupAtFl
 */

__int64 __fastcall IppFindOrCreateLocalMulticastAddressUnderLock(char *a1, unsigned int *a2, __int64 a3, __int64 *a4)
{
  unsigned int *v4; // r12
  __int64 v9; // rbx
  unsigned int v10; // r15d
  unsigned int v11; // edi
  char *AdaptiveTableEntry; // rax
  __int64 v13; // rbx
  _DWORD *LocalAddress; // rax
  int v16; // eax
  unsigned int v17; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+20h] BYREF

  v4 = a2 + 170;
  v9 = *(_QWORD *)(*(_QWORD *)a2 + 40LL);
  v10 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  *a4 = 0LL;
  v11 = 0;
  v18 = 0LL;
  v17 = 0;
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(
                         (__int64)(a2 + 170),
                         a1,
                         152,
                         v10,
                         (PVOID *)&v18,
                         (TABLE_SEARCH_RESULT *)&v17);
  if ( AdaptiveTableEntry )
  {
    v13 = (__int64)(AdaptiveTableEntry - 72);
    CarAcquireCacheAwareReference(*((_QWORD *)AdaptiveTableEntry - 5), 1);
    goto LABEL_3;
  }
  LocalAddress = IppCreateLocalAddress(
                   v9,
                   a1,
                   3,
                   a2,
                   17,
                   -1,
                   -1,
                   8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL),
                   0LL,
                   0,
                   0);
  v13 = (__int64)LocalAddress;
  if ( LocalAddress )
  {
    IppInsertAdaptiveTableEntry((__int64)v4, (_QWORD *)LocalAddress + 9, 152, v10, v18, v17);
    *(_BYTE *)(v13 + 220) = 1;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a2 + 20LL));
LABEL_3:
    if ( *(_BYTE *)(v13 + 220) )
    {
      v16 = IppJoinGroupAtFl(v13, a3);
      v11 = v16;
      if ( v16 < 0 )
      {
        IppDereferenceLocalMulticastAddressUnderLock((char *)v13);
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
