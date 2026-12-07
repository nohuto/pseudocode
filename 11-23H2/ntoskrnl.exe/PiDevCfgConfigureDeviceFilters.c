/*
 * XREFs of PiDevCfgConfigureDeviceFilters
 * Callers:
 *     PiDevCfgConfigureDeviceKeys
 * Callees:
 *     _RegRtlCopyTreeInternal
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall PiDevCfgConfigureDeviceFilters(__int64 a1, void *a2)
{
  NTSTATUS v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rcx
  __int64 v7; // rax
  _DWORD v8[2]; // [rsp+40h] [rbp-40h] BYREF
  const wchar_t *v9; // [rsp+48h] [rbp-38h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+18h] BYREF

  v8[1] = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = a2;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  v9 = L"Filters";
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v8;
  v8[0] = 1048590;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  v3 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  v4 = v3;
  if ( v3 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    v4 = 0;
  }
  else if ( v3 >= 0 )
  {
    if ( *(_QWORD *)&PiPnpRtlCtx && (v6 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 224LL)) != 0 )
    {
      v7 = *(_QWORD *)(v6 + 8);
    }
    else
    {
      v7 = 0LL;
    }
    v4 = RegRtlCopyTreeInternal((__int64)KeyHandle, 0LL, a1, L"Filters", 0, v7, 0);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return v4;
}
