/*
 * XREFs of _stricmp
 * Callers:
 *     CmpAppendSection
 *     CmpSearchSectionByName
 *     CmpSetupConfigurationTree
 *     HalGetEnvironmentVariable
 *     HalSetEnvironmentVariable
 *     HdlspBugCheckProcessing
 *     VfCheckImageCompliance
 *     ViThunkSnapSharedExportByName
 * Callees:
 *     __ascii_stricmp
 */

int __cdecl stricmp(const char *Str1, const char *Str2)
{
  return _ascii_stricmp((unsigned __int8 *)Str1, (unsigned __int8 *)Str2);
}
