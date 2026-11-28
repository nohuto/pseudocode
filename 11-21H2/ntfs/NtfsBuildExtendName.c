/*
 * XREFs of NtfsBuildExtendName @ 0x1C00CC208
 * Callers:
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00CBED8 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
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
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PoolType, v6, 0x7346744Eu);
  Destination->Buffer = PoolWithTag;
  if ( PoolWithTag )
  {
    RtlCopyUnicodeString(Destination, &stru_1C0071190);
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
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x2224DCu);
    return 3221225626LL;
  }
}
