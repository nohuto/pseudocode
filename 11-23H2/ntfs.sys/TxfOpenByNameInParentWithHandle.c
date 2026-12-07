/*
 * XREFs of TxfOpenByNameInParentWithHandle
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery
 *     TxfDoSetShortNameWork
 *     TxfOpenByNameInParentWithHandleCache
 *     TxfOpenFileCheckIdNoncached
 *     TxfRedoAddTxfFileId
 *     TxfRedoCreateNewFile
 *     TxfRedoUndoFileRename
 *     TxfUndoAddTxfFileId
 * Callees:
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 *     TxfIoCreateFile
 */

__int64 __fastcall TxfOpenByNameInParentWithHandle(
        __int64 a1,
        __int64 a2,
        void *a3,
        WCHAR *a4,
        __int16 a5,
        int a6,
        HANDLE *a7,
        PVOID *a8)
{
  __int64 v8; // rbp
  int v10; // esi
  int v12; // [rsp+20h] [rbp-38h]
  int v13; // [rsp+28h] [rbp-30h]
  UNICODE_STRING v14; // [rsp+40h] [rbp-18h] BYREF

  v8 = *(_QWORD *)(a2 + 208);
  v14 = 0LL;
  if ( a8 )
  {
    *a8 = 0LL;
  }
  v14.MaximumLength = 2 * a5;
  v14.Length = 2 * a5;
  v14.Buffer = a4;
  *a7 = 0LL;
  v10 = TxfIoCreateFile(a1, &v14, a3, (*(_DWORD *)(a1 + 428) & 0x80008) != 0 ? 2097168 : 0x200000, v12, v13, a7, a8);
  if ( v10 >= 0 )
  {
    if ( a8 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)*a8 + 3) + 176LL) + 320LL) != v8 )
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        ZwClose(*a7);
        *a8 = 0LL;
        v10 = -1072103368;
        *a7 = 0LL;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190038, 0x340164u);
        }
      }
    }
  }
  return (unsigned int)v10;
}
