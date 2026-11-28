/*
 * XREFs of PmGetDeviceParameterBinary @ 0x1C0026A1C
 * Callers:
 *     PmInitializeAttributesTableCache @ 0x1C000E2A0 (PmInitializeAttributesTableCache.c)
 *     PmInitializePartitionTableCache @ 0x1C000F9CC (PmInitializePartitionTableCache.c)
 *     PmInitializeSnapshotDataCache @ 0x1C000FCA0 (PmInitializeSnapshotDataCache.c)
 * Callees:
 *     memset @ 0x1C000BA40 (memset.c)
 *     ?PmOpenDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAX@Z @ 0x1C0022170 (-PmOpenDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAX@Z.c)
 */

__int64 __fastcall PmGetDeviceParameterBinary(struct _DEVICE_EXTENSION *a1, WCHAR *a2, _QWORD *a3, _DWORD *a4)
{
  int v8; // eax
  WCHAR *v9; // rbx
  unsigned __int32 RegistryValues; // edi
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+30h] [rbp-88h] BYREF
  PCWSTR Path; // [rsp+D0h] [rbp+18h] BYREF

  Path = 0LL;
  memset(QueryTable, 0, sizeof(QueryTable));
  *a3 = 0LL;
  *a4 = 0;
  v8 = PmOpenDeviceParameter(a1, (void **)&Path);
  v9 = (WCHAR *)Path;
  RegistryValues = v8;
  if ( v8 >= 0 )
  {
    QueryTable[0].QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)PmGetDeviceParameterBinaryCallback;
    QueryTable[0].Flags = 260;
    QueryTable[0].Name = a2;
    QueryTable[0].EntryContext = a3;
    QueryTable[0].DefaultType = 50331648;
    RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, Path, QueryTable, a4, 0LL);
  }
  if ( v9 )
    ZwClose(v9);
  return RegistryValues;
}
