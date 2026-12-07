/*
 * XREFs of LfsReadLogRecord
 * Callers:
 *     AnalysisPass
 *     InitializeRestartState
 *     NtfsAbortTransaction
 *     NtfsIsTransactionCommitted
 *     ReadRestartTable
 *     RedoPass
 * Callees:
 *     LfsCleanupLeb
 *     LfsFindLogRecord
 *     LfsReleaseLch
 *     memset
 */

void __fastcall LfsReadLogRecord(__int64 a1, __int64 a2, int a3, _DWORD *a4, _DWORD *a5)
{
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // [rsp+50h] [rbp-38h]

  if ( a3 != 1 && (unsigned int)(a3 - 2) >= 2 )
  {
    ExRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  if ( !a1 || *(_WORD *)a1 != 2049 )
  {
    ExRaiseStatus(STATUS_ACCESS_DENIED);
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v9 = *(_QWORD *)(a1 + 24);
  if ( !v9 )
  {
    ExRaiseStatus(STATUS_ACCESS_DENIED);
  }
  v10 = *(_QWORD *)(v9 + 200);
  if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(v10 + 8)
    || (v11 = *(unsigned int *)(a1 + 48), v12 = *(_QWORD *)(v9 + 208), *(_WORD *)(a1 + 32) != *(_WORD *)(v11 + v12 + 20)) )
  {
    ExRaiseStatus(STATUS_ACCESS_DENIED);
  }
  if ( a2 < *(_QWORD *)(v11 + v12) || a2 > *(_QWORD *)v10 || !a2 )
  {
    *a5 = 21;
    ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
  }
  LfsReleaseLch(a1);
  memset(a4, 0, 0x58uLL);
  *a4 = 5769216;
  a4[7] = *(_DWORD *)(a1 + 32);
  a4[6] = a3;
  LOBYTE(v14) = 1;
  LfsFindLogRecord(
    v9,
    (__int64)a4,
    a2,
    a4 + 14,
    a4 + 15,
    (_QWORD *)a4 + 5,
    (_QWORD *)a4 + 6,
    a4 + 16,
    (_QWORD *)a4 + 9,
    a5,
    v14);
  v13 = *((_QWORD *)a4 + 1);
  *((_BYTE *)a4 + 81) = (*(_BYTE *)(v13 + 40) & 2) != 0;
  *((_BYTE *)a4 + 82) = (*(_BYTE *)(v13 + 40) & 4) != 0;
  LfsReleaseLch(a1);
}
