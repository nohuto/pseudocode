/*
 * XREFs of PiCreateServiceStateKey
 * Callers:
 *     IoOpenDriverRegistryKey
 * Callees:
 *     ExFreePoolWithTag
 *     PiAuGetServiceStateSecurityObject
 *     PiCreateDriverRedirectedStateKey
 *     PiCreateUniqueServiceStateKey
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 */

__int64 __fastcall PiCreateServiceStateKey(
        UNICODE_STRING *CreateOptions,
        __int64 a2,
        void *a3,
        UNICODE_STRING *a4,
        ACCESS_MASK DesiredAccess,
        char a6,
        _QWORD *a7)
{
  void *v8; // rsi
  char v10; // r15
  int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // ebx
  void *v15; // rdi
  NTSTATUS v16; // eax
  HANDLE v17; // rax
  int ServiceStateSecurityObject; // eax
  void *v20; // [rsp+48h] [rbp-21h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-19h] BYREF
  void *v22; // [rsp+58h] [rbp-11h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-9h] BYREF

  KeyHandle = 0LL;
  v20 = 0LL;
  v8 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v22 = 0LL;
  v10 = a2;
  v12 = PiCreateDriverRedirectedStateKey(CreateOptions, a2, &v20);
  v14 = v12;
  if ( v12 == -1073741772 )
  {
    if ( !v10 )
    {
      v15 = a3;
      goto LABEL_4;
    }
    v12 = PiCreateUniqueServiceStateKey(CreateOptions, v13, &v20);
    v14 = v12;
  }
  v15 = v20;
  if ( v12 < 0 )
  {
    goto LABEL_7;
  }
LABEL_4:
  ObjectAttributes.RootDirectory = v15;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.ObjectName = a4;
  v16 = ZwOpenKey(&KeyHandle, DesiredAccess, &ObjectAttributes);
  v14 = v16;
  if ( v16 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    ServiceStateSecurityObject = PiAuGetServiceStateSecurityObject(a6, &v22);
    v8 = v22;
    v14 = ServiceStateSecurityObject;
    if ( ServiceStateSecurityObject < 0 )
    {
      goto LABEL_7;
    }
    ObjectAttributes.SecurityQualityOfService = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = v15;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = a4;
    ObjectAttributes.SecurityDescriptor = v22;
    v16 = ZwCreateKey(&KeyHandle, DesiredAccess, &ObjectAttributes, 0, 0LL, 0, 0LL);
    v14 = v16;
  }
  if ( v16 >= 0 )
  {
    v17 = KeyHandle;
    KeyHandle = 0LL;
    *a7 = v17;
  }
LABEL_7:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v15 && v15 != a3 )
  {
    ZwClose(v15);
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  return v14;
}
