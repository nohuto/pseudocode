/*
 * XREFs of TxfSetSavepoint
 * Callers:
 *     TxfFsctlSavepoint
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDereferenceTransaction
 *     TxfTransFreeze
 */

__int64 __fastcall TxfSetSavepoint(__int64 a1, int *a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // r8d
  int v6; // eax
  __int64 v7; // rsi
  __int64 v8; // rdx
  char *v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rcx
  CLFS_WRITE_ENTRY v13; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  TxfTransFreeze(a1, 0);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  if ( (*(_DWORD *)(a1 + 16) & 0x80u) == 0 )
  {
    if ( *(_DWORD *)(a1 + 448) )
    {
      v4 = -1072103352;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_13;
      }
      v5 = 3216600;
      goto LABEL_4;
    }
    v6 = *(_DWORD *)(a1 + 352) + 1;
    *(_DWORD *)(a1 + 352) = v6;
    *a2 = v6;
    v7 = a1 + 320;
    v8 = *(_QWORD *)(a1 + 320);
    if ( v8 == a1 + 320 || ClfsLsnGreater((const CLFS_LSN *)(a1 + 48), (const CLFS_LSN *)(v8 - 16)) )
    {
      v9 = (char *)ExAllocateFromPagedLookasideList(&TxfSavepointLookasideList);
      *(_OWORD *)v9 = 0LL;
      *((_OWORD *)v9 + 1) = 0LL;
      *((_OWORD *)v9 + 2) = 0LL;
      *(_DWORD *)v9 = 3147545;
      *((_QWORD *)v9 + 1) = *(_QWORD *)(a1 + 40);
      *((_QWORD *)v9 + 2) = *(_QWORD *)(a1 + 48);
      *((_DWORD *)v9 + 1) = *a2;
      v10 = v9 + 32;
      v11 = *(_QWORD *)v7;
      if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7 )
      {
        __fastfail(3u);
      }
      *v10 = v11;
      v10[1] = v7;
      *(_QWORD *)(v11 + 8) = v10;
      *(_QWORD *)v7 = v10;
    }
  }
  else
  {
    v4 = -1072103421;
    if ( NtfsStatusDebugFlags )
    {
      v5 = 3216590;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v5);
    }
  }
LABEL_13:
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v13.Buffer = (PVOID)a1;
  TxfDereferenceTransaction(&v13, 1);
  return v4;
}
