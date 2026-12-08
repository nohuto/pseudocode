/*
 * XREFs of TxfClearAllSavepoints
 * Callers:
 *     TxfFsctlSavepoint
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDereferenceTransaction
 *     TxfTransFreeze
 */

__int64 __fastcall TxfClearAllSavepoints(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // r8d
  _QWORD *v4; // rsi
  _QWORD *v5; // rax
  __int64 v7; // r8
  _QWORD *v8; // rcx
  CLFS_WRITE_ENTRY v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  TxfTransFreeze(a1, 0);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  if ( (*(_DWORD *)(a1 + 16) & 0x80u) == 0 )
  {
    v4 = (_QWORD *)(a1 + 320);
    if ( (_QWORD *)*v4 == v4 )
    {
      v2 = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_10;
      }
      v3 = 3217360;
      goto LABEL_4;
    }
    while ( 1 )
    {
      v5 = (_QWORD *)*v4;
      if ( (_QWORD *)*v4 == v4 )
      {
        break;
      }
      v7 = *v5;
      v8 = (_QWORD *)v5[1];
      if ( *(_QWORD **)(*v5 + 8LL) != v5 || (_QWORD *)*v8 != v5 )
      {
        __fastfail(3u);
      }
      *v8 = v7;
      *(_QWORD *)(v7 + 8) = v8;
      ExFreeToPagedLookasideList(&TxfSavepointLookasideList, v5 - 4);
    }
    *(_DWORD *)(a1 + 352) = 0;
  }
  else
  {
    v2 = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      v3 = 3217354;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, v2, v3);
    }
  }
LABEL_10:
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v9.Buffer = (PVOID)a1;
  TxfDereferenceTransaction(&v9, 1);
  return v2;
}
