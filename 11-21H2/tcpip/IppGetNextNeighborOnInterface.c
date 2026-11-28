/*
 * XREFs of IppGetNextNeighborOnInterface @ 0x1C01731E0
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C0082DD0 (IpGetAllNeighborParameters.c)
 *     IppGetNextNeighbor @ 0x1C0173148 (IppGetNextNeighbor.c)
 *     IppProtocolNeighborRundown @ 0x1C0173714 (IppProtocolNeighborRundown.c)
 * Callees:
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 */

volatile signed __int32 *__fastcall IppGetNextNeighborOnInterface(_QWORD *a1, const void *a2, const void *a3)
{
  __int64 v3; // rdi
  _QWORD *v4; // rsi
  __int64 v5; // rax
  _QWORD *v6; // r15
  volatile signed __int32 *v7; // rbx
  _LIST_ENTRY *v8; // r12
  _RTL_DYNAMIC_HASH_TABLE *v9; // r14
  _LIST_ENTRY **p_Blink; // rsi
  _LIST_ENTRY *v12; // rdi
  int v13; // eax
  int v14; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rax
  struct _KLOCK_QUEUE_HANDLE v17; // [rsp+20h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int16 v22; // [rsp+D8h] [rbp+58h]

  v3 = a1[43];
  v4 = a1 + 37;
  v5 = *a1;
  v6 = a1;
  memset(&Enumerator, 0, sizeof(Enumerator));
  v7 = 0LL;
  v8 = 0LL;
  v9 = (_RTL_DYNAMIC_HASH_TABLE *)(v3 + 16);
  v22 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 40) + 16LL) + 6LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v17, 0, sizeof(v17));
  KeAcquireInStackQueuedSpinLock(a1 + 37, &LockHandle);
  while ( *((_DWORD *)v4 + 2) )
    ;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &v17);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v3 + 16), &Enumerator);
  while ( 1 )
  {
    v15 = RtlEnumerateEntryHashTable(v9, &Enumerator);
    if ( !v15 )
      break;
    p_Blink = &v15[-2].Linkage.Blink;
    if ( (_QWORD *)v15[-2].Signature == v6 )
    {
      v12 = p_Blink[2] + 1;
      if ( !a3 || (v13 = memcmp(&p_Blink[2][1], a2, 8uLL), v13 >= 0) && (v13 || memcmp(p_Blink + 17, a3, v22) > 0) )
      {
        if ( !v7
          || (v14 = memcmp(v12, v8, 8uLL), v14 <= 0) && (v14 || memcmp(p_Blink + 17, (const void *)(v7 + 34), v22) < 0) )
        {
          v7 = (volatile signed __int32 *)p_Blink;
          v8 = v12;
        }
      }
      v6 = a1;
    }
  }
  RtlEndEnumerationHashTable(v9, &Enumerator);
  if ( v7 )
    _InterlockedIncrement(v7 + 1);
  KeReleaseInStackQueuedSpinLock(&v17);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v7;
}
