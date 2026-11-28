/*
 * XREFs of PciGetMessageRangeElements @ 0x1C0076600
 * Callers:
 *     PciGetMessagePolicy @ 0x1C0076480 (PciGetMessagePolicy.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x1C0008994 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memset @ 0x1C000E580 (memset.c)
 *     PciOpenKey @ 0x1C004A1D8 (PciOpenKey.c)
 *     PciGetAssignmentSetOverride @ 0x1C0076014 (PciGetAssignmentSetOverride.c)
 */

__int64 __fastcall PciGetMessageRangeElements(
        __int64 a1,
        unsigned int a2,
        _DWORD *a3,
        _DWORD *a4,
        unsigned int *a5,
        unsigned int *a6,
        __int64 a7,
        _QWORD *a8)
{
  unsigned int v11; // edi
  _DEVICE_OBJECT *v13; // rcx
  NTSTATUS RegistryValues; // ebx
  bool v15; // bl
  bool v16; // bl
  WCHAR *v17; // rcx
  _QWORD *v18; // rdx
  _DWORD *v19; // rax
  const WCHAR *v20; // rdx
  PCWSTR Path; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE DeviceRegKey; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v25; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable[6]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t pszDest[8]; // [rsp+1B0h] [rbp+B0h] BYREF

  v11 = 0;
  v26 = a8;
  v27 = a7;
  Path = 0LL;
  Handle = 0LL;
  memset(QueryTable, 0, sizeof(QueryTable));
  v13 = *(_DEVICE_OBJECT **)(a1 + 128);
  v25 = 0LL;
  DeviceRegKey = 0LL;
  RegistryValues = IoOpenDeviceRegistryKey(v13, 1u, 0xF003Fu, &DeviceRegKey);
  if ( RegistryValues >= 0 )
  {
    v15 = PciOpenKey(L"Interrupt Management\\MessageSignaledInterruptProperties", DeviceRegKey, 0xF003Fu, &Handle, 0LL);
    ZwClose(DeviceRegKey);
    if ( v15 && (v16 = PciOpenKey(L"Range", Handle, 0xF003Fu, &v25, 0LL), ZwClose(Handle), v16) )
    {
      while ( 1 )
      {
        RtlStringCchPrintfW(pszDest, 5uLL, L"%d", v11);
        if ( !PciOpenKey((PCWSTR)pszDest, v25, 0xF003Fu, (HANDLE *)&Path, 0LL) )
          break;
        v17 = (WCHAR *)Path;
        v18 = v26;
        *v26 = 0LL;
        PciGetAssignmentSetOverride(v17, v18);
        *a3 = 0;
        *a4 = 0;
        QueryTable[0].Flags = 288;
        QueryTable[0].Name = (PWSTR)L"DevicePolicy";
        QueryTable[1].Flags = 288;
        QueryTable[1].Name = (PWSTR)L"DevicePriority";
        QueryTable[2].Flags = 288;
        QueryTable[2].Name = (PWSTR)L"StartingMessage";
        QueryTable[3].Flags = 288;
        QueryTable[4].Flags = 288;
        *a5 = 0;
        QueryTable[3].Name = (PWSTR)L"EndingMessage";
        v19 = (_DWORD *)v27;
        QueryTable[0].DefaultType = 67108868;
        QueryTable[1].DefaultType = 67108868;
        QueryTable[2].DefaultType = 67108868;
        QueryTable[3].DefaultType = 67108868;
        QueryTable[4].Name = (PWSTR)L"MessagesPerProcessor";
        QueryTable[4].DefaultType = 67108868;
        v20 = Path;
        *a6 = 0;
        *v19 = 0;
        QueryTable[0].EntryContext = a3;
        QueryTable[0].DefaultData = a3;
        QueryTable[0].DefaultLength = 0;
        QueryTable[1].EntryContext = a4;
        QueryTable[1].DefaultData = a4;
        QueryTable[1].DefaultLength = 0;
        QueryTable[2].EntryContext = a5;
        QueryTable[2].DefaultData = a5;
        QueryTable[2].DefaultLength = 0;
        QueryTable[3].EntryContext = a6;
        QueryTable[3].DefaultData = a6;
        QueryTable[3].DefaultLength = 0;
        QueryTable[4].EntryContext = v19;
        QueryTable[4].DefaultData = v19;
        QueryTable[4].DefaultLength = 0;
        RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, v20, QueryTable, 0LL, 0LL);
        ZwClose((HANDLE)Path);
        if ( RegistryValues >= 0 && (a2 < *a5 || a2 > *a6) )
        {
          ++v11;
          RegistryValues = -1073741275;
          if ( v11 < 0x2710 )
            continue;
        }
        goto LABEL_12;
      }
      RegistryValues = -1073741823;
LABEL_12:
      ZwClose(v25);
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  return (unsigned int)RegistryValues;
}
