/*
 * XREFs of NtfsTeardownTornWriteLru @ 0x1C016C34C
 * Callers:
 *     NtfsDeleteVcb @ 0x1C016C790 (NtfsDeleteVcb.c)
 * Callees:
 *     _local_unwind_0 @ 0x1C0037902 (_local_unwind_0.c)
 *     NtfsFreeTornWriteLruElement @ 0x1C02207F4 (NtfsFreeTornWriteLruElement.c)
 */

void __fastcall NtfsTeardownTornWriteLru(__int64 a1)
{
  struct _ERESOURCE *v2; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v3; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rax
  __int64 v5; // [rsp+0h] [rbp-68h] BYREF
  char v6; // [rsp+20h] [rbp-48h]
  __int64 *v7; // [rsp+28h] [rbp-40h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+30h] [rbp-38h] BYREF

  v7 = &v5;
  v6 = 0;
  memset(&Enumerator, 0, sizeof(Enumerator));
  v2 = (struct _ERESOURCE *)(a1 + 11744);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 11744), 1u);
  v6 = 1;
  v3 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 11848);
  if ( v3 )
  {
    RtlInitEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 11848), &Enumerator);
    while ( 1 )
    {
      v4 = RtlEnumerateEntryHashTable(v3, &Enumerator);
      if ( !v4 )
        break;
      NtfsFreeTornWriteLruElement(v3, v4);
    }
    RtlEndEnumerationHashTable(v3, &Enumerator);
    RtlDeleteHashTable(v3);
    ExFreePoolWithTag(*(PVOID *)(a1 + 11848), 0);
    *(_QWORD *)(a1 + 11848) = 0LL;
  }
  ExReleaseResourceLite(v2);
}
