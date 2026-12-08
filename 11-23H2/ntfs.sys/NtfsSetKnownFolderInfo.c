/*
 * XREFs of NtfsSetKnownFolderInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupTransaction
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateStandardInformation
 */

__int64 __fastcall NtfsSetKnownFolderInfo(_LIST_ENTRY *a1, __int64 a2, PIRP a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // edi
  char v8; // si
  char v9; // bl
  char v10; // dl
  _IRP *MasterIrp; // r9
  __int64 v12; // rax

  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  MasterIrp = a3->AssociatedIrp.MasterIrp;
  if ( *(_BYTE *)(a5 + 88) == 3 && *(int *)&MasterIrp->Type <= 7 )
  {
    v12 = *(_QWORD *)(a4 + 176);
    if ( *(_BYTE *)(v12 + 36) != LOBYTE(MasterIrp->Type) )
    {
      v8 = *(_BYTE *)(v12 + 36);
      *(_BYTE *)(v12 + 36) = MasterIrp->Type;
      v9 = 1;
    }
    if ( v9 )
    {
      NtfsUpdateStandardInformation(a1, *(_QWORD *)(a4 + 176), a4);
      NtfsCleanupTransaction((__int64)a1, 0, 0);
      NtfsCheckpointCurrentTransaction((__int64)a1);
      v10 = 1;
    }
  }
  else
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF1DC2u);
    }
    v8 = 0;
    v9 = 0;
    v10 = 0;
  }
  if ( v9 && !v10 )
  {
    *(_BYTE *)(*(_QWORD *)(a4 + 176) + 36LL) = v8;
  }
  return v7;
}
