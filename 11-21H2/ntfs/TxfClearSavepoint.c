/*
 * XREFs of TxfClearSavepoint @ 0x1C027BDDC
 * Callers:
 *     TxfFsctlSavepoint @ 0x1C02723F8 (TxfFsctlSavepoint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     TxfTransFreeze @ 0x1C0174070 (TxfTransFreeze.c)
 *     TxfDereferenceTransaction @ 0x1C0192A90 (TxfDereferenceTransaction.c)
 */

__int64 __fastcall TxfClearSavepoint(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // r8d
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  _QWORD *v6; // rax
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  TxfTransFreeze(a1, 0);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  if ( (*(_DWORD *)(a1 + 16) & 0x80u) == 0 )
  {
    v4 = *(_QWORD **)(a1 + 320);
    if ( v4 == (_QWORD *)(a1 + 320) )
    {
      v2 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_11;
      v3 = 3217259;
      goto LABEL_4;
    }
    v5 = *v4;
    v6 = (_QWORD *)v4[1];
    if ( *(_QWORD **)(*v4 + 8LL) != v4 || (_QWORD *)*v6 != v4 )
      __fastfail(3u);
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    ExFreeToNPagedLookasideList(&TxfSavepointLookasideList, v4 - 4);
    --*(_DWORD *)(a1 + 352);
  }
  else
  {
    v2 = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      v3 = 3217253;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, v2, v3);
    }
  }
LABEL_11:
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v8 = a1;
  TxfDereferenceTransaction(&v8, 1);
  return v2;
}
