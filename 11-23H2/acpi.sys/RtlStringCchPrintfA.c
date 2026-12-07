/*
 * XREFs of RtlStringCchPrintfA
 * Callers:
 *     ACPIAmliDoubleToName
 *     ACPIBuildDockExtension
 *     ACPIBuildProcessorExtension
 *     ACPICMButtonStartWorker
 *     ACPIGetConvertToCompatibleIDWide
 *     ACPIGetConvertToDeviceIDWide
 *     ACPIGetConvertToHardwareIDWide
 *     ACPIGetConvertToInstanceIDWide
 *     ACPIGetConvertToPnpIDWide
 *     ACPIGetConvertToStringWide
 *     ACPIGetConvertToStringWideWithPrepend
 *     ACPIGetProcessorIDWide
 *     ACPIInitReadRegistryKeys
 *     ACPIRegDumpAcpiTable
 *     ACPIRegReadEntireAcpiTable
 *     ACPIRegReadEntireSimulatorAcpiTable
 *     ConvertToString
 *     LogError
 *     OSOpenAMLINamespaceOverrideHandle
 *     PrintDebugMessage
 * Callees:
 *     <none>
 */

NTSTATUS RtlStringCchPrintfA(NTSTRSAFE_PSTR pszDest, size_t cchDest, NTSTRSAFE_PCSTR pszFormat, ...)
{
  NTSTATUS v4; // ebx
  size_t v5; // rdi
  int v6; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  if ( cchDest - 1 <= 0x7FFFFFFE )
  {
    v5 = cchDest - 1;
    v4 = 0;
    v6 = _vsnprintf(pszDest, cchDest - 1, pszFormat, Args);
    if ( v6 < 0 || v6 > v5 )
    {
      pszDest[v5] = 0;
      return STATUS_BUFFER_OVERFLOW;
    }
    else if ( v6 == v5 )
    {
      pszDest[v5] = 0;
    }
  }
  else
  {
    v4 = STATUS_INVALID_PARAMETER;
    if ( cchDest )
    {
      *pszDest = 0;
    }
  }
  return v4;
}
