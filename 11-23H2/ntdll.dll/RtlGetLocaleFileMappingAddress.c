/*
 * XREFs of RtlGetLocaleFileMappingAddress
 * Callers:
 *     RtlpLoadNlsData
 * Callees:
 *     NtInitializeNlsFiles
 *     NtUnmapViewOfSection
 */

NTSTATUS RtlGetLocaleFileMappingAddress(
        PVOID *BaseAddress,
        PLCID DefaultLocaleId,
        PLARGE_INTEGER DefaultCasingTableSize,
        PULONG CurrentNLSVersion)
{
  NTSTATUS result; // eax

  if ( !BaseAddress )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( !DefaultLocaleId )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( gBaseAddress )
  {
    *BaseAddress = (PVOID)gBaseAddress;
    *DefaultLocaleId = gSystemLocale;
  }
  else
  {
    result = NtInitializeNlsFiles(BaseAddress, DefaultLocaleId, 0LL, CurrentNLSVersion);
    if ( result < 0 )
    {
      return result;
    }
    gSystemLocale = *DefaultLocaleId;
    if ( _InterlockedCompareExchange64(&gBaseAddress, (signed __int64)*BaseAddress, 0LL) )
    {
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, *BaseAddress);
      *BaseAddress = (PVOID)gBaseAddress;
    }
  }
  return 0;
}
