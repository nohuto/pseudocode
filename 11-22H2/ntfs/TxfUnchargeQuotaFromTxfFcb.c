/*
 * XREFs of TxfUnchargeQuotaFromTxfFcb @ 0x1C027D63C
 * Callers:
 *     TxfDoModifySecurityWork @ 0x1C028B2C0 (TxfDoModifySecurityWork.c)
 *     TxfTransSetAttrSizes @ 0x1C0299A44 (TxfTransSetAttrSizes.c)
 * Callees:
 *     TxfApplyChangesToTxfFcb @ 0x1C002E6C0 (TxfApplyChangesToTxfFcb.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019D880 (TxfSearchAddTxfFcbCleanupList.c)
 */

void __fastcall TxfUnchargeQuotaFromTxfFcb(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  _DWORD *v6; // rdi
  void *v7; // rcx
  _QWORD v8[15]; // [rsp+40h] [rbp-78h] BYREF
  _QWORD *v9; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v10; // [rsp+D8h] [rbp+20h]

  v4 = *(_QWORD *)(a2 + 320);
  memset(v8, 0, 0x48uLL);
  v6 = v8;
  v9 = v8;
  v10 = v4;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v4 + 136), 1u);
  if ( *(_DWORD *)(a1 + 24) )
  {
    v6 = TxfSearchAddTxfFcbCleanupList(a1, v4, 1, 0, 0);
    v9 = v6;
  }
  else
  {
    memset(v8, 0, 0x48uLL);
    v8[8] = &v8[7];
    v8[7] = &v8[7];
    v8[1] = v4;
    LODWORD(v8[2]) = 17;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v4 + 40) + 16LL) + 6256LL));
    ++*(_WORD *)(v4 + 16);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v4 + 40) + 16LL) + 6256LL));
  }
  v6[4] |= 0x200u;
  *((_QWORD *)v6 + 5) = a3;
  if ( !*(_DWORD *)(a1 + 24) )
    TxfApplyChangesToTxfFcb(v7, &v9, 0LL);
  ExReleaseResourceLite(*(PERESOURCE *)(v4 + 136));
}
