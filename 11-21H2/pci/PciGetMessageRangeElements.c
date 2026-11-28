/*
 * XREFs of PciGetMessageRangeElements @ 0x1C004DD40
 * Callers:
 *     PciGetMessagePolicy @ 0x1C004D1B0 (PciGetMessagePolicy.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x1C00026D4 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciOpenKey @ 0x1C004DF40 (PciOpenKey.c)
 *     PciGetAssignmentSetOverride @ 0x1C004E0C0 (PciGetAssignmentSetOverride.c)
 */

NTSTATUS __fastcall PciGetMessageRangeElements(
        __int64 a1,
        unsigned int a2,
        _DWORD *a3,
        _DWORD *a4,
        unsigned int *a5,
        unsigned int *a6,
        _DWORD *a7,
        _QWORD *a8)
{
  _DEVICE_OBJECT *v12; // rcx
  NTSTATUS result; // eax
  HANDLE v14; // rbx
  NTSTATUS v15; // eax
  HANDLE v16; // rcx
  HANDLE v17; // rbx
  NTSTATUS v18; // eax
  unsigned int v19; // eax
  NTSTATUS RegistryValues; // [rsp+30h] [rbp-D0h]
  unsigned int v21; // [rsp+38h] [rbp-C8h]
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE DeviceRegKey; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[6]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t pszDest[8]; // [rsp+1F0h] [rbp+F0h] BYREF

  KeyHandle = 0LL;
  memset(QueryTable, 0, sizeof(QueryTable));
  v12 = *(_DEVICE_OBJECT **)(a1 + 128);
  Handle = 0LL;
  DeviceRegKey = 0LL;
  result = IoOpenDeviceRegistryKey(v12, 1u, 0xF003Fu, &DeviceRegKey);
  if ( result >= 0 )
  {
    v14 = DeviceRegKey;
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"Interrupt Management\\MessageSignaledInterruptProperties");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = v14;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v15 = ZwOpenKey(&KeyHandle, 0xF003Fu, &ObjectAttributes);
    v16 = DeviceRegKey;
    if ( v15 < 0 )
      goto LABEL_4;
    ZwClose(DeviceRegKey);
    v17 = KeyHandle;
    *(&ObjectAttributes.Length + 1) = 0;
    *(&ObjectAttributes.Attributes + 1) = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"Range");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = v17;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v18 = ZwOpenKey(&Handle, 0xF003Fu, &ObjectAttributes);
    v16 = KeyHandle;
    if ( v18 >= 0 )
    {
      ZwClose(KeyHandle);
      v19 = 0;
      v21 = 0;
      while ( 1 )
      {
        RtlStringCchPrintfW(pszDest, 5uLL, L"%d", v19);
        if ( !(unsigned __int8)PciOpenKey((PCWSTR)pszDest, 0LL) )
          break;
        *a8 = 0LL;
        PciGetAssignmentSetOverride(0LL, a8);
        QueryTable[0].Name = (PWSTR)L"DevicePolicy";
        *a3 = 0;
        QueryTable[1].Name = (PWSTR)L"DevicePriority";
        *a4 = 0;
        QueryTable[2].Name = (PWSTR)L"StartingMessage";
        *a5 = 0;
        QueryTable[3].Name = (PWSTR)L"EndingMessage";
        *a6 = 0;
        QueryTable[4].Name = (PWSTR)L"MessagesPerProcessor";
        QueryTable[0].Flags = 288;
        QueryTable[0].EntryContext = a3;
        QueryTable[0].DefaultType = 67108868;
        QueryTable[0].DefaultData = a3;
        QueryTable[0].DefaultLength = 0;
        QueryTable[1].Flags = 288;
        QueryTable[1].EntryContext = a4;
        QueryTable[1].DefaultType = 67108868;
        QueryTable[1].DefaultData = a4;
        QueryTable[1].DefaultLength = 0;
        QueryTable[2].Flags = 288;
        QueryTable[2].EntryContext = a5;
        QueryTable[2].DefaultType = 67108868;
        QueryTable[2].DefaultData = a5;
        QueryTable[2].DefaultLength = 0;
        QueryTable[3].Flags = 288;
        QueryTable[3].EntryContext = a6;
        QueryTable[3].DefaultType = 67108868;
        QueryTable[3].DefaultData = a6;
        QueryTable[3].DefaultLength = 0;
        *a7 = 0;
        QueryTable[4].Flags = 288;
        QueryTable[4].EntryContext = a7;
        QueryTable[4].DefaultType = 67108868;
        QueryTable[4].DefaultData = a7;
        QueryTable[4].DefaultLength = 0;
        RegistryValues = RtlQueryRegistryValuesEx(0x40000000u, 0LL, QueryTable, 0LL, 0LL);
        ZwClose(0LL);
        if ( RegistryValues >= 0 && (a2 < *a5 || a2 > *a6) )
        {
          v19 = v21 + 1;
          RegistryValues = -1073741275;
          v21 = v19;
          if ( v19 < 0x2710 )
            continue;
        }
        goto LABEL_14;
      }
      RegistryValues = -1073741823;
LABEL_14:
      ZwClose(Handle);
      return RegistryValues;
    }
    else
    {
LABEL_4:
      ZwClose(v16);
      return -1073741275;
    }
  }
  return result;
}
