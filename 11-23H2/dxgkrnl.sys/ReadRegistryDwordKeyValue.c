/*
 * XREFs of ?ReadRegistryDwordKeyValue@@YAJQEAU_UNICODE_STRING@@0PEAK@Z
 * Callers:
 *     ?Initialize@DXGGLOBAL@@QEAAJXZ
 *     ?SetModeBehavior@DXGADAPTER@@AEAAXEE@Z
 *     DxgDetermineBootImageMode
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall ReadRegistryDwordKeyValue(
        struct _UNICODE_STRING *const a1,
        struct _UNICODE_STRING *const a2,
        unsigned int *a3)
{
  NTSTATUS v5; // eax
  HANDLE v6; // rcx
  __int64 v7; // rdi
  NTSTATUS v8; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-19h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-11h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-9h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+70h] [rbp+27h] BYREF
  int v14; // [rsp+74h] [rbp+2Bh]
  unsigned int v15; // [rsp+7Ch] [rbp+33h]

  if ( a1 && a2 && a3 )
  {
    *a3 = 0;
    *(&ObjectAttributes.Length + 1) = 0;
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    ObjectAttributes.RootDirectory = 0LL;
    KeyHandle = 0LL;
    ObjectAttributes.ObjectName = a1;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    v5 = ZwOpenKey(&KeyHandle, 0x80000000, &ObjectAttributes);
    v7 = v5;
    if ( v5 >= 0 )
    {
      ResultLength = 0;
      v8 = ZwQueryValueKey(KeyHandle, a2, KeyValuePartialInformation, KeyValueInformation, 0x13u, &ResultLength);
      v6 = KeyHandle;
      v7 = v8;
      if ( KeyHandle )
      {
        ZwClose(KeyHandle);
      }
      if ( (int)v7 >= 0 && v14 == 4 )
      {
        *a3 = v15;
        return (unsigned int)v7;
      }
      *a3 = 0;
    }
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v6) + 24) = v7;
    return (unsigned int)v7;
  }
  return 3221225485LL;
}
