/*
 * XREFs of RtlFreeAnsiString
 * Callers:
 *     EtwpTraceProcessRundown
 *     EtwpWriteProcessEvent
 *     KsepGetModuleInfoByName
 *     MiLoadUserSymbols
 *     MmGetSystemRoutineAddress
 *     ViThunkHookExportAddress
 * Callees:
 *     ExFreePool
 */

void __stdcall RtlFreeAnsiString(PANSI_STRING AnsiString)
{
  char *Buffer; // rcx

  Buffer = AnsiString->Buffer;
  if ( Buffer )
  {
    ExFreePool(Buffer);
    *AnsiString = 0LL;
  }
}
