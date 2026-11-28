/*
 * XREFs of TxfDeleteTxfScb @ 0x1C0175D70
 * Callers:
 *     TxfDeleteTxfVscb @ 0x1C017343C (TxfDeleteTxfVscb.c)
 *     TxfDereferenceTxfScb @ 0x1C0175D18 (TxfDereferenceTxfScb.c)
 * Callees:
 *     TxfDeleteTxfFcb @ 0x1C01743D0 (TxfDeleteTxfFcb.c)
 *     TxfDereferenceTxfFcb @ 0x1C0174B28 (TxfDereferenceTxfFcb.c)
 *     TxfPostDeletedLinks @ 0x1C01768FC (TxfPostDeletedLinks.c)
 */

void __fastcall TxfDeleteTxfScb(PVOID P)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int16 v6; // ax
  __int64 v7; // rax
  _QWORD *v8; // rax
  void *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rcx
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)P + 8);
  v3 = *((_QWORD *)P + 10);
  v4 = *((_QWORD *)P + 9);
  if ( v3 )
    *(_QWORD *)(v3 + 72) = v4;
  else
    *(_QWORD *)(v1 + 32) = v4;
  v5 = *((_QWORD *)P + 9);
  if ( v5 )
    *(_QWORD *)(v5 + 80) = *((_QWORD *)P + 10);
  if ( *(_QWORD *)(v1 + 32) )
    goto LABEL_9;
  v6 = *(_WORD *)(v1 + 16);
  if ( v6 != 1 )
  {
    if ( v6 )
      goto LABEL_9;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v1 + 40) + 16LL) + 6240LL));
    if ( *(_WORD *)(v1 + 16) )
    {
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v1 + 40) + 16LL) + 6240LL));
      goto LABEL_9;
    }
    TxfDeleteTxfFcb(*((char **)P + 8));
LABEL_23:
    *((_QWORD *)P + 8) = 0LL;
    goto LABEL_11;
  }
  v7 = *(_QWORD *)(v1 + 48);
  if ( v7 )
  {
    v8 = *(_QWORD **)(v7 + 32);
    if ( v8 )
    {
      *v8 = v12;
      v8[1] = v12;
      v12[0] = v8;
      v12[1] = v8;
      *(_QWORD *)(*(_QWORD *)(v1 + 48) + 32LL) = 0LL;
      v11 = *(_QWORD *)(v1 + 40);
      ++*(_WORD *)(v1 + 16);
      TxfPostDeletedLinks(v11, v12);
      TxfDereferenceTxfFcb((PERESOURCE *)v1, 1);
      goto LABEL_23;
    }
  }
LABEL_9:
  *((_QWORD *)P + 8) = 0LL;
  if ( v1 )
    ExReleaseResourceLite(*(PERESOURCE *)(v1 + 136));
LABEL_11:
  v9 = (void *)*((_QWORD *)P + 2);
  if ( v9 )
    ExFreePoolWithTag(v9, 0);
  if ( *((_DWORD *)P + 1) == 128 )
  {
    v10 = (void *)*((_QWORD *)P + 15);
    if ( v10 )
      ExFreePoolWithTag(v10, 0);
  }
  ExFreePoolWithTag(P, 0);
}
