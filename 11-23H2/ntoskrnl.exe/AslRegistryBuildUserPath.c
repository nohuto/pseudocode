/*
 * XREFs of AslRegistryBuildUserPath
 * Callers:
 *     AslRegistryGetKey
 * Callees:
 *     AslAlloc
 *     AslLogCallPrintf
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlFormatCurrentUserKeyPath
 *     RtlFreeUnicodeString
 */

__int64 __fastcall AslRegistryBuildUserPath(PUNICODE_STRING Destination, PCWSTR Source)
{
  NTSTATUS v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rax
  unsigned __int16 v8; // ax
  wchar_t *v9; // rax
  UNICODE_STRING Sourcea; // [rsp+30h] [rbp-18h] BYREF

  Sourcea = 0LL;
  v4 = RtlFormatCurrentUserKeyPath(&Sourcea);
  v6 = v4;
  if ( v4 < 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslRegistryBuildUserPath",
      1476LL,
      (__int64)"RtlFormatCurrentUserKeyPath failed [%x]",
      v4);
  }
  else
  {
    Destination->Length = 0;
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( Source[v7] );
    v8 = Sourcea.Length + 2 * (v7 + 1);
    Destination->MaximumLength = v8;
    v9 = (wchar_t *)AslAlloc(v5, v8);
    Destination->Buffer = v9;
    if ( v9 )
    {
      RtlAppendUnicodeStringToString(Destination, &Sourcea);
      RtlAppendUnicodeToString(Destination, Source);
      v6 = 0;
    }
    else
    {
      v6 = -1073741801;
      AslLogCallPrintf(1LL, (__int64)"AslRegistryBuildUserPath", 1488LL, (__int64)"Out of memory");
    }
  }
  RtlFreeUnicodeString(&Sourcea);
  return v6;
}
