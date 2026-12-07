/*
 * XREFs of PerfDiagpSaveActiveDCLLogFileName
 * Callers:
 *     PerfDiagpProxyWorker
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset
 *     NtTraceControl
 *     RtlDeleteRegistryValue
 *     RtlInitUnicodeString
 *     RtlWriteRegistryValue
 */

void PerfDiagpSaveActiveDCLLogFileName()
{
  _WORD *Pool2; // rbx
  unsigned __int16 v1; // cx
  ULONG ReturnLength; // [rsp+40h] [rbp+8h] BYREF

  ReturnLength = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20AuLL, 'dFRP');
  if ( Pool2 )
  {
    memset(&OutputBuffer, 0, 0xB0uLL);
    wcscpy(&xmmword_140C327CC, L"WdiContextLog");
    dword_140C3281C = 0x20000;
    RtlInitUnicodeString(&DestinationString, &xmmword_140C327CC);
    qword_140C32878 = (__int64)Pool2;
    word_140C32872 = 520;
    OutputBuffer = 176;
    if ( NtTraceControl(EtwQueryLoggerCode, &OutputBuffer, 0xB0u, &OutputBuffer, 0xB0u, &ReturnLength) < 0
      || (unsigned __int16)word_140C32870 < 2u )
    {
      RtlDeleteRegistryValue(2u, L"Diagnostics\\Performance", L"ActiveShutdownDCL");
    }
    else
    {
      v1 = (unsigned __int16)word_140C32870 >> 1;
      Pool2[v1] = 0;
      RtlWriteRegistryValue(
        2u,
        L"Diagnostics\\Performance",
        L"ActiveShutdownDCL",
        1u,
        Pool2,
        2 * (unsigned __int16)(v1 + 1));
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  else
  {
    RtlDeleteRegistryValue(2u, L"Diagnostics\\Performance", L"ActiveShutdownDCL");
  }
}
