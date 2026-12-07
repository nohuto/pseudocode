/*
 * XREFs of PcwAddInstance
 * Callers:
 *     EtwpEventTracingCounterSetCallback
 *     ExProcessCounterSetCallback
 *     ExProcessorCounterSetCallback
 *     FsRtlAddDiskIOCounterInstance
 *     FsRtlDiskIOCounterSetCallback
 *     KiSynchCounterSetCallback
 *     KiSynchNumaCounterSetCallback
 *     PoThermalCounterSetCallback
 * Callees:
 *     _guard_dispatch_icall
 *     ExGetExtensionTable
 *     ExpPcwDisabledStatus
 *     ExReleaseExtensionTable
 */

NTSTATUS __stdcall PcwAddInstance(PPCW_BUFFER Buffer, PCUNICODE_STRING Name, ULONG Id, ULONG Count, PPCW_DATA Data)
{
  unsigned __int64 ExtensionTable; // rax
  NTSTATUS v10; // ebx

  ExtensionTable = ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
  if ( !ExtensionTable )
  {
    return ExpPcwDisabledStatus();
  }
  v10 = (*(__int64 (__fastcall **)(PPCW_BUFFER, PCUNICODE_STRING, _QWORD, _QWORD, PPCW_DATA))(ExtensionTable + 32))(
          Buffer,
          Name,
          Id,
          Count,
          Data);
  ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
  return v10;
}
