/*
 * XREFs of IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C018C6D4
 * Callers:
 *     IppFindOrCreateLocalEphemeralAddress @ 0x1C018C5B4 (IppFindOrCreateLocalEphemeralAddress.c)
 *     IppFindOrCreateLocalEphemeralAddressAtDpc @ 0x1C018C644 (IppFindOrCreateLocalEphemeralAddressAtDpc.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 *     IppFindAdaptiveTableEntry @ 0x1C007BCA4 (IppFindAdaptiveTableEntry.c)
 *     IppCreateLocalAddress @ 0x1C0091F44 (IppCreateLocalAddress.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C0092998 (IppInsertAdaptiveTableEntry.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00D1E5C (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 */

__int64 __fastcall IppFindOrCreateLocalEphemeralAddressUnderLock(_BYTE *a1, volatile signed __int32 *a2, _QWORD *a3)
{
  __int64 v3; // r9
  __int64 v7; // rsi
  _DWORD *v8; // rbx
  unsigned int v9; // r12d
  int v10; // eax
  __int64 AdaptiveTableEntry; // rax
  _DWORD *v12; // rdi
  _DWORD *LocalAddress; // rax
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
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(
                         v3 + 1680,
                         (__int64)a1,
                         168,
                         v9,
                         (PVOID *)&v17,
                         (TABLE_SEARCH_RESULT *)&v16);
  if ( AdaptiveTableEntry )
  {
    v12 = (_DWORD *)(AdaptiveTableEntry - 72);
  }
  else
  {
    LocalAddress = IppCreateLocalAddress(
                     v7,
                     a1,
                     1u,
                     a2,
                     33,
                     -1,
                     -1,
                     8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL),
                     0LL,
                     0,
                     0);
    v12 = LocalAddress;
    if ( !LocalAddress )
      return 3221225626LL;
    LocalAddress[26] = 4;
    IppInsertAdaptiveTableEntry((__int64)(v8 + 4), (_QWORD *)LocalAddress + 9, 168, v9, v17, v16);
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
  CarAcquireCacheAwareReference(*((_QWORD *)v12 + 4), 1);
  result = 0LL;
  *a3 = v12;
  return result;
}
