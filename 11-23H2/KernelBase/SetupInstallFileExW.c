/*
 * XREFs of SetupInstallFileExW @ 0x18019C320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupInstallFileExW(
        HINF InfHandle,
        PINFCONTEXT InfContext,
        PCWSTR SourceFile,
        PCWSTR SourcePathRoot,
        PCWSTR DestinationName,
        DWORD CopyStyle,
        PSP_FILE_CALLBACK_W CopyMsgHandler,
        PVOID Context,
        PBOOL FileWasInUse)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
