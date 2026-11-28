/*
 * XREFs of PmGetDeviceParameter @ 0x1C0022718
 * Callers:
 *     PmSetInitialDiskAttributes @ 0x1C00228F8 (PmSetInitialDiskAttributes.c)
 * Callees:
 *     memset @ 0x1C000BC00 (memset.c)
 *     ?PmOpenDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAX@Z @ 0x1C0022378 (-PmOpenDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAX@Z.c)
 */

__int64 __fastcall PmGetDeviceParameter(struct _DEVICE_EXTENSION *a1, __int64 a2, void *a3)
{
  int v5; // eax
  WCHAR *v6; // rbx
  unsigned __int32 RegistryValues; // edi
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+30h] [rbp-78h] BYREF
  PCWSTR Path; // [rsp+B8h] [rbp+10h] BYREF

  Path = 0LL;
  memset(QueryTable, 0, sizeof(QueryTable));
  v5 = PmOpenDeviceParameter(a1, (void **)&Path);
  v6 = (WCHAR *)Path;
  RegistryValues = v5;
  if ( v5 >= 0 )
  {
    QueryTable[0].QueryRoutine = 0LL;
    QueryTable[0].Name = (PWSTR)L"Attributes";
    QueryTable[0].Flags = 292;
    QueryTable[0].EntryContext = a3;
    QueryTable[0].DefaultType = 0x4000000;
    RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, Path, QueryTable, 0LL, 0LL);
  }
  if ( v6 )
    ZwClose(v6);
  return RegistryValues;
}
