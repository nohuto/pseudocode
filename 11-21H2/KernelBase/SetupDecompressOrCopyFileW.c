/*
 * XREFs of SetupDecompressOrCopyFileW @ 0x18016DBA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall SetupDecompressOrCopyFileW(PCWSTR SourceFileName, PCWSTR TargetFileName, PUINT CompressionType)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
