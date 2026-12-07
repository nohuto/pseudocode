/*
 * XREFs of FsLibGetRegDwordValue
 * Callers:
 *     FsLibProcessStorageSupportedFeaturesStack
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall FsLibGetRegDwordValue(UNICODE_STRING *a1, UNICODE_STRING *a2, _DWORD *a3)
{
  NTSTATUS v5; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-19h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-11h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-9h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+70h] [rbp+27h] BYREF
  int v11; // [rsp+74h] [rbp+2Bh]
  int v12; // [rsp+78h] [rbp+2Fh]
  int v13; // [rsp+7Ch] [rbp+33h]

  *a3 = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  KeyHandle = 0LL;
  ResultLength = 0;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = a1;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  v5 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v5 >= 0 )
  {
    v5 = ZwQueryValueKey(KeyHandle, a2, KeyValuePartialInformation, KeyValueInformation, 0x10u, &ResultLength);
    if ( v5 >= 0 )
    {
      if ( v11 == 4 && v12 == 4 )
      {
        *a3 = v13;
      }
      else
      {
        v5 = STATUS_OBJECT_TYPE_MISMATCH;
      }
    }
    if ( KeyHandle )
    {
      ZwClose(KeyHandle);
    }
  }
  return (unsigned int)v5;
}
