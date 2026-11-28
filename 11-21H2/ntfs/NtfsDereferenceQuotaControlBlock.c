/*
 * XREFs of NtfsDereferenceQuotaControlBlock @ 0x1C0249C04
 * Callers:
 *     NtfsModifySecurity @ 0x1C00CDEE0 (NtfsModifySecurity.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsSetLinkInfo @ 0x1C01080E8 (NtfsSetLinkInfo.c)
 *     NtfsDeleteFcb @ 0x1C0127670 (NtfsDeleteFcb.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsClearPerFileQuota @ 0x1C0248F80 (NtfsClearPerFileQuota.c)
 *     NtfsGetRemainingQuota @ 0x1C024A460 (NtfsGetRemainingQuota.c)
 *     NtfsMarkUserLimit @ 0x1C024A890 (NtfsMarkUserLimit.c)
 *     NtfsReleaseQuotaControl @ 0x1C024B53C (NtfsReleaseQuotaControl.c)
 *     NtfsRepairPerFileQuota @ 0x1C024B5B0 (NtfsRepairPerFileQuota.c)
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1C026B508 (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C026DE20 (TxfPurgeTxfQuotaReferences.c)
 *     TxfDoModifySecurityWork @ 0x1C027DD34 (TxfDoModifySecurityWork.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDereferenceQuotaControlBlock(__int64 a1, PVOID *a2, char a3)
{
  int v6; // ebx
  _DWORD *v7; // rax
  PVOID v8; // rbx
  __int64 v9; // [rsp+0h] [rbp-58h] BYREF
  PVOID Buffer; // [rsp+20h] [rbp-38h]

  v6 = *(_DWORD *)(a1 + 4500);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)*a2 + 3, 0xFFFFFFFF) != 1 )
  {
    *a2 = 0LL;
    return;
  }
  if ( !a3 )
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 4608));
  if ( v6 == *(_DWORD *)(a1 + 4500) )
  {
    v7 = *a2;
    Buffer = *a2;
    goto LABEL_9;
  }
  v7 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 4504), (char *)&v9 + 116);
  Buffer = v7;
  if ( v7 )
  {
LABEL_9:
    if ( !v7[3] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 4500));
      v8 = Buffer;
      ExFreePoolWithTag(*((PVOID *)Buffer + 5), 0);
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 4504), v8);
    }
  }
  if ( !a3 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 4608));
  *a2 = 0LL;
}
