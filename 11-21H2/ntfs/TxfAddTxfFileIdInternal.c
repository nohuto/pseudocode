/*
 * XREFs of TxfAddTxfFileIdInternal @ 0x1C016B894
 * Callers:
 *     TxfAddTxfFileId @ 0x1C016B7DC (TxfAddTxfFileId.c)
 *     TxfNewFileCreate @ 0x1C0186A28 (TxfNewFileCreate.c)
 *     TxfRedoAddTxfFileId @ 0x1C0274464 (TxfRedoAddTxfFileId.c)
 *     TxfRedoCreateNewFile @ 0x1C0282B9C (TxfRedoCreateNewFile.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseSharedResources @ 0x1C001D430 (NtfsReleaseSharedResources.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     TxfAddTxfDataAttribute @ 0x1C016B990 (TxfAddTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 */

void __fastcall TxfAddTxfFileIdInternal(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, char a5, __int64 a6)
{
  unsigned __int16 v7; // bp
  int v10; // r8d
  int v11; // r9d
  __int64 v12; // rdx
  int v13; // eax
  int v14; // [rsp+20h] [rbp-58h]

  v7 = *(_WORD *)(a2 + 32);
  *(_QWORD *)(a2 + 304) = *a4;
  TxfAddTxfDataAttribute(a1, 0, 1, a6);
  if ( a6 && (v12 = *(_QWORD *)(a3 + 176), (*(_DWORD *)(v12 + 4) & 0x200000) == 0) )
  {
    v13 = 2;
  }
  else
  {
    v12 = *(_QWORD *)(a3 + 176);
    v13 = 0;
  }
  TxfUpdateTxfDataAttributeMembers(a1, v12, v10, v11, v14, 0, v13, 0LL, 0LL, a6, 0LL, 0LL, 0LL);
  while ( *(_WORD *)(a2 + 32) > v7 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( a5 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseSharedResources(a1);
  }
}
