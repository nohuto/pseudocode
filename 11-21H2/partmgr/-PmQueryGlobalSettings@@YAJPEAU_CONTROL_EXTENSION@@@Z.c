/*
 * XREFs of ?PmQueryGlobalSettings@@YAJPEAU_CONTROL_EXTENSION@@@Z @ 0x1C0029540
 * Callers:
 *     DriverEntry @ 0x1C00291B0 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C000BC00 (memset.c)
 */

__int64 __fastcall PmQueryGlobalSettings(struct _CONTROL_EXTENSION *a1)
{
  _DWORD *v2; // rsi
  NTSTATUS RegistryValues; // eax
  NTSTATUS BootDiskInformationLite; // ebx
  NTSTATUS v5; // eax
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+30h] [rbp-78h] BYREF
  int v8; // [rsp+B0h] [rbp+8h] BYREF

  v8 = 1;
  memset(QueryTable, 0, sizeof(QueryTable));
  QueryTable[0].Name = (PWSTR)L"SanPolicy";
  QueryTable[0].Flags = 288;
  v2 = (_DWORD *)((char *)a1 + 160);
  QueryTable[0].DefaultType = 0x4000000;
  QueryTable[0].EntryContext = (char *)a1 + 160;
  QueryTable[0].DefaultData = &v8;
  QueryTable[0].DefaultLength = 4;
  RegistryValues = RtlQueryRegistryValuesEx(1u, L"Partmgr\\Parameters", QueryTable, 0LL, 0LL);
  BootDiskInformationLite = RegistryValues;
  if ( RegistryValues == -1073741772 || RegistryValues >= 0 )
  {
    if ( (unsigned int)(*v2 - 1) > 3 )
      *v2 = 1;
    v5 = RtlCheckRegistryKey(2u, (PWSTR)L"MiniNT");
    BootDiskInformationLite = v5;
    if ( v5 >= 0 )
    {
      *((_BYTE *)a1 + 164) = 1;
    }
    else if ( v5 != -1073741772 )
    {
      return (unsigned int)BootDiskInformationLite;
    }
    *((_BYTE *)a1 + 165) = ExIsSoftBoot();
    BootDiskInformationLite = IoGetBootDiskInformationLite((PBOOTDISK_INFORMATION_LITE *)a1 + 23);
    if ( BootDiskInformationLite >= 0 )
      KeQueryPerformanceCounter((PLARGE_INTEGER)a1 + 53);
  }
  return (unsigned int)BootDiskInformationLite;
}
