/*
 * XREFs of RegistryInitProductNameKey
 * Callers:
 *     FilterInitComponentId
 * Callees:
 *     Feature_3894643003__private_IsEnabledDeviceUsage
 *     RegistryCreateMediaCategoriesKey
 *     RegistrySetUnicodeValue
 */

__int64 __fastcall RegistryInitProductNameKey(const GUID *a1, void *a2, ULONG a3)
{
  NTSTATUS v5; // ebx
  int IsEnabledDeviceUsage; // eax
  __int64 v7; // rdx
  ULONG v8; // r9d
  UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp+20h] BYREF

  Handle = 0LL;
  UnicodeString = 0LL;
  v5 = RtlStringFromGUID(a1, &UnicodeString);
  if ( v5 >= 0 )
  {
    if ( a2 )
    {
      v5 = RegistryCreateMediaCategoriesKey(&UnicodeString, &Handle);
      if ( v5 >= 0 )
      {
        IsEnabledDeviceUsage = Feature_3894643003__private_IsEnabledDeviceUsage();
        v8 = 2 * a3;
        if ( !IsEnabledDeviceUsage )
        {
          v8 = a3;
        }
        v5 = RegistrySetUnicodeValue(Handle, v7, a2, v8);
      }
    }
  }
  RtlFreeUnicodeString(&UnicodeString);
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v5;
}
