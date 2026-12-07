/*
 * XREFs of ?RegQueryIsUnsupportedLanguage@DisjointExperienceConfig@DefaultMultiScreenConfig@@YAJPEA_N@Z
 * Callers:
 *     ?ValidateDynamicRequirements@DisjointExperienceConfig@DefaultMultiScreenConfig@@YAJPEA_N@Z
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS __fastcall DefaultMultiScreenConfig::DisjointExperienceConfig::RegQueryIsUnsupportedLanguage(
        DefaultMultiScreenConfig::DisjointExperienceConfig *this,
        bool *a2)
{
  NTSTATUS result; // eax
  int v4; // [rsp+30h] [rbp-D0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v6; // [rsp+78h] [rbp-88h]
  int v7; // [rsp+80h] [rbp-80h]
  __int128 v8; // [rsp+88h] [rbp-78h]
  __int128 v9; // [rsp+98h] [rbp-68h]
  __int64 v10; // [rsp+A8h] [rbp-58h]
  WCHAR Path[56]; // [rsp+B0h] [rbp-50h] BYREF

  QueryTable.Flags = 292;
  *(_BYTE *)this = 0;
  wcscpy(Path, L"\\Registry\\Machine\\Software\\Microsoft\\Shell\\Docking");
  QueryTable.Name = L"UnsupportedLanguage";
  QueryTable.EntryContext = &v4;
  v10 = 0LL;
  v4 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.DefaultType = 0x4000000;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  v6 = 0LL;
  v7 = 0;
  v8 = 0LL;
  v9 = 0LL;
  result = RtlQueryRegistryValuesEx(0, Path, &QueryTable, 0LL, 0LL);
  if ( result < 0 )
  {
    if ( result == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      return 0;
    }
  }
  else
  {
    *(_BYTE *)this = v4 != 0;
  }
  return result;
}
