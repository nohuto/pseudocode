/*
 * XREFs of SepCleanupMarkedForDeletionEntries
 * Callers:
 *     SepAddLuidToIndexEntry
 * Callees:
 *     AuthzBasepFreeSecurityAttributesList
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     RtlEndEnumerationHashTable
 *     RtlEnumerateEntryHashTable
 *     RtlInitEnumerationHashTable
 *     RtlRemoveEntryHashTable
 *     SepGetSingletonEntryFromIndexNumber
 */

void SepCleanupMarkedForDeletionEntries()
{
  _RTL_DYNAMIC_HASH_TABLE *v0; // rsi
  LONG *SingletonEntryFromIndexNumber; // rax
  LONG *v2; // rdi
  KIRQL v3; // al
  _DWORD *v4; // rcx
  unsigned __int64 v5; // rbp
  _BYTE *v6; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rax
  unsigned int *v8; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v12; // eax
  bool v13; // zf
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF

  memset(&Enumerator, 0, sizeof(Enumerator));
  v0 = (_RTL_DYNAMIC_HASH_TABLE *)SeLuidToIndexMapping[1];
  RtlInitEnumerationHashTable(v0, &Enumerator);
  while ( 1 )
  {
    v7 = RtlEnumerateEntryHashTable(v0, &Enumerator);
    v8 = (unsigned int *)v7;
    if ( !v7 )
    {
      break;
    }
    if ( LOBYTE(v7[2].Linkage.Flink) && RtlRemoveEntryHashTable(v0, v7, 0LL) )
    {
      SingletonEntryFromIndexNumber = (LONG *)SepGetSingletonEntryFromIndexNumber(v8[10]);
      v2 = SingletonEntryFromIndexNumber;
      if ( SingletonEntryFromIndexNumber )
      {
        v3 = ExAcquireSpinLockExclusive(SingletonEntryFromIndexNumber);
        v4 = (_DWORD *)*((_QWORD *)v2 + 2);
        *((_QWORD *)v2 + 1) = 0LL;
        v5 = v3;
        if ( v4 )
        {
          AuthzBasepFreeSecurityAttributesList(v4);
          ExFreePoolWithTag(*((PVOID *)v2 + 2), 'tDeS');
          *((_QWORD *)v2 + 2) = 0LL;
        }
        ExReleaseSpinLockExclusiveFromDpcLevel(v2);
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && (unsigned __int8)v5 <= 0xFu
            && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v12 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
            v13 = (v12 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v12;
            if ( v13 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(v5);
      }
      v6 = (_BYTE *)(SeLuidToIndexMapping[3] + ((unsigned __int64)v8[10] >> 3));
      *v6 &= ~(1 << (v8[10] & 7));
      ExFreePoolWithTag(v8, 0);
    }
  }
  RtlEndEnumerationHashTable(v0, &Enumerator);
}
