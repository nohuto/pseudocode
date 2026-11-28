/*
 * XREFs of BaseRegSaveKeyExInternal @ 0x18010A244
 * Callers:
 *     RegSaveKeyExW @ 0x18010A090 (RegSaveKeyExW.c)
 *     RegSaveKeyExA @ 0x18013BC00 (RegSaveKeyExA.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall BaseRegSaveKeyExInternal(HANDLE KeyHandle, __int16 *a2, __int64 a3, ULONG a4)
{
  __int16 v8; // ax
  PWCH Buffer; // r14
  HANDLE ContainingDirectory; // rax
  int v12; // ebx
  void *v13; // rcx
  _UNICODE_STRING NtName; // [rsp+68h] [rbp-39h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-29h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+88h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp+7h] BYREF
  HANDLE FileHandle; // [rsp+108h] [rbp+67h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  NtName = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  IoStatusBlock = 0LL;
  if ( !KeyHandle )
    return 87;
  if ( !a2 )
    return 87;
  if ( !*((_QWORD *)a2 + 1) )
    return 87;
  v8 = *a2;
  if ( (*a2 & 1) != 0 )
    return 87;
  if ( v8 )
    *a2 = v8 - 2;
  if ( a3 )
  {
    v13 = *(void **)(a3 + 8);
    if ( !v13 || !RtlValidRelativeSecurityDescriptor(v13, *(_DWORD *)(a3 + 16), 0) )
      return 87;
  }
  if ( !RtlDosPathNameToRelativeNtPathName_U(*((PCWSTR *)a2 + 1), &NtName, 0LL, &RelativeName) )
    return 87;
  Buffer = NtName.Buffer;
  if ( RelativeName.RelativeName.Length )
  {
    ContainingDirectory = RelativeName.ContainingDirectory;
    NtName = RelativeName.RelativeName;
  }
  else
  {
    ContainingDirectory = 0LL;
    RelativeName.ContainingDirectory = 0LL;
  }
  ObjectAttributes.RootDirectory = ContainingDirectory;
  ObjectAttributes.ObjectName = &NtName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  if ( a3 )
    ObjectAttributes.SecurityDescriptor = *(PVOID *)(a3 + 8);
  else
    ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v12 = NtCreateFile(&FileHandle, 0x40100000u, &ObjectAttributes, &IoStatusBlock, 0LL, 0x80u, 1u, 2u, 0x4020u, 0LL, 0);
  RtlReleaseRelativeName(&RelativeName);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( v12 >= 0 )
  {
    if ( ((unsigned __int8)KeyHandle & 2) != 0 )
      v12 = -1073741811;
    else
      v12 = NtSaveKeyEx(KeyHandle, FileHandle, a4);
    NtClose(FileHandle);
  }
  return RtlNtStatusToDosError(v12);
}
