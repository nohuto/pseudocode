/*
 * XREFs of SetupDecompressOrCopyFileA @ 0x18019B3C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall SetupDecompressOrCopyFileA(PCSTR SourceFileName, PCSTR TargetFileName, PUINT CompressionType)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
