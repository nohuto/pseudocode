/*
 * XREFs of IppFlushNeighborSet @ 0x1C0181850
 * Callers:
 *     IppCreateAndInitializeNeighbor @ 0x1C0016DB4 (IppCreateAndInitializeNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C0043FC0 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppDeleteNeighbor @ 0x1C01814E0 (IppDeleteNeighbor.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C0181D9C (IppNeighborSetStartOrContinueTimer.c)
 */

__int64 __fastcall IppFlushNeighborSet(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rbx
  __int64 v4; // rbp
  unsigned int v5; // r12d
  unsigned int v6; // r8d
  __int32 v7; // esi
  __int32 v8; // edi
  unsigned int v9; // eax
  _RTL_DYNAMIC_HASH_TABLE *v10; // r14
  __int64 result; // rax
  unsigned int v12; // edx
  unsigned int v14; // ecx
  unsigned int v15; // r15d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v16; // rax
  __int64 p_Blink; // rcx
  int Blink_high; // eax
  char v19; // al
  char v20; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-88h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-70h] BYREF
  unsigned int v23; // [rsp+B0h] [rbp+8h]
  unsigned int v26; // [rsp+C8h] [rbp+20h]

  v3 = a1 + 312;
  v4 = *(_QWORD *)(a1 + 344);
  v5 = *(_DWORD *)(a1 + 312);
  v6 = *(_DWORD *)(a1 + 320);
  v7 = 0;
  *(_QWORD *)&Enumerator.BucketIndex = 0LL;
  v8 = 0;
  v9 = *(_DWORD *)(a1 + 316);
  v10 = (_RTL_DYNAMIC_HASH_TABLE *)(v4 + 16);
  v26 = v6;
  Enumerator.HashEntry.Linkage = 0LL;
  if ( v9 <= v5 )
    v5 = v9;
  result = *(unsigned int *)(a1 + 360);
  *(_OWORD *)&Enumerator.HashEntry.Signature = 0LL;
  v12 = *(_DWORD *)(v4 + 60);
  v14 = *(_DWORD *)(v4 + 56);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v15 = *(_DWORD *)(v4 + 36);
  v23 = v12;
  if ( v14 <= v15 )
    v15 = v14;
  if ( (result & 1) == 0 && v5 <= v6 && v15 <= v12 )
    return result;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
    ;
  *(_DWORD *)(v3 + 48) &= ~1u;
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v4 + 16), &Enumerator);
  v16 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v4 + 16), &Enumerator);
  if ( !v16 )
    goto LABEL_28;
  do
  {
    p_Blink = (__int64)&v16[-2].Linkage.Blink;
    Blink_high = HIDWORD(v16[-2].Linkage.Blink);
    if ( *(_QWORD *)(p_Blink + 8) == a1 )
    {
      if ( Blink_high == 1 )
      {
        v20 = *(_BYTE *)(p_Blink + 69);
        if ( (v20 & 1) == 0 && (v20 & 8) != 0 )
        {
          if ( *(_QWORD *)(p_Blink + 72) == p_Blink + 72
            && (v15 > v23 || v5 > v26 && a2 - *(_DWORD *)(p_Blink + 28) > 0x3C) )
          {
            IppDeleteNeighbor(p_Blink, 1);
            goto LABEL_26;
          }
          ++v7;
LABEL_25:
          ++v8;
        }
      }
    }
    else if ( Blink_high == 1 )
    {
      v19 = *(_BYTE *)(p_Blink + 69);
      if ( (v19 & 1) == 0 && (v19 & 8) != 0 )
        goto LABEL_25;
    }
LABEL_26:
    v16 = RtlEnumerateEntryHashTable(v10, &Enumerator);
  }
  while ( v16 );
  v3 = a1 + 312;
LABEL_28:
  RtlEndEnumerationHashTable(v10, &Enumerator);
  if ( a3 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22816LL);
    ++IppTimerProtocolTimersProcessed;
  }
  IppNeighborSetStartOrContinueTimer(v3, a2);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  _InterlockedExchange((volatile __int32 *)(v3 + 4), v7);
  result = *(_QWORD *)(v3 + 32);
  _InterlockedExchange((volatile __int32 *)(result + 56), v8);
  return result;
}
