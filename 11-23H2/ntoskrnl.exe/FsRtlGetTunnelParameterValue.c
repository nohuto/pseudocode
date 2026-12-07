/*
 * XREFs of FsRtlGetTunnelParameterValue
 * Callers:
 *     FsRtlInitializeTunnels
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

NTSTATUS __fastcall FsRtlGetTunnelParameterValue(PUNICODE_STRING ValueName, _DWORD *a2)
{
  NTSTATUS result; // eax
  ULONG Length; // esi
  unsigned int *v6; // rbx
  _BYTE *i; // r9
  NTSTATUS v8; // edi
  _BYTE *Pool2; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-89h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-81h] BYREF
  _DWORD v12[2]; // [rsp+40h] [rbp-79h] BYREF
  const WCHAR *v13; // [rsp+48h] [rbp-71h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-69h] BYREF
  _BYTE KeyValueInformation[96]; // [rsp+80h] [rbp-39h] BYREF

  KeyHandle = 0LL;
  ResultLength = 0;
  v12[1] = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.RootDirectory = 0LL;
  v13 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v12;
  v12[0] = 8126586;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  result = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( result >= 0 )
  {
    Length = 92;
    v6 = (unsigned int *)KeyValueInformation;
    for ( i = KeyValueInformation; ; i = Pool2 )
    {
      v8 = ZwQueryValueKey(KeyHandle, ValueName, KeyValueFullInformation, i, Length, &ResultLength);
      if ( v8 != STATUS_BUFFER_OVERFLOW )
      {
        break;
      }
      if ( v6 != (unsigned int *)KeyValueInformation )
      {
        ExFreePoolWithTag(v6, 0);
      }
      Length += 256;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Length, 'KnuT');
      v6 = (unsigned int *)Pool2;
      if ( !Pool2 )
      {
        return STATUS_NO_MEMORY;
      }
    }
    ZwClose(KeyHandle);
    if ( v8 >= 0 )
    {
      if ( v6[3] )
      {
        *a2 = *(unsigned int *)((char *)v6 + v6[2]);
      }
      else
      {
        v8 = STATUS_OBJECT_NAME_NOT_FOUND;
      }
    }
    if ( v6 != (unsigned int *)KeyValueInformation )
    {
      ExFreePoolWithTag(v6, 0);
    }
    return v8;
  }
  return result;
}
