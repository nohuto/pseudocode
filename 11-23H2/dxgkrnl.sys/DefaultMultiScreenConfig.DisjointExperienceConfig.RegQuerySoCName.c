/*
 * XREFs of ?RegQuerySoCName@DisjointExperienceConfig@DefaultMultiScreenConfig@@YAJPEAGKPEAK@Z
 * Callers:
 *     ?ValidateStaticRequirements@DisjointExperienceConfig@DefaultMultiScreenConfig@@YAJPEA_N@Z
 * Callees:
 *     ?RtlStringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z
 *     __security_check_cookie
 */

NTSTATUS __fastcall DefaultMultiScreenConfig::DisjointExperienceConfig::RegQuerySoCName(
        DefaultMultiScreenConfig::DisjointExperienceConfig *this,
        unsigned __int16 *a2,
        _DWORD *a3,
        unsigned int *a4)
{
  NTSTATUS result; // eax
  size_t v7; // rdx
  __int64 v8; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v9; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v10; // [rsp+50h] [rbp-B0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v12; // [rsp+98h] [rbp-68h]
  int v13; // [rsp+A0h] [rbp-60h]
  __int128 v14; // [rsp+A8h] [rbp-58h]
  __int128 v15; // [rsp+B8h] [rbp-48h]
  __int64 v16; // [rsp+C8h] [rbp-38h]
  WCHAR Path[56]; // [rsp+D0h] [rbp-30h] BYREF
  char v18; // [rsp+140h] [rbp+40h] BYREF

  v8 = 34078720LL;
  *(_WORD *)this = 0;
  *a3 = 0;
  wcscpy(Path, L"\\Registry\\Machine\\System\\Platform\\DeviceTargetingInfo");
  v9 = (unsigned __int16 *)&v18;
  QueryTable.Name = L"PhoneSOCVersion";
  QueryTable.EntryContext = &v8;
  v14 = 0LL;
  QueryTable.QueryRoutine = 0LL;
  v15 = 0LL;
  QueryTable.Flags = 292;
  QueryTable.DefaultType = 0x1000000;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  v12 = 0LL;
  v13 = 0;
  v16 = 0LL;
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
    v10 = 0LL;
    result = RtlStringCchCopyNExW((unsigned __int16 *)this, v7, v9, (unsigned __int64)(unsigned __int16)v8 >> 1, &v10);
    if ( result >= 0 )
    {
      *a3 = ((char *)v10 - (char *)this) >> 1;
    }
  }
  return result;
}
