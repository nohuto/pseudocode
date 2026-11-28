/*
 * XREFs of SetupGetFileCompressionInfoW @ 0x18019C050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall SetupGetFileCompressionInfoW(
        PCWSTR SourceFileName,
        PWSTR *ActualSourceFileName,
        PDWORD SourceFileSize,
        PDWORD TargetFileSize,
        PUINT CompressionType)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
