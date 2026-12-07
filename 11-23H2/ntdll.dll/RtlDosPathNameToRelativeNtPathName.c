/*
 * XREFs of RtlDosPathNameToRelativeNtPathName
 * Callers:
 *     LdrpCheckAppDirType
 *     RtlpCreateNewDirectoryReference
 * Callees:
 *     RtlpDosPathNameToRelativeNtPathName
 */

__int64 __fastcall RtlDosPathNameToRelativeNtPathName(char a1, __int64 a2, int a3, int a4, __int64 a5, __int64 a6)
{
  return RtlpDosPathNameToRelativeNtPathName(a1 != 0, a3, a4, a5, a6, 0LL, 0LL);
}
