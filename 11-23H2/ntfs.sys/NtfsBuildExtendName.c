/*
 * XREFs of NtfsBuildExtendName
 * Callers:
 *     NtfsBuildNormalizedNameWithSystemSpecialCases
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsBuildExtendName(PUNICODE_STRING Destination, PCUNICODE_STRING Source, char a3)
{
  USHORT v6; // ax
  WCHAR *PoolWithTag; // rax

  Destination->Length = 0;
  v6 = Source->Length + 18;
  Destination->MaximumLength = v6;
  if ( a3 )
  {
    v6 += 24;
    Destination->MaximumLength = v6;
  }
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PoolType, v6, 'sFtN');
  Destination->Buffer = PoolWithTag;
  if ( PoolWithTag )
  {
    RtlCopyUnicodeString(Destination, &stru_1C0074240);
    RtlAppendUnicodeToString(Destination, L"\\");
    if ( a3 )
    {
      RtlAppendUnicodeStringToString(Destination, &NtfsTxfRmMetadataName);
      RtlAppendUnicodeToString(Destination, L"\\");
    }
    RtlAppendUnicodeStringToString(Destination, Source);
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x2224F2u);
    }
    return 3221225626LL;
  }
}
