/*
 * XREFs of RtlCheckPortableOperatingSystem
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     RtlCheckRegistryKey
 *     RtlQueryRegistryValuesEx
 */

NTSTATUS RtlCheckPortableOperatingSystem(PBOOLEAN IsPortable)
{
  NTSTATUS v1; // ebx
  NTSTATUS RegistryValues; // eax
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+30h] [rbp-78h] BYREF
  int v6; // [rsp+B8h] [rbp+10h] BYREF

  v1 = 0;
  v6 = 0;
  if ( RtlCheckRegistryKey(2u, (PWSTR)L"MiniNT") >= 0 )
  {
    goto LABEL_6;
  }
  memset(QueryTable, 0, sizeof(QueryTable));
  QueryTable[0].Name = (wchar_t *)L"PortableOperatingSystem";
  QueryTable[0].Flags = 292;
  QueryTable[0].EntryContext = &v6;
  QueryTable[0].DefaultType = 0x4000000;
  RegistryValues = RtlQueryRegistryValuesEx(2u, 0LL, QueryTable, 0LL, 0LL);
  v1 = RegistryValues;
  if ( RegistryValues != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    if ( RegistryValues < 0 )
    {
      return v1;
    }
LABEL_6:
    *IsPortable = v6 != 0;
    return v1;
  }
  return STATUS_NOT_FOUND;
}
