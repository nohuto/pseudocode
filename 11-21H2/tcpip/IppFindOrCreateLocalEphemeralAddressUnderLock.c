/*
 * XREFs of IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C017E128
 * Callers:
 *     IppFindOrCreateLocalEphemeralAddress @ 0x1C017E008 (IppFindOrCreateLocalEphemeralAddress.c)
 *     IppFindOrCreateLocalEphemeralAddressAtDpc @ 0x1C017E098 (IppFindOrCreateLocalEphemeralAddressAtDpc.c)
 * Callees:
 *     IppFindAdaptiveTableEntry @ 0x1C006F5D4 (IppFindAdaptiveTableEntry.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C008E13C (IppInsertAdaptiveTableEntry.c)
 *     IppCreateLocalAddress @ 0x1C008E1B8 (IppCreateLocalAddress.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00AB180 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 */

__int64 __fastcall IppFindOrCreateLocalEphemeralAddressUnderLock(char *a1, volatile signed __int32 *a2, PVOID **a3)
{
  __int64 v3; // r9
  __int64 v7; // rsi
  _DWORD *v8; // rbx
  unsigned int v9; // ebp
  int v10; // eax
  PRTL_AVL_TABLE AdaptiveTableEntry; // rax
  PVOID *p_OrderedPointer; // rdi
  PVOID *LocalAddress; // rax
  __int64 result; // rax
  unsigned __int64 v15; // rcx
  unsigned int v16; // [rsp+98h] [rbp+10h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+18h] BYREF

  v3 = *(_QWORD *)a2;
  *a3 = 0LL;
  v7 = *(_QWORD *)(v3 + 40);
  v8 = (_DWORD *)(v3 + 1664);
  v9 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  v17 = 0LL;
  v16 = 0;
  if ( (int *)v7 != &Ipv4Global )
    return 3221225659LL;
  if ( *a1 != 127 )
    return 3221225659LL;
  v10 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 == in4addr_loopback
    || v10 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
    || v10 == `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
  {
    return 3221225659LL;
  }
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(v3 + 1680, a1, 144, v9, (PVOID *)&v17, (TABLE_SEARCH_RESULT *)&v16);
  if ( AdaptiveTableEntry )
  {
    p_OrderedPointer = &AdaptiveTableEntry[-1].OrderedPointer;
  }
  else
  {
    LocalAddress = (PVOID *)IppCreateLocalAddress(
                              v7,
                              a1,
                              1,
                              a2,
                              33,
                              -1,
                              -1,
                              8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL),
                              0LL,
                              0,
                              0);
    p_OrderedPointer = LocalAddress;
    if ( !LocalAddress )
      return 3221225626LL;
    *((_DWORD *)LocalAddress + 26) = 4;
    IppInsertAdaptiveTableEntry((__int64)(v8 + 4), LocalAddress + 9, 144, v9, v17, v16);
    v15 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v8[11] == (_DWORD)v15 )
    {
      ++v8[12];
    }
    else
    {
      v8[12] = 1;
      v8[11] = v15;
    }
    IppEphemeralLoopbackAddressSetStartOrContinueTimer(v8, v15);
  }
  CarAcquireCacheAwareReference((__int64)p_OrderedPointer[4], 1);
  result = 0LL;
  *a3 = p_OrderedPointer;
  return result;
}
