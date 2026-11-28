/*
 * XREFs of EvtExportLog @ 0x1801A7480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EvtExportLog(EVT_HANDLE Session, LPCWSTR Path, LPCWSTR Query, LPCWSTR TargetFilePath, DWORD Flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
