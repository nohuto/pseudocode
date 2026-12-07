/*
 * XREFs of TxfIoSetInformation
 * Callers:
 *     TxfRedoWriteFile
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

NTSTATUS __fastcall TxfIoSetInformation(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, PVOID FileInformation)
{
  NTSTATUS result; // eax

  result = IoSetInformation(a2, FileEndOfFileInformation, 8u, FileInformation);
  if ( *(_DWORD *)(a1 + 20) == -1073741432 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000188, 0x440F0Cu);
    }
    ExRaiseStatus(*(_DWORD *)(a1 + 20));
  }
  return result;
}
