/*
 * XREFs of TxfFloatNonpagedScb @ 0x1C0276C70
 * Callers:
 *     TxfPurgeDataStream @ 0x1C0060308 (TxfPurgeDataStream.c)
 *     TxfActOnFile @ 0x1C0174CD0 (TxfActOnFile.c)
 *     TxfTransSetAttrSizes @ 0x1C028C1F8 (TxfTransSetAttrSizes.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 */

void __fastcall TxfFloatNonpagedScb(__int64 a1, _QWORD *a2)
{
  _QWORD *PoolWithTag; // rdi
  _DWORD *v5; // rdx

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x48uLL, 0x3066744Eu);
  NtfsDeleteInternalAttributeStream(a1, (__int64)a2, 1, 0);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2[22] + 320LL) + 136LL), 1u);
  v5 = (_DWORD *)a2[35];
  if ( !v5[16] )
  {
    if ( (v5[17] & 1) != 0 )
      *(_WORD *)v5 = 0;
    else
      ExFreeToNPagedLookasideList(&NtfsScbNonpagedLookasideList, v5);
    a2[35] = 0LL;
  }
  memset(PoolWithTag, 0, 0x48uLL);
  *(_DWORD *)PoolWithTag = 4720391;
  PoolWithTag[5] = a2[23];
  a2[35] = PoolWithTag;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2[22] + 320LL) + 136LL));
}
