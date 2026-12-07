/*
 * XREFs of RtlGetProcessPreferredUILanguages
 * Callers:
 *     <none>
 * Callees:
 *     LdrpConvertLangFallbackListToMultiSz
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpCreateProcessRegistryInfo
 *     RtlpInitMuiCriticalSection
 */

NTSTATUS RtlGetProcessPreferredUILanguages(
        ULONG Flags,
        PULONG NumberOfLanguages,
        PZZWSTR Languages,
        PULONG ReturnLength)
{
  char v7; // bl
  NTSTATUS result; // eax
  __int64 v9; // rsi
  NTSTATUS v10; // ebx
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v11 = 0LL;
  v7 = Flags;
  if ( !ReturnLength || !NumberOfLanguages || !Languages && *ReturnLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Flags )
  {
    if ( (Flags & 0xFFFFFFF3) == 0 && (Flags & 0xC) != 12 )
    {
      goto LABEL_7;
    }
    return STATUS_INVALID_PARAMETER;
  }
  v7 = 8;
LABEL_7:
  result = RtlpCreateProcessRegistryInfo(&v11);
  if ( result >= 0 )
  {
    v9 = v11;
    if ( !*(_QWORD *)(v11 + 72) )
    {
      return LdrpConvertLangFallbackListToMultiSz(0LL, v11, Languages, ReturnLength, v7, 0, (int *)NumberOfLanguages);
    }
    RtlpInitMuiCriticalSection();
    RtlEnterCriticalSection(&RegistryInfoCritSect);
    v10 = LdrpConvertLangFallbackListToMultiSz(
            *(_QWORD *)(v9 + 72),
            v9,
            Languages,
            ReturnLength,
            v7,
            0,
            (int *)NumberOfLanguages);
    RtlLeaveCriticalSection(&RegistryInfoCritSect);
    return v10;
  }
  return result;
}
