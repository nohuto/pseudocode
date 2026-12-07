/*
 * XREFs of CmpWalkPath
 * Callers:
 *     CmpGetSystemControlValues
 *     CmpPreserveSystemHiveData
 *     CmSelectQualifiedInstallLanguage
 * Callees:
 *     CmpWalkUnicodeStringPath
 *     RtlInitUnicodeString
 */

__int64 __fastcall CmpWalkPath(ULONG_PTR BugCheckParameter3, ULONG_PTR BugCheckParameter4, PCWSTR SourceString)
{
  unsigned int v3; // ebx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v3 = BugCheckParameter4;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  return CmpWalkUnicodeStringPath(BugCheckParameter3, v3, (__int128 *)&DestinationString);
}
