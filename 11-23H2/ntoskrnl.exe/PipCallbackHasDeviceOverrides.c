/*
 * XREFs of PipCallbackHasDeviceOverrides
 * Callers:
 *     PipFindDeviceOverrideEntry
 * Callees:
 *     __security_check_cookie
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryKey
 */

bool __fastcall PipCallbackHasDeviceOverrides(void *a1, __int64 a2)
{
  NTSTATUS v3; // ebx
  NTSTATUS v4; // eax
  int v5; // ecx
  HANDLE KeyHandle; // [rsp+30h] [rbp-29h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-21h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-19h] BYREF
  __int128 KeyInformation; // [rsp+70h] [rbp+17h] BYREF
  __int128 v11; // [rsp+80h] [rbp+27h]
  __int128 v12; // [rsp+90h] [rbp+37h]

  ResultLength = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = a1;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)a2;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  KeyInformation = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  v11 = 0LL;
  v12 = 0LL;
  v3 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v3 >= 0 )
  {
    v4 = ZwQueryKey(KeyHandle, KeyFullInformation, &KeyInformation, 0x30u, &ResultLength);
    v3 = v4;
    if ( v4 == STATUS_BUFFER_OVERFLOW )
    {
      v3 = 0;
    }
    else if ( v4 < 0 )
    {
      goto LABEL_7;
    }
    v5 = DWORD1(v11);
    if ( DWORD1(v11) )
    {
      *(_QWORD *)(a2 + 16) = KeyHandle;
      *(_DWORD *)(a2 + 24) = v5;
      return v3 >= 0;
    }
LABEL_7:
    v3 = STATUS_UNSUCCESSFUL;
    ZwClose(KeyHandle);
  }
  return v3 >= 0;
}
