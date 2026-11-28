/*
 * XREFs of sub_1C003447C @ 0x1C003447C
 * Callers:
 *     sub_1C001DD20 @ 0x1C001DD20 (sub_1C001DD20.c)
 *     sub_1C0028220 @ 0x1C0028220 (sub_1C0028220.c)
 *     sub_1C002848C @ 0x1C002848C (sub_1C002848C.c)
 *     sub_1C0029254 @ 0x1C0029254 (sub_1C0029254.c)
 *     sub_1C00292B8 @ 0x1C00292B8 (sub_1C00292B8.c)
 *     sub_1C00349F0 @ 0x1C00349F0 (sub_1C00349F0.c)
 * Callees:
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 */

__int64 __fastcall sub_1C003447C(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        char a3,
        const WCHAR *a4,
        ULONG Length,
        char *a6,
        unsigned int a7)
{
  ULONG v7; // eax
  unsigned __int64 v9; // rsi
  ULONG v11; // edx
  NTSTATUS v12; // edi
  unsigned int *Pool2; // rbx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  HANDLE DeviceRegKey; // [rsp+50h] [rbp+10h] BYREF

  DeviceRegKey = 0LL;
  v7 = Length + 24;
  DestinationString = 0LL;
  if ( Length >= 0xFFFFFFE8 )
    return 3221225621LL;
  v9 = a7;
  if ( v7 + a7 < v7 )
    return 3221225621LL;
  Length = v7 + a7;
  v11 = 2;
  if ( !a3 )
    v11 = 1;
  v12 = IoOpenDeviceRegistryKey(a2, v11, 0x1F0000u, &DeviceRegKey);
  if ( v12 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, a4);
    if ( Length )
    {
      Pool2 = (unsigned int *)ExAllocatePool2(256LL, Length, 1885500277LL);
      if ( Pool2 )
      {
        v12 = ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValueFullInformation, Pool2, Length, &Length);
        if ( v12 >= 0 )
          sub_1C001F740(a6, (char *)Pool2 + Pool2[2], v9);
        ExFreePoolWithTag(Pool2, 0x70627375u);
      }
    }
    ZwClose(DeviceRegKey);
  }
  return (unsigned int)v12;
}
