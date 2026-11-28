/*
 * XREFs of NtfsSetDWordValueKey @ 0x1C024F81C
 * Callers:
 *     NtfsBootVolumeInfo @ 0x1C00CA1FC (NtfsBootVolumeInfo.c)
 *     NtfsUpdateDisableLastAccessValue @ 0x1C024F918 (NtfsUpdateDisableLastAccessValue.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall NtfsSetDWordValueKey(_UNICODE_STRING *a1, _UNICODE_STRING *a2, int a3)
{
  NTSTATUS result; // eax
  NTSTATUS v5; // ebx
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp+10h] BYREF
  int Data; // [rsp+80h] [rbp+20h] BYREF

  Data = a3;
  KeyHandle = 0LL;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = a1;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.Attributes = 576;
  result = ZwOpenKey(&KeyHandle, 0x20006u, &ObjectAttributes);
  if ( result >= 0 )
  {
    v5 = ZwSetValueKey(KeyHandle, a2, 0, 4u, &Data, 4u);
    ZwClose(KeyHandle);
    return v5;
  }
  return result;
}
