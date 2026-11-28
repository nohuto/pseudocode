/*
 * XREFs of TxfRedoDeleteFile @ 0x1C028331C
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0289CB8 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C027A578 (TxfAddRemoveLinkOnAbortRecovery.c)
 */

__int64 __fastcall TxfRedoDeleteFile(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        CLFS_LSN *a4,
        int a5,
        HANDLE *a6,
        _QWORD *a7)
{
  __int64 result; // rax
  NTSTATUS v9; // ebx

  result = TxfAddRemoveLinkOnAbortRecovery(a1, a2, a3, 0, 0, a4, 0LL, a6, a7);
  v9 = result;
  if ( (int)result < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)result < 0xFFFFFFED
      && (_DWORD)result != -1073741802
      && (_DWORD)result != -1073741807
      && (unsigned int)(result + 2147483643) > 1
      && (_DWORD)result != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, result, 0x3170D1u);
    }
    ExRaiseStatus(v9);
  }
  return result;
}
